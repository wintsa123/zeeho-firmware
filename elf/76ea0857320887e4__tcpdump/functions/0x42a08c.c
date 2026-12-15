// 功能：功能未能确认；可见对 switchD_0045887c::caseD_98 的调用。
// rea decompile_all
// name: FUN_0042a08c
// address: 0x42a08c
// body: available
// range: 0x42a08c-0x42a407 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0042a08c(long param_1,uint param_2,long param_3,int param_4,int param_5,undefined8 param_6,
            undefined8 param_7)

{
  param_2 = param_2 & 0xffff;
  if (param_2 < 0x8849) {
    if (0x8846 < param_2) {
      FUN_00448e1c(param_1,param_3);
      return 1;
    }
    if (param_2 != 0x8035) {
      if (0x8035 < param_2) {
        if (param_2 == 0x86dd) {
          FUN_00435310(param_1,param_3);
          return 1;
        }
        if (0x86dd < param_2) {
          if (param_2 == 0x8809) {
            FUN_00461838(param_1,param_3);
            return 1;
          }
          if (param_2 == 0x880b) {
            if (param_4 == 0) {
              return 1;
            }
            (**(code **)(param_1 + 0x98))(param_1,": ");
            FUN_0045a3c4(param_1,param_3,param_4);
            return 1;
          }
          if (param_2 == 0x8808) {
            FUN_00448950(param_1,param_3);
            return 1;
          }
          return 0;
        }
        if (param_2 == 0x80f3) {
          FUN_00419a14(param_1,param_3);
          return 1;
        }
        if (param_2 == 0x8137) {
          (**(code **)(param_1 + 0x98))(param_1,&DAT_0047f540);
          FUN_00436070(param_1,param_3,param_4);
          return 1;
        }
        if (param_2 != 0x809b) {
          return 0;
        }
        if (*(int *)(param_1 + 0x28) != 0) {
          (**(code **)(param_1 + 0x98))(param_1,&DAT_0047672e);
        }
        FUN_004198b4(param_1,param_3,param_4);
        return 1;
      }
      if (param_2 == 0x1111) {
        FUN_004216dc(param_1,param_3,param_4,param_6);
        return 1;
      }
      if (0x1111 < param_2) {
        if (param_2 < 0x3c12) {
          return 0;
        }
        if (0x3c13 < param_2) {
          if (param_2 == 0x6003) {
            FUN_0042485c(param_1,param_3);
            return 1;
          }
          return 0;
        }
        goto LAB_0042a214;
      }
      if (param_2 == 0x800) {
        FUN_00434280(param_1,param_3);
        return 1;
      }
      if (param_2 != 0x806) {
        if (param_2 != 0x707) {
          return 0;
        }
LAB_0042a100:
        FUN_0042e0c4(param_1,param_3,param_4,param_6);
        return 1;
      }
    }
    FUN_00417e74(param_1,param_3);
  }
  else {
    if (param_2 == 0x88ca) {
      FUN_0046660c(param_1,param_3);
      return 1;
    }
    if (0x88ca < param_2) {
      if (param_2 == 0x9000) {
        FUN_004459d4(param_1,param_3,param_4,param_5,param_7);
        return 1;
      }
      if (param_2 < 0x9001) {
        if (param_2 != 0x8902) {
          if (param_2 != 0x8947) {
            if (param_2 == 0x88cc) {
              FUN_00442e18(param_1,param_3);
              return 1;
            }
            return 0;
          }
          goto LAB_0042a100;
        }
      }
      else {
        if (param_2 == 0xdada) {
          FUN_00447c7c(param_1,param_3,param_4,param_5,param_6,param_7);
          return 1;
        }
        if (param_2 == 0xfefe) {
          if (param_4 == 0 || param_5 == 0) {
            (**(code **)(param_1 + 0x98))(param_1," [|osi]");
            return 1;
          }
          FUN_0043b86c(param_1,param_3 + 1,param_4 + -1);
          return 1;
        }
        if (param_2 != 0xabcd) {
          return 0;
        }
      }
      FUN_004222a4(param_1,param_3);
      return 1;
    }
    if (param_2 == 0x886f) {
      switchD_0045887c::caseD_98(param_1,param_3);
      return 1;
    }
    if (0x886f < param_2) {
      if (param_2 == 0x8899) {
        FUN_0045dd4c(param_1,param_3,param_4,param_6);
        return 1;
      }
      if (param_2 == 0x88a2) {
        FUN_004174b8(param_1,param_3);
        return 1;
      }
      if (param_2 == 0x888e) {
        FUN_00428998(param_1,param_3);
        return 1;
      }
      return 0;
    }
    if (1 < param_2 - 0x8863) {
      return 0;
    }
LAB_0042a214:
    FUN_0045a720(param_1,param_3);
  }
  return 1;
}

