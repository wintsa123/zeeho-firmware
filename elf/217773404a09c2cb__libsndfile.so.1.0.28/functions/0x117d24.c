// 功能：功能未能确认；可见分配清零的内存的操作。
// rea decompile_all
// name: FUN_00117d24
// address: 0x117d24
// body: available
// range: 0x117d24-0x118487 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61d5082033fafaa400a949fc7d67bfc61c97eeb12a6c452e14928ab6e3ef30b7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00117d24(long param_1)

{
  uint uVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  void *pvVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  char *pcVar10;
  ulong uVar11;
  ushort uVar12;
  int local_14;
  ulong local_10;
  undefined8 local_8;
  
  pvVar6 = calloc(1,0x210);
  if (pvVar6 == (void *)0x0) {
    return 0x11;
  }
  *(void **)(param_1 + 0x3078) = pvVar6;
  if ((*(int *)(param_1 + 0x121c) == 0x10) ||
     ((*(int *)(param_1 + 0x121c) == 0x30 && (0 < *(long *)(param_1 + 0x3018))))) {
    uVar12 = 0;
    uVar4 = 0;
    FUN_0012c820(param_1,&DAT_001427ff,0);
LAB_00117db0:
    uVar11 = *(ulong *)(param_1 + 0x2d40) & 7;
    if (uVar11 != 0) {
      FUN_0012c820(param_1,&DAT_00142dbd,8 - uVar11);
    }
    local_14 = 0;
    local_10 = 0;
    iVar3 = FUN_0012c820(param_1,&DAT_00145333,&local_14,&local_10);
    iVar5 = local_14;
    if (iVar3 == 0) goto LAB_00118034;
    if (local_14 == 0x61c7e6) {
      pcVar10 = "marker : %D\n";
LAB_001181c8:
      FUN_0012b2d0(param_1,pcVar10,local_10);
      local_10 = local_10 - 0x18;
LAB_00117f60:
      bVar2 = false;
    }
    else {
      if (local_14 < 0x61c7e7) {
        if (local_14 == 0x55e293) {
          FUN_0012b2d0(param_1,"Looks like an ACID file. Exiting.\n");
          return 0x12;
        }
        if (local_14 < 0x55e294) {
          if (local_14 != 0x1f3842) {
            if (local_14 != 0x1f3888) goto LAB_00117e38;
            if (uVar4 != 0) {
              return 0x7d;
            }
            if (*(ulong *)(param_1 + 0x3018) == local_10) {
              FUN_0012b2d0(param_1,"riff : %D\n",*(ulong *)(param_1 + 0x3018));
            }
            else {
              FUN_0012b2d0(param_1,"riff : %D (should be %D)\n");
            }
            FUN_0012c820(param_1,&DAT_0014530d,&local_14);
            if (local_14 == 0x61fab5) {
              uVar4 = 3;
              FUN_0012b2d0(param_1,"wave\n");
            }
            else {
              uVar4 = 1;
            }
            goto LAB_00117f5c;
          }
          pcVar10 = "list : %D\n";
        }
        else if (local_14 == 0x611dee) {
          pcVar10 = "levl : %D\n";
        }
        else {
          if (local_14 != 0x614098) {
LAB_00117e38:
            lVar7 = FUN_0012ea78(param_1);
            bVar2 = true;
            FUN_0012b2d0(param_1,
                         "*** Unknown chunk marker (%X) at position %D with length %D. Exiting parser.\n"
                         ,iVar5,lVar7 + -8,local_10);
            goto LAB_00118014;
          }
          pcVar10 = "bext : %D\n";
        }
        goto LAB_001181c8;
      }
      if (local_14 == 0x61fa78) {
        FUN_0012c820(param_1,&DAT_00145390,&local_8);
        FUN_0012b2d0(param_1,"fact : %D\n  frames : %D\n",local_10,local_8);
LAB_00117f5c:
        local_10 = 0;
        goto LAB_00117f60;
      }
      if (local_14 < 0x61fa79) {
        if (local_14 != 0x61f89c) {
          if (local_14 != 0x61f998) goto LAB_00117e38;
          pcVar10 = "summary list : %D\n";
          goto LAB_001181c8;
        }
        if ((uVar4 & 3) != 3) {
          return 0x40;
        }
        FUN_0012b2d0(param_1," fmt : %D\n",local_10);
        local_10 = local_10 - 0x18;
        iVar5 = FUN_0011873c(param_1);
        if (iVar5 != 0) {
          return iVar5;
        }
        uVar11 = local_10 & 7;
        if (uVar11 != 0) {
          if (-1 < (long)-local_10) {
            uVar11 = -(-local_10 & 7);
          }
          FUN_0012c820(param_1,&DAT_00142dbd,8 - uVar11);
        }
        uVar12 = *(ushort *)((long)pvVar6 + 0xc);
        uVar4 = uVar4 | 4;
        local_10 = 0;
        bVar2 = false;
      }
      else {
        if (local_14 != 0x61fa8e) {
          if (local_14 != 0x61fa90) goto LAB_00117e38;
          pcVar10 = "junk : %D\n";
          goto LAB_001181c8;
        }
        if ((uVar4 & 7) != 7) {
          return 0x7f;
        }
        lVar7 = FUN_0012ea78(param_1);
        *(long *)(param_1 + 0x3030) = lVar7;
        lVar7 = *(long *)(param_1 + 0x3018) - lVar7;
        if ((long)(local_10 - 0x18) < lVar7) {
          lVar7 = local_10 - 0x18;
        }
        *(long *)(param_1 + 0x3038) = lVar7;
        uVar11 = local_10 & 7;
        if (uVar11 != 0) {
          if (-1 < (long)-local_10) {
            uVar11 = -(-local_10 & 7);
          }
          local_10 = (local_10 - uVar11) + 8;
        }
        uVar4 = uVar4 | 0x20;
        FUN_0012b2d0(param_1,"data : %D\n",local_10);
        bVar2 = false;
        if (*(int *)(param_1 + 0x2fd0) != 0) {
          FUN_0012eaf4(param_1,local_10,1);
          goto LAB_00117f5c;
        }
      }
    }
LAB_00118014:
    if ((long)local_10 < *(long *)(param_1 + 0x3018)) {
      if (((*(int *)(param_1 + 0x2fd0) == 0) && (uVar4 >> 5 != 0)) ||
         (lVar7 = FUN_0012ea78(param_1), *(long *)(param_1 + 0x3018) + -8 <= lVar7))
      goto LAB_00118034;
      if (local_10 - 1 < 0xfffeffff) {
        FUN_0012c820(param_1,&DAT_00142dbd,(int)local_10 + -0x18);
      }
      if (bVar2) goto LAB_00118034;
      goto LAB_00117db0;
    }
    FUN_0012b2d0(param_1,"*** Chunk size %u > file length %D. Exiting parser.\n");
LAB_00118034:
    if (*(long *)(param_1 + 0x3030) < 1) {
      return 0x7f;
    }
    if (*(int *)(param_1 + 0x2fc4) < 1) {
      return 0x21;
    }
    if (0x3ff < *(int *)(param_1 + 0x2fc4)) {
      return 0x22;
    }
    *(undefined4 *)(param_1 + 0x2f8c) = 0x10000000;
    lVar7 = FUN_0012ea78(param_1);
    if (lVar7 != *(long *)(param_1 + 0x3030)) {
      FUN_0012eaf4(param_1,*(long *)(param_1 + 0x3030),0);
    }
    if (*(int *)(param_1 + 0x3048) != 0) {
      lVar9 = (long)*(int *)(param_1 + 0x3048);
      lVar7 = *(long *)(param_1 + 0x3018) - *(long *)(param_1 + 0x3030);
      if (lVar7 < *(long *)(param_1 + 0x3038)) {
        lVar8 = 0;
        if (lVar9 != 0) {
          lVar8 = lVar7 / lVar9;
        }
      }
      else {
        lVar8 = 0;
        if (lVar9 != 0) {
          lVar8 = *(long *)(param_1 + 0x3038) / lVar9;
        }
      }
      *(long *)(param_1 + 0x2fb8) = lVar8;
    }
    if (uVar12 == 6) {
      uVar4 = 0x11;
    }
    else if (uVar12 < 7) {
      if (uVar12 == 2) {
        uVar4 = 0x13;
        goto LAB_00118264;
      }
      if (uVar12 == 3) {
        uVar4 = (*(int *)(param_1 + 0x304c) == 8) + 6;
      }
      else {
        bVar2 = uVar12 == 1;
LAB_001180c8:
        if (!bVar2) {
          return 0x12;
        }
        uVar4 = FUN_0012d750(*(int *)(param_1 + 0x304c) << 3);
      }
    }
    else {
      if (uVar12 == 0x11) {
        uVar4 = 0x12;
LAB_00118264:
        *(uint *)(param_1 + 0x2fc8) = uVar4 | 0xb0000;
        uVar4 = (uint)*(ushort *)((long)pvVar6 + 0x18);
        uVar11 = (ulong)*(ushort *)((long)pvVar6 + 0x1e);
        goto LAB_00118274;
      }
      if (uVar12 < 0x12) {
        if (uVar12 != 7) {
          return 0x12;
        }
        uVar4 = 0x10;
      }
      else {
        if (uVar12 != 0x31) {
          bVar2 = uVar12 == 0xfffe;
          goto LAB_001180c8;
        }
        uVar4 = 0x20;
      }
    }
    *(uint *)(param_1 + 0x2fc8) = uVar4 | 0xb0000;
  }
  uVar11 = 0;
  uVar4 = 0;
LAB_00118274:
  if ((*(uint *)(param_1 + 0x2fc8) & 0xfff0000) != 0xb0000) {
    return 1;
  }
  uVar1 = *(uint *)(param_1 + 0x2fc8) & 0xffff;
  if ((*(uint *)(param_1 + 0x121c) & 0xffffffef) == 0x20) {
    if (*(int *)(param_1 + 0x2fa0) != 0) {
      return 0x1d;
    }
    *(undefined4 *)(param_1 + 0x2f8c) = 0x10000000;
    *(int *)(param_1 + 0x3048) = *(int *)(param_1 + 0x304c) * *(int *)(param_1 + 0x2fc4);
    if (uVar1 - 0x12 < 2) {
      uVar4 = FUN_00119280(*(int *)(param_1 + 0x2fc4) * *(int *)(param_1 + 0x2fc0));
      lVar7 = 0x7fffffffffffd8ef;
      *(undefined8 *)(param_1 + 0x3018) = 0x7fffffffffffd8ef;
      *(undefined8 *)(param_1 + 0x3038) = 0x7fffffffffffd8ef;
      if (*(long *)(param_1 + 0x2fb8) < 1) {
        iVar5 = *(int *)(param_1 + 0x3048);
        if (iVar5 != 0) {
          lVar7 = 0;
          if ((long)iVar5 != 0) {
            lVar7 = 0x7fffffffffffd8ef / (long)iVar5;
          }
        }
        *(long *)(param_1 + 0x2fb8) = lVar7;
      }
      uVar11 = 0xffffffff;
    }
    iVar5 = FUN_00117898(param_1,0);
    if (iVar5 != 0) {
      return iVar5;
    }
    *(code **)(param_1 + 0x3110) = FUN_00117898;
  }
  *(undefined1 **)(param_1 + 0x3130) = &LAB_00117cf0;
  if (uVar1 == 0x10) {
    iVar5 = FUN_001343b4(param_1);
  }
  else if (uVar1 < 0x11) {
    if (uVar1 == 6) {
      iVar5 = FUN_00135804(param_1);
    }
    else if (uVar1 < 7) {
      if (uVar1 < 2) {
        return 0x12;
      }
      iVar5 = FUN_00133680(param_1);
    }
    else {
      if (uVar1 != 7) {
        return 0x12;
      }
      iVar5 = FUN_00137064(param_1);
    }
  }
  else if (uVar1 == 0x12) {
    iVar5 = FUN_001395c8(param_1,uVar4,uVar11);
  }
  else if (uVar1 < 0x12) {
    iVar5 = FUN_00134cbc(param_1);
  }
  else if (uVar1 == 0x13) {
    iVar5 = FUN_0013a800(param_1,uVar4,uVar11);
  }
  else {
    if (uVar1 != 0x20) {
      return 0x12;
    }
    iVar5 = FUN_0013b6a0(param_1);
  }
  return iVar5;
}

