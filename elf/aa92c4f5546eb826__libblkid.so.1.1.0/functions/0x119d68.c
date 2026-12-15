// 功能：功能未能确认；可见对 __errno_location、strcmp 的调用。
// rea decompile_all
// name: FUN_00119d68
// address: 0x119d68
// body: available
// range: 0x119d68-0x11a45b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ca9a1e1f295c2e4e33c7d5209cb06b13f4a09646e49cec06c174313c3b0a03c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00119d68(undefined8 param_1,long param_2)

{
  long lVar1;
  long lVar2;
  uint uVar3;
  ushort uVar4;
  short sVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  int *piVar9;
  uint *puVar10;
  ulong uVar11;
  uint *puVar12;
  long lVar13;
  ulong *puVar14;
  ushort uVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  char *pcVar20;
  uint uVar21;
  ulong uVar22;
  ulong uVar23;
  ulong uVar24;
  int iVar25;
  int local_18;
  ulong local_8;
  
  local_8 = 0;
  pcVar8 = (char *)FUN_0010fa74(param_1,*(int *)(param_2 + 0x18) + -0x20,0xa4);
  if (pcVar8 == (char *)0x0) {
    piVar9 = __errno_location();
    if (*piVar9 == 0) {
      return 1;
    }
    return (ulong)(uint)-*piVar9;
  }
  if ((((*(int *)(pcVar8 + 0x20) == 0x42465331) && (*(int *)(pcVar8 + 0x44) == -0x22edefcf)) &&
      (*(int *)(pcVar8 + 0x70) == 0x15b6830e)) && (*(int *)(pcVar8 + 0x24) == 0x42494745)) {
    uVar16 = *(uint *)(pcVar8 + 0x28);
    uVar17 = *(uint *)(pcVar8 + 0x2c);
    pcVar20 = "little-endian";
    iVar25 = 1;
  }
  else {
    if (*(int *)(pcVar8 + 0x20) != 0x31534642) {
      return 1;
    }
    if (*(int *)(pcVar8 + 0x44) != 0x311012dd) {
      return 1;
    }
    if (*(int *)(pcVar8 + 0x70) != 0xe83b615) {
      return 1;
    }
    if (*(int *)(pcVar8 + 0x24) != 0x45474942) {
      return 1;
    }
    pcVar20 = "big-endian";
    iVar25 = 0;
    uVar16 = (*(uint *)(pcVar8 + 0x28) & 0xff00ff00) >> 8 |
             (*(uint *)(pcVar8 + 0x28) & 0xff00ff) << 8;
    uVar16 = uVar16 >> 0x10 | uVar16 << 0x10;
    uVar17 = (*(uint *)(pcVar8 + 0x2c) & 0xff00ff00) >> 8 |
             (*(uint *)(pcVar8 + 0x2c) & 0xff00ff) << 8;
    uVar17 = uVar17 >> 0x10 | uVar17 << 0x10;
  }
  if (3 < uVar17 - 10) {
    return 1;
  }
  if (1 << (ulong)(uVar17 & 0x1f) != uVar16) {
    return 1;
  }
  puVar10 = (uint *)FUN_001199f4(param_1,pcVar8,pcVar8 + 0x74,iVar25);
  if (puVar10 == (uint *)0x0) {
LAB_00119ed8:
    piVar9 = __errno_location();
    iVar6 = *piVar9;
LAB_00119ee0:
    if (iVar6 == 0) {
      return 1;
    }
    uVar11 = (ulong)(uint)-iVar6;
  }
  else {
    uVar16 = *puVar10;
    if (iVar25 == 0) {
      uVar16 = (uVar16 & 0xff00ff00) >> 8 | (uVar16 & 0xff00ff) << 8;
      if ((uVar16 >> 0x10 | uVar16 << 0x10) != 0x3bbe0ad9) {
        return 1;
      }
      uVar11 = (ulong)((uint)(*(ushort *)(pcVar8 + 0x7a) >> 8) |
                      (*(ushort *)(pcVar8 + 0x7a) & 0xff00ff) << 8);
      uVar16 = *(uint *)(pcVar8 + 0x2c) >> 0x18;
    }
    else {
      if (uVar16 != 0x3bbe0ad9) {
        return 1;
      }
      uVar11 = (ulong)*(ushort *)(pcVar8 + 0x7a);
      uVar16 = *(uint *)(pcVar8 + 0x2c);
    }
    uVar17 = puVar10[0x10];
    uVar11 = (uVar11 << ((ulong)uVar16 & 0x3f)) - 0xe8;
    uVar16 = (uVar17 & 0xff00ff00) >> 8 | (uVar17 & 0xff00ff) << 8;
    uVar16 = uVar16 >> 0x10 | uVar16 << 0x10;
    if (iVar25 != 0) {
      uVar16 = uVar17;
    }
    uVar22 = 0;
    if (uVar16 < uVar11) {
      uVar11 = (ulong)uVar16;
    }
LAB_00119f48:
    do {
      if (uVar11 < uVar22 + 8) break;
      puVar12 = (uint *)((long)puVar10 + uVar22 + 0xe8);
      uVar15 = (ushort)puVar12[1];
      uVar4 = *(ushort *)((long)puVar12 + 6);
      uVar24 = (ulong)uVar4;
      uVar16 = (uint)uVar15;
      uVar17 = (uint)uVar4;
      if (iVar25 == 0) {
        uVar23 = (ulong)((uint)(uVar15 >> 8) | (uVar16 & 0xff00ff) << 8);
        uVar24 = (ulong)((uint)(uVar4 >> 8) | (uVar17 & 0xff00ff) << 8);
      }
      else {
        uVar23 = (ulong)uVar15;
      }
      uVar22 = uVar24 + uVar23 + uVar22 + 0xc;
      if (uVar11 < uVar22) break;
      uVar21 = *puVar12;
      if (iVar25 == 0) {
        uVar3 = (uVar21 & 0xff00ff00) >> 8 | (uVar21 & 0xff00ff) << 8;
        if ((((uVar3 >> 0x10 | uVar3 << 0x10) == 0x554c4c47) && (uVar16 == 0xc00)) &&
           (uVar17 == 0x800)) goto LAB_00119fa4;
      }
      else if (uVar21 == 0x554c4c47) {
        if ((uVar16 != 0xc) || (uVar17 != 8)) goto LAB_00119f48;
LAB_00119fa4:
        iVar6 = strcmp((char *)(puVar12 + 2),"be:volume_id");
        if (iVar6 == 0) {
          uVar11 = (ulong)((uint)(uVar15 >> 8) | (uVar16 & 0xff00ff) << 8);
          if (iVar25 != 0) {
            uVar11 = (ulong)uVar15;
          }
          local_8 = *(ulong *)((long)(puVar12 + 2) + uVar11 + 3);
          break;
        }
      }
    } while (((uVar21 != 0) || (uVar16 != 0)) || (uVar17 != 0));
    if (local_8 != 0) goto LAB_0011a020;
    if (iVar25 == 0) {
      if ((puVar10[0xd] == 0) && ((short)puVar10[0xe] == 0)) {
        sVar5 = *(short *)((long)puVar10 + 0x3a);
        goto joined_r0x0011a0fc;
      }
    }
    else if ((puVar10[0xd] == 0) && ((short)puVar10[0xe] == 0)) {
      sVar5 = *(short *)((long)puVar10 + 0x3a);
joined_r0x0011a0fc:
      if (sVar5 == 0) goto LAB_0011a020;
    }
    puVar10 = (uint *)FUN_001199f4(param_1,pcVar8,puVar10 + 0xd,iVar25);
    if (puVar10 == (uint *)0x0) goto LAB_00119ed8;
    uVar16 = *puVar10;
    if (iVar25 == 0) {
      uVar16 = (uVar16 & 0xff00ff00) >> 8 | (uVar16 & 0xff00ff) << 8;
      uVar16 = uVar16 >> 0x10 | uVar16 << 0x10;
    }
    if (uVar16 != 0x3bbe0ad9) {
      return 1;
    }
    piVar9 = __errno_location();
    *piVar9 = 0;
    puVar12 = (uint *)FUN_00119a5c(param_1,pcVar8,puVar10 + 0x12,0,0x28,iVar25);
    if (puVar12 != (uint *)0x0) {
      uVar16 = *puVar12;
      if (iVar25 == 0) {
        uVar16 = (uVar16 & 0xff00ff00) >> 8 | (uVar16 & 0xff00ff) << 8;
        if ((uVar16 >> 0x10 | uVar16 << 0x10) != 0x69f6c2e8) {
          return 1;
        }
        uVar16 = (puVar12[1] & 0xff00ff00) >> 8 | (puVar12[1] & 0xff00ff) << 8;
        uVar16 = uVar16 >> 0x10 | uVar16 << 0x10;
        uVar11 = (*(ulong *)(puVar12 + 4) & 0xff00ff00ff00ff00) >> 8 |
                 (*(ulong *)(puVar12 + 4) & 0xff00ff00ff00ff) << 8;
        uVar11 = (uVar11 & 0xffff0000ffff0000) >> 0x10 | (uVar11 & 0xffff0000ffff) << 0x10;
        uVar11 = uVar11 >> 0x20 | uVar11 << 0x20;
      }
      else {
        if (uVar16 != 0x69f6c2e8) {
          return 1;
        }
        uVar16 = puVar12[1];
        uVar11 = *(ulong *)(puVar12 + 4);
      }
      if (uVar16 < 0x1c) {
        return 1;
      }
      local_18 = 100;
      do {
        *piVar9 = 0;
        lVar13 = FUN_00119a5c(param_1,pcVar8,puVar10 + 0x12,uVar11,uVar16,iVar25);
        if (lVar13 == 0) goto LAB_0011a16c;
        uVar15 = *(ushort *)(lVar13 + 0x18);
        uVar17 = (uint)uVar15;
        uVar4 = *(ushort *)(lVar13 + 0x1a);
        uVar21 = (uint)uVar4;
        if (iVar25 == 0) {
          uVar17 = (uint)(uVar15 >> 8) | (uVar15 & 0xff00ff) << 8;
          uVar21 = (uint)(uVar4 >> 8) | (uVar4 & 0xff00ff) << 8;
        }
        uVar3 = uVar21 + 0x23 & 0xfffffff8;
        uVar11 = (ulong)(uVar3 + uVar17 * 2);
        if ((ulong)uVar16 < uVar11 + (ulong)uVar17 * 8) {
          return 1;
        }
        lVar1 = lVar13 + (ulong)uVar3;
        iVar6 = uVar17 - 1;
        lVar2 = lVar13 + uVar11;
        iVar7 = FUN_00119ccc(lVar13 + 0x1c,lVar1,iVar6,0xc,uVar21,iVar25);
        if (iVar7 == -2) {
          return 1;
        }
        if (iVar7 == 0) {
          uVar11 = *(ulong *)(lVar2 + (long)iVar6 * 8);
          if (*(long *)(lVar13 + 0x10) == -1) {
LAB_0011a28c:
            if (iVar25 == 0) {
              uVar11 = (uVar11 & 0xff00ff00ff00ff00) >> 8 | (uVar11 & 0xff00ff00ff00ff) << 8;
              uVar11 = (uVar11 & 0xffff0000ffff0000) >> 0x10 | (uVar11 & 0xffff0000ffff) << 0x10;
              uVar11 = uVar11 >> 0x20 | uVar11 << 0x20;
            }
            goto LAB_0011a17c;
          }
        }
        else if (iVar7 < 0) {
          uVar11 = *(ulong *)(lVar13 + 0x10);
        }
        else {
          iVar18 = 0;
          iVar19 = 0;
          while (iVar19 <= iVar6) {
            iVar18 = iVar19 + iVar6 >> 1;
            iVar7 = FUN_00119ccc(lVar13 + 0x1c,lVar1,iVar18,0xc,uVar21,iVar25);
            if (iVar7 == -2) {
              return 1;
            }
            if (iVar7 == 0) {
              if (*(long *)(lVar13 + 0x10) != -1) goto LAB_0011a36c;
              uVar11 = *(ulong *)(lVar2 + (long)iVar18 * 8);
              goto LAB_0011a28c;
            }
            if (iVar7 < 0) {
              iVar19 = iVar18 + 1;
            }
            else {
              iVar6 = iVar18 + -1;
            }
          }
          if (iVar7 < 0) {
            uVar11 = *(ulong *)(lVar2 + (long)iVar18 * 8 + 8);
          }
          else {
LAB_0011a36c:
            uVar11 = *(ulong *)(lVar2 + (long)iVar18 * 8);
          }
        }
        if (iVar25 == 0) {
          uVar11 = (uVar11 & 0xff00ff00ff00ff00) >> 8 | (uVar11 & 0xff00ff00ff00ff) << 8;
          uVar11 = (uVar11 & 0xffff0000ffff0000) >> 0x10 | (uVar11 & 0xffff0000ffff) << 0x10;
          uVar11 = uVar11 >> 0x20 | uVar11 << 0x20;
        }
        local_18 = local_18 + -1;
      } while ((local_18 != 0) && (*(long *)(lVar13 + 0x10) != -1));
      goto LAB_0011a020;
    }
LAB_0011a16c:
    if (*piVar9 == 0) {
      return 1;
    }
    uVar11 = (ulong)-*piVar9;
LAB_0011a17c:
    if (-1 < (long)uVar11) {
      if (uVar11 == 0) goto LAB_0011a020;
      uVar16 = *(uint *)(pcVar8 + 0x2c);
      if (iVar25 == 0) {
        uVar16 = uVar16 >> 0x18;
      }
      uVar17 = *(uint *)(pcVar8 + 0x28);
      uVar21 = (uVar17 & 0xff00ff00) >> 8 | (uVar17 & 0xff00ff) << 8;
      uVar21 = uVar21 >> 0x10 | uVar21 << 0x10;
      if (iVar25 != 0) {
        uVar21 = uVar17;
      }
      puVar10 = (uint *)FUN_0010fa74(param_1,uVar11 << ((ulong)uVar16 & 0x3f),uVar21);
      if (puVar10 != (uint *)0x0) {
        uVar16 = *puVar10;
        if (iVar25 == 0) {
          uVar16 = (uVar16 & 0xff00ff00) >> 8 | (uVar16 & 0xff00ff) << 8;
          if ((uVar16 >> 0x10 | uVar16 << 0x10) != 0x3bbe0ad9) {
            return 1;
          }
          if ((puVar10[0xf] != 0x474c4c55) ||
             (uVar11 = (*(ulong *)(puVar10 + 0x34) & 0xff00ff00ff00ff00) >> 8 |
                       (*(ulong *)(puVar10 + 0x34) & 0xff00ff00ff00ff) << 8,
             uVar11 = (uVar11 & 0xffff0000ffff0000) >> 0x10 | (uVar11 & 0xffff0000ffff) << 0x10,
             (uVar11 >> 0x20 | uVar11 << 0x20) != 8)) goto LAB_0011a020;
          uVar15 = *(ushort *)((long)puVar10 + 0x4e) >> 8 | *(ushort *)((long)puVar10 + 0x4e) << 8;
        }
        else {
          if (uVar16 != 0x3bbe0ad9) {
            return 1;
          }
          if ((puVar10[0xf] != 0x554c4c47) || (*(long *)(puVar10 + 0x34) != 8)) goto LAB_0011a020;
          uVar15 = *(ushort *)((long)puVar10 + 0x4e);
        }
        if (uVar15 != 1) goto LAB_0011a020;
        puVar14 = (ulong *)FUN_001199f4(param_1,pcVar8,puVar10 + 0x12,iVar25);
        if (puVar14 != (ulong *)0x0) {
          local_8 = *puVar14;
          goto LAB_0011a020;
        }
      }
      iVar6 = *piVar9;
      goto LAB_00119ee0;
    }
    if (uVar11 == 0xfffffffffffffffe) {
      return 1;
    }
    uVar11 = uVar11 & 0xffffffff;
  }
  if ((int)uVar11 != 0) {
    return uVar11;
  }
LAB_0011a020:
  if (*pcVar8 != '\0') {
    FUN_0011eae0(param_1,pcVar8,0x20);
  }
  FUN_0011e844(param_1,pcVar20);
  if (local_8 != 0) {
    uVar11 = local_8;
    if (iVar25 == 0) {
      uVar11 = (local_8 & 0xff00ff00ff00ff00) >> 8 | (local_8 & 0xff00ff00ff00ff) << 8;
      uVar11 = (uVar11 & 0xffff0000ffff0000) >> 0x10 | (uVar11 & 0xffff0000ffff) << 0x10;
      uVar11 = uVar11 >> 0x20 | uVar11 << 0x20;
    }
    FUN_0011ecac(param_1,&local_8,8,"%016lx",uVar11);
  }
  return 0;
}

