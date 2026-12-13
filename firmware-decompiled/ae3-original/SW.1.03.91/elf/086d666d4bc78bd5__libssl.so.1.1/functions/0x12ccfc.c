// 功能：功能未能确认；可见将 1 写入 plVar5 偏移 1 处的操作。
// rea decompile_all
// name: FUN_0012ccfc
// address: 0x12ccfc
// body: available
// range: 0x12ccfc-0x12cf7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0012ccfc(int param_1,uint param_2,uint param_3,uint param_4,uint param_5,int param_6,
                 uint param_7,int param_8,int param_9,long *param_10,long *param_11)

{
  long *plVar1;
  bool bVar2;
  bool bVar3;
  long *plVar4;
  long *plVar5;
  long *plVar6;
  long *plVar7;
  long *plVar8;
  long lVar9;
  long *plVar10;
  
  bVar2 = param_8 != 3;
  bVar3 = param_8 != 6;
  plVar6 = (long *)*param_11;
  plVar7 = (long *)*param_10;
  if (bVar3 && bVar2) {
    plVar4 = plVar7;
    plVar10 = plVar6;
  }
  else {
    plVar4 = plVar6;
    plVar10 = plVar7;
  }
  plVar8 = (long *)0x0;
  do {
    plVar5 = plVar4;
    if ((plVar8 == plVar10) || (plVar5 == (long *)0x0)) {
      *param_10 = (long)plVar7;
      *param_11 = (long)plVar6;
      return;
    }
    lVar9 = *plVar5;
    plVar8 = (long *)plVar5[2];
    plVar1 = (long *)plVar5[3];
    plVar4 = plVar1;
    if (bVar3 && bVar2) {
      plVar4 = plVar8;
    }
    if (param_9 < 0) {
      if (((((((param_1 == 0) || (*(int *)(lVar9 + 0x18) == param_1)) &&
             ((param_2 == 0 || ((param_2 & *(uint *)(lVar9 + 0x1c)) != 0)))) &&
            ((param_3 == 0 || ((param_3 & *(uint *)(lVar9 + 0x20)) != 0)))) &&
           ((param_4 == 0 || ((param_4 & *(uint *)(lVar9 + 0x24)) != 0)))) &&
          ((((param_5 == 0 || ((param_5 & *(uint *)(lVar9 + 0x28)) != 0)) &&
            ((param_6 == 0 || (*(int *)(lVar9 + 0x2c) == param_6)))) &&
           (((param_7 & 0x1f) == 0 || ((param_7 & 0x1f & *(uint *)(lVar9 + 0x3c)) != 0)))))) &&
         (((param_7 & 0x20) == 0 || ((param_7 & 0x20 & *(uint *)(lVar9 + 0x3c)) != 0))))
      goto LAB_0012ce0c;
    }
    else if (*(int *)(lVar9 + 0x44) == param_9) {
LAB_0012ce0c:
      if (param_8 == 1) {
        if ((int)plVar5[1] == 0) {
          if (plVar5 != plVar6) {
            if (plVar5 == plVar7) {
              plVar7 = plVar8;
            }
            if (plVar1 != (long *)0x0) {
              plVar1[2] = (long)plVar8;
            }
            if (plVar5[2] != 0) {
              *(long **)(plVar5[2] + 0x18) = plVar1;
            }
            plVar6[2] = (long)plVar5;
            plVar5[2] = 0;
            plVar5[3] = (long)plVar6;
            plVar6 = plVar5;
          }
          *(undefined4 *)(plVar5 + 1) = 1;
        }
      }
      else if (param_8 == 4) {
        if (((int)plVar5[1] != 0) && (plVar5 != plVar6)) {
          if (plVar5 == plVar7) {
            plVar7 = plVar8;
          }
          if (plVar1 != (long *)0x0) {
            plVar1[2] = (long)plVar8;
          }
          if (plVar5[2] != 0) {
            *(long **)(plVar5[2] + 0x18) = plVar1;
          }
          plVar6[2] = (long)plVar5;
          plVar5[2] = 0;
          plVar5[3] = (long)plVar6;
          plVar6 = plVar5;
        }
      }
      else if (param_8 == 3) {
        if ((int)plVar5[1] != 0) {
          if (plVar5 != plVar7) {
            if (plVar5 == plVar6) {
              plVar6 = plVar1;
            }
            if (plVar8 != (long *)0x0) {
              plVar8[3] = (long)plVar1;
            }
            if (plVar5[3] != 0) {
              *(long **)(plVar5[3] + 0x10) = plVar8;
            }
            plVar7[3] = (long)plVar5;
            plVar5[2] = (long)plVar7;
            plVar5[3] = 0;
            plVar7 = plVar5;
          }
          *(undefined4 *)(plVar5 + 1) = 0;
        }
      }
      else if (bVar3 && bVar2) {
        if (param_8 == 2) {
          if (plVar5 != plVar7) {
            plVar1[2] = (long)plVar8;
            plVar8 = plVar7;
          }
          plVar7 = plVar8;
          lVar9 = plVar5[2];
          *(undefined4 *)(plVar5 + 1) = 0;
          if (plVar5 == plVar6) {
            plVar6 = plVar1;
          }
          if (lVar9 != 0) {
            *(long **)(lVar9 + 0x18) = plVar1;
          }
          if (plVar5[3] != 0) {
            *(long *)(plVar5[3] + 0x10) = lVar9;
          }
          plVar5[2] = 0;
          plVar5[3] = 0;
        }
      }
      else if (((int)plVar5[1] != 0) && (plVar5 != plVar7)) {
        if (plVar5 == plVar6) {
          plVar6 = plVar1;
        }
        if (plVar8 != (long *)0x0) {
          plVar8[3] = (long)plVar1;
        }
        if (plVar5[3] != 0) {
          *(long **)(plVar5[3] + 0x10) = plVar8;
        }
        plVar7[3] = (long)plVar5;
        plVar5[2] = (long)plVar7;
        plVar5[3] = 0;
        plVar7 = plVar5;
      }
    }
    plVar8 = plVar5;
  } while( true );
}

