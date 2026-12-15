// 功能：功能未能确认；可见对 _Uaarch64_get_accessors、memcpy 的调用。
// rea decompile_all
// name: FUN_00106378
// address: 0x106378
// body: available
// range: 0x106378-0x106937 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 52c929a97b208279f52ebb4bd97d46a770307071fa6605388ae007871981c9fd
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00106378(undefined8 *param_1,long param_2,ulong *param_3,ulong param_4,long *param_5,
                  byte *param_6,long *param_7,long param_8)

{
  byte bVar1;
  uint uVar2;
  undefined8 uVar3;
  ulong uVar4;
  long *plVar5;
  byte *pbVar6;
  long lVar7;
  long lVar8;
  undefined1 uVar9;
  undefined *puVar10;
  undefined8 local_18;
  ulong local_10;
  long local_8;
  
  if (((uint)param_1[0x71] >> 5 & 1) == 0) {
    local_18 = *param_1;
    puVar10 = (undefined *)param_1[1];
  }
  else {
    local_18 = 0;
    puVar10 = _ULaarch64_local_addr_space;
  }
  uVar3 = _Uaarch64_get_accessors(puVar10);
  uVar4 = 0;
LAB_001063ec:
  while( true ) {
    uVar2 = (uint)uVar4;
    if ((param_4 < *param_3) || (pbVar6 = (byte *)*param_5, param_6 <= pbVar6)) {
      if (0 < (int)uVar2) {
        uVar2 = 0;
      }
      return (ulong)uVar2;
    }
    if ((int)uVar2 < 0) {
      return uVar4;
    }
    bVar1 = *pbVar6;
    *param_5 = (long)(pbVar6 + 1);
    if ((bVar1 & 0xc0) == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = (ulong)bVar1 & 0x3f;
      bVar1 = bVar1 & 0xc0;
    }
    if (bVar1 != 0xf) break;
    *(undefined1 *)(param_2 + 0x401) = 4;
    *(byte **)(param_2 + 0x710) = pbVar6 + 1;
LAB_0010688c:
    uVar4 = FUN_001062d0(param_5,&local_8);
    if (-1 < (int)uVar4) {
      *param_5 = *param_5 + local_8;
    }
  }
  if (bVar1 < 0x10) {
    if (bVar1 == 7) {
      uVar4 = FUN_00106350(param_5,&local_10);
      if (-1 < (int)uVar4) {
        *(undefined1 *)(param_2 + local_10 + 0x3a0) = 0;
LAB_00106704:
        *(undefined8 *)(param_2 + local_10 * 8 + 0x408) = 0;
      }
      goto LAB_001063ec;
    }
    if (bVar1 < 8) {
      if (bVar1 == 3) {
        uVar4 = (ulong)*(ushort *)(pbVar6 + 1);
        *param_5 = (long)(pbVar6 + 3);
      }
      else if (bVar1 < 4) {
        if (bVar1 == 1) {
          uVar4 = FUN_001075d8(puVar10,uVar3,param_5,*(undefined1 *)(param_8 + 0x44),param_1 + 0x6c,
                               param_3,local_18);
          goto LAB_001063ec;
        }
        if (bVar1 != 2) goto LAB_00106488;
        uVar4 = (ulong)pbVar6[1];
        *param_5 = (long)(pbVar6 + 2);
      }
      else {
        if (bVar1 == 5) {
          uVar4 = FUN_00106350(param_5,&local_10);
          if (-1 < (int)uVar4) goto LAB_00106668;
          goto LAB_001063ec;
        }
        if (5 < bVar1) {
          uVar4 = FUN_001062d0(param_5,&local_10);
          if (-1 < (int)uVar4) {
            if (local_10 < 0x61) {
              lVar7 = param_2 + local_10 * 8;
              *(undefined1 *)(param_2 + local_10 + 0x3a0) =
                   *(undefined1 *)(param_2 + local_10 + 0x18);
              lVar8 = *(long *)(lVar7 + 0x80);
              goto LAB_001064d4;
            }
            goto LAB_001065e4;
          }
          goto LAB_001063ec;
        }
        uVar2 = *(uint *)(pbVar6 + 1);
        *param_5 = (long)(pbVar6 + 5);
        uVar4 = (ulong)uVar2;
      }
      *param_3 = *param_3 + uVar4 * *(long *)(param_8 + 0x20);
    }
    else if (bVar1 == 0xb) {
      plVar5 = (long *)*param_7;
      if (plVar5 == (long *)0x0) goto LAB_001065e4;
      memcpy((void *)(param_2 + 0x398),plVar5 + 1,0x388);
      *param_7 = *plVar5;
      FUN_00102b50(&DAT_0013d248,plVar5);
    }
    else {
      if (0xb < bVar1) {
        if (bVar1 != 0xd) {
          if (bVar1 < 0xe) {
            uVar4 = FUN_00106350(param_5,&local_10);
            if (((int)uVar4 < 0) || (uVar4 = FUN_001062d0(param_5,&local_8), (int)uVar4 < 0))
            goto LAB_001063ec;
            *(ulong *)(param_2 + 0x710) = local_10;
            *(undefined2 *)(param_2 + 0x401) = 3;
          }
          else {
            uVar4 = FUN_001062d0(param_5,&local_8);
            if ((int)uVar4 < 0) goto LAB_001063ec;
            *(undefined1 *)(param_2 + 0x402) = 0;
          }
          lVar8 = local_8;
          goto LAB_001067fc;
        }
        uVar4 = FUN_00106350(param_5,&local_10);
        if (-1 < (int)uVar4) {
          *(undefined1 *)(param_2 + 0x401) = 3;
          *(ulong *)(param_2 + 0x710) = local_10;
        }
        goto LAB_001063ec;
      }
      if (bVar1 == 9) {
        uVar4 = FUN_00106350(param_5,&local_10);
        if ((-1 < (int)uVar4) && (uVar4 = FUN_001062d0(param_5,&local_8), -1 < (int)uVar4)) {
          lVar7 = param_2 + local_10 * 8;
          *(undefined1 *)(param_2 + local_10 + 0x3a0) = 3;
          lVar8 = local_8;
          goto LAB_001064d4;
        }
        goto LAB_001063ec;
      }
      if (bVar1 < 10) {
        uVar4 = FUN_00106350(param_5,&local_10);
        if (-1 < (int)uVar4) {
          *(undefined1 *)(param_2 + local_10 + 0x3a0) = 1;
          goto LAB_00106704;
        }
        goto LAB_001063ec;
      }
      lVar8 = *param_7;
      plVar5 = (long *)FUN_00102aac(&DAT_0013d248);
      *param_7 = (long)plVar5;
      if (plVar5 == (long *)0x0) {
        uVar4 = 0xfffffffe;
        *param_7 = lVar8;
        goto LAB_001063ec;
      }
      *plVar5 = lVar8;
      memcpy((void *)(*param_7 + 8),(void *)(param_2 + 0x398),0x388);
    }
  }
  else {
    if (0x1d < bVar1) {
      if (bVar1 == 0x3c) goto LAB_001065e4;
      if (bVar1 < 0x3d) {
        if (bVar1 == 0x2e) {
          uVar4 = FUN_001062d0(param_5,&local_8);
          if (-1 < (int)uVar4) {
            *(long *)(param_2 + 8) = local_8;
          }
        }
        else {
          if (bVar1 != 0x2f) {
            if (bVar1 == 0x2d) goto LAB_001065e4;
            goto LAB_00106488;
          }
          uVar4 = FUN_00106350(param_5,&local_10);
          if ((-1 < (int)uVar4) && (uVar4 = FUN_001062d0(param_5,&local_8), -1 < (int)uVar4)) {
            lVar8 = -(local_8 * *(long *)(param_8 + 0x28));
            goto LAB_00106684;
          }
        }
      }
      else {
        if (bVar1 != 0x80) {
          if (bVar1 == 0xc0) {
            lVar8 = param_2 + uVar4 * 8;
            *(undefined1 *)(param_2 + uVar4 + 0x3a0) = *(undefined1 *)(param_2 + uVar4 + 0x18);
            *(undefined8 *)(lVar8 + 0x408) = *(undefined8 *)(lVar8 + 0x80);
          }
          else if (bVar1 == 0x40) {
            *param_3 = *param_3 + uVar4 * *(long *)(param_8 + 0x20);
          }
          goto LAB_00106488;
        }
        local_10 = uVar4;
LAB_00106668:
        uVar4 = FUN_001062d0(param_5,&local_8);
LAB_00106674:
        if (-1 < (int)uVar4) {
          lVar8 = *(long *)(param_8 + 0x28) * local_8;
LAB_00106684:
          lVar7 = param_2 + local_10 * 8;
          *(undefined1 *)(param_2 + local_10 + 0x3a0) = 2;
LAB_001064d4:
          *(long *)(lVar7 + 0x408) = lVar8;
        }
      }
      goto LAB_001063ec;
    }
    if (0x1b < bVar1) {
LAB_001065e4:
      uVar4 = 0xfffffff8;
      goto LAB_001063ec;
    }
    if (bVar1 == 0x12) {
      uVar4 = FUN_00106350(param_5,&local_10);
      if ((-1 < (int)uVar4) && (uVar4 = FUN_00106304(param_5,&local_8), -1 < (int)uVar4)) {
        *(undefined1 *)(param_2 + 0x401) = 3;
        *(ulong *)(param_2 + 0x710) = local_10;
LAB_00106834:
        lVar8 = *(long *)(param_8 + 0x28);
        *(undefined1 *)(param_2 + 0x402) = 0;
        lVar8 = lVar8 * local_8;
LAB_001067fc:
        *(long *)(param_2 + 0x718) = lVar8;
      }
      goto LAB_001063ec;
    }
    if (bVar1 < 0x13) {
      if (bVar1 == 0x10) {
        uVar4 = FUN_00106350(param_5,&local_10);
        if (-1 < (int)uVar4) {
          uVar9 = 4;
          lVar8 = *param_5;
LAB_001068d0:
          *(undefined1 *)(param_2 + local_10 + 0x3a0) = uVar9;
          *(long *)(param_2 + local_10 * 8 + 0x408) = lVar8;
          goto LAB_0010688c;
        }
      }
      else {
        if (bVar1 != 0x11) goto LAB_00106488;
        uVar4 = FUN_00106350(param_5,&local_10);
        if (-1 < (int)uVar4) {
          uVar4 = FUN_00106304(param_5,&local_8);
          goto LAB_00106674;
        }
      }
      goto LAB_001063ec;
    }
    if (bVar1 == 0x13) {
      uVar4 = FUN_00106304(param_5,&local_8);
      if (-1 < (int)uVar4) goto LAB_00106834;
      goto LAB_001063ec;
    }
    if (bVar1 == 0x16) {
      uVar4 = FUN_00106350(param_5,&local_10);
      if (-1 < (int)uVar4) {
        uVar9 = 5;
        lVar8 = *param_5;
        goto LAB_001068d0;
      }
      goto LAB_001063ec;
    }
  }
LAB_00106488:
  uVar4 = 0;
  goto LAB_001063ec;
}

