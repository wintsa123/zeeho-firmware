// 功能：功能未能确认；可见对 strtoul、asn1_get_tag_der 的调用。
// rea decompile_all
// name: FUN_001061e4
// address: 0x1061e4
// body: available
// range: 0x1061e4-0x10650b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bea728d13d740a57d8ebd55187ffb7bc818bb0f5589ada4126cda9400bbdcd17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_001061e4(long param_1,long param_2,int param_3,int *param_4,int *param_5,uint param_6)

{
  long lVar1;
  uint uVar2;
  bool bVar3;
  int iVar4;
  ulong uVar5;
  byte bVar6;
  byte bVar7;
  long lVar8;
  ulong uVar9;
  int iVar10;
  byte local_d;
  int local_c;
  ulong local_8;
  
  if (param_3 < 1) {
    return 6;
  }
  if ((*(uint *)(param_1 + 0x48) >> 0xd & 1) == 0) {
    iVar10 = 0;
  }
  else {
    bVar7 = 0;
    uVar9 = 0;
    bVar3 = false;
    iVar10 = 0;
    for (lVar8 = *(long *)(param_1 + 0x60); lVar8 != 0; lVar8 = *(long *)(lVar8 + 0x68)) {
      uVar2 = *(uint *)(lVar8 + 0x48);
      if ((uVar2 & 0xff) == 8) {
        if ((uVar2 >> 10 & 1) == 0) {
          if ((uVar2 >> 8 & 1) == 0) {
            bVar6 = 0x80;
            if ((uVar2 & 0x200) != 0) {
              bVar6 = 0xc0;
            }
          }
          else {
            bVar6 = 0;
          }
        }
        else {
          bVar6 = 0x40;
        }
        if ((uVar2 >> 0xb & 1) == 0) {
          if (!bVar3) {
            if ((*(byte *)(param_1 + 0x48) < 0x10) &&
               ((0xc820UL >> ((ulong)*(byte *)(param_1 + 0x48) & 0x3f) & 1) != 0)) {
              bVar6 = bVar6 | 0x20;
            }
            bVar3 = true;
            uVar9 = strtoul(*(char **)(lVar8 + 0x50),(char **)0x0,10);
            bVar7 = bVar6;
          }
        }
        else {
          iVar4 = asn1_get_tag_der(param_2 + iVar10,param_3,&local_d,&local_c,&local_8);
          if (iVar4 != 0) {
            return 4;
          }
          param_3 = param_3 - local_c;
          if (param_3 < 0) {
            return 4;
          }
          iVar10 = local_c + iVar10;
          lVar1 = param_2 + iVar10;
          if ((param_6 >> 1 & 1) == 0) {
            iVar4 = asn1_get_length_ber(lVar1,param_3,&local_c);
          }
          else {
            iVar4 = asn1_get_length_der(lVar1,param_3);
          }
          if (iVar4 < 0) {
            return 4;
          }
          param_3 = param_3 - local_c;
          if (param_3 < 0) {
            return 4;
          }
          iVar10 = local_c + iVar10;
          if (bVar3) {
            if (local_d != bVar7) {
              return 8;
            }
            if (local_8 != uVar9) {
              return 8;
            }
            bVar3 = false;
          }
          else {
            if ((bVar6 | 0x20) != local_d) {
              return 8;
            }
            uVar5 = strtoul(*(char **)(lVar8 + 0x50),(char **)0x0,10);
            if (uVar5 != local_8) {
              return 8;
            }
          }
        }
      }
    }
    if (bVar3) {
      iVar4 = asn1_get_tag_der(param_2 + iVar10,param_3,&local_d,&local_c,&local_8);
      if (iVar4 != 0) {
        return 4;
      }
      if (param_3 - local_c < 0) {
        return 4;
      }
      if (((local_d != bVar7) || (local_8 != uVar9)) &&
         ((*(char *)(param_1 + 0x48) != '\a' || ((local_d != (bVar7 | 0x20) || (local_8 != uVar9))))
         )) {
        return 8;
      }
      goto LAB_001062c0;
    }
  }
  bVar7 = *(byte *)(param_1 + 0x48);
  if (bVar7 == 8) {
    *param_4 = 0;
    if (param_5 == (int *)0x0) {
      return 0;
    }
    *param_5 = 0;
    return 0;
  }
  iVar4 = asn1_get_tag_der(param_2 + iVar10,param_3,&local_d,&local_c,&local_8);
  if (iVar4 != 0) {
    return 4;
  }
  if (param_3 - local_c < 0) {
    return 4;
  }
  switch(bVar7) {
  case 3:
  case 4:
  case 5:
  case 6:
  case 0xb:
  case 0xc:
  case 0xe:
  case 0xf:
  case 0x14:
  case 0x15:
  case 0x1b:
  case 0x1c:
  case 0x1d:
  case 0x1e:
  case 0x1f:
  case 0x20:
  case 0x21:
  case 0x22:
  case 0x23:
  case 0x24:
  case 0x25:
    if ((uint)local_d != *(uint *)(&DAT_0011da14 + (ulong)bVar7 * 0x10)) {
      return 4;
    }
    bVar3 = *(uint *)(&DAT_0011da10 + (ulong)bVar7 * 0x10) == local_8;
    break;
  case 7:
    if ((local_d & 0xdf) != 0) {
      return 4;
    }
    bVar3 = local_8 == 4;
    break;
  default:
    goto LAB_0010638c;
  case 0xd:
  case 0x12:
    iVar10 = iVar10 - local_c;
    goto LAB_001062c0;
  }
  if (!bVar3) {
LAB_0010638c:
    return 4;
  }
LAB_001062c0:
  *param_4 = local_c + iVar10;
  if (param_5 != (int *)0x0) {
    *param_5 = local_c;
  }
  return 0;
}

