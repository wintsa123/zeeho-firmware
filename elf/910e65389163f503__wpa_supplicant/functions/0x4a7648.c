// 功能：功能未能确认；函数体调用了 FUN_004a6fd4、FUN_004a60c8。
// rea decompile_all
// name: FUN_004a7648
// address: 0x4a7648
// body: available
// range: 0x4a7648-0x4a798f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004a7648(long param_1,long param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  
  if (*(int *)(param_2 + 0x2c) != 0) {
    return;
  }
  iVar4 = *(int *)(param_1 + 0xe70);
  uVar2 = 0;
  iVar1 = *(int *)(param_2 + 0x30);
  lVar5 = FUN_004a6fd4(param_2,1);
  for (lVar6 = 0; (lVar5 != 0 && ((int)lVar6 < (int)(uint)*(byte *)(lVar5 + 1))); lVar6 = lVar6 + 1)
  {
    uVar3 = *(byte *)(lVar5 + lVar6 + 1 + 1) & 0x7f;
    if (uVar2 < uVar3) {
      uVar2 = uVar3;
    }
  }
  lVar5 = FUN_004a6fd4(param_2,0x32);
  for (lVar6 = 0; (lVar5 != 0 && ((int)lVar6 < (int)(uint)*(byte *)(lVar5 + 1))); lVar6 = lVar6 + 1)
  {
    uVar3 = *(byte *)(lVar5 + lVar6 + 1 + 1) & 0x7f;
    if (uVar2 < uVar3) {
      uVar2 = uVar3;
    }
  }
  if ((iVar1 < 1 && uVar2 != 2) && (0 < iVar1 || 1 < uVar2)) {
    uVar2 = 2;
  }
  else if (uVar2 < 5 || 3 < iVar1) {
    if (uVar2 < 0xd || 4 < iVar1) {
      if (uVar2 < 0x13 || 5 < iVar1) {
        if (uVar2 < 0x19 || 6 < iVar1) {
          if (uVar2 < 0x25 || 9 < iVar1) {
            if (uVar2 < 0x31 || 10 < iVar1) {
              if (uVar2 < 0x49 || 0xe < iVar1) {
                if (uVar2 < 0x61 || 0x12 < iVar1) {
                  if (0x6c < uVar2 && iVar1 < 0x15) {
                    uVar2 = 0x6c;
                  }
                }
                else {
                  uVar2 = 0x60;
                }
              }
              else {
                uVar2 = 0x48;
              }
            }
            else {
              uVar2 = 0x30;
            }
          }
          else {
            uVar2 = 0x24;
          }
        }
        else {
          uVar2 = 0x18;
        }
      }
      else {
        uVar2 = 0x12;
      }
    }
    else {
      uVar2 = 0xc;
    }
  }
  else {
    uVar2 = 4;
  }
  uVar2 = uVar2 * 500;
  if ((iVar4 - 1U < 3) && (lVar6 = FUN_004a6fd4(param_2,0x2d), lVar6 != 0)) {
    uVar3 = FUN_004a60c8(iVar1);
    if (uVar2 < uVar3) {
      uVar2 = uVar3;
    }
  }
  if (1 < iVar4 - 2U) goto LAB_004a7890;
  lVar6 = FUN_004a6fd4(param_2,0x3d);
  if (((lVar6 != 0) && (1 < *(byte *)(lVar6 + 1))) && ((*(byte *)(lVar6 + 3) & 3) != 0)) {
    uVar3 = FUN_004a613c(iVar1);
    if (uVar2 < uVar3) {
      uVar2 = uVar3;
    }
  }
  if ((iVar4 != 3) || (lVar6 = FUN_004a6fd4(param_2,0xffffffbf), lVar6 == 0)) goto LAB_004a7890;
  iVar4 = FUN_004a60c8(iVar1);
  if (uVar2 < iVar4 + 1U) {
    uVar2 = iVar4 + 1U;
  }
  lVar6 = FUN_004a6fd4(param_2,0x3d);
  if (((lVar6 != 0) && (1 < *(byte *)(lVar6 + 1))) && ((*(byte *)(lVar6 + 3) & 3) != 0)) {
    iVar4 = FUN_004a613c(iVar1);
    if (uVar2 < iVar4 + 1U) {
      uVar2 = iVar4 + 1U;
    }
  }
  lVar6 = FUN_004a6fd4(param_2,0xffffffc0);
  if (((lVar6 == 0) || (*(char *)(lVar6 + 1) == '\0')) || ((*(byte *)(lVar6 + 2) & 3) == 0))
  goto LAB_004a7890;
  uVar3 = 0;
  if (0 < iVar1) {
    if (iVar1 == 1) {
      uVar3 = 0x7274;
    }
    else if (iVar1 < 5) {
      uVar3 = 0xe484;
    }
    else {
      if (iVar1 < 9) {
        uVar3 = 0x56f8;
      }
      else {
        if (10 < iVar1) {
          if (iVar1 < 0xf) {
            uVar3 = 0x2ad8c;
          }
          else if (iVar1 == 0xf) {
            uVar3 = 0x39210;
          }
          else {
            if (iVar1 < 0x12) {
              uVar3 = 0x484;
            }
            else {
              if (0x13 < iVar1) {
                uVar3 = 0x55b18;
                if (0x15 < iVar1) {
                  uVar3 = 390000;
                }
                goto LAB_004a7884;
              }
              uVar3 = 0x7694;
            }
            uVar3 = uVar3 | 0x40000;
          }
          goto LAB_004a7884;
        }
        uVar3 = 0xc908;
      }
      uVar3 = uVar3 | 0x10000;
    }
  }
LAB_004a7884:
  if (uVar2 < uVar3 + 1) {
    uVar2 = uVar3 + 1;
  }
LAB_004a7890:
  *(uint *)(param_2 + 0x2c) = uVar2;
  return;
}

