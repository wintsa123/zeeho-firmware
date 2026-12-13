// 功能：功能未能确认；检查条件 param_1 == 0。
// rea decompile_all
// name: FUN_005d2c40
// address: 0x5d2c40
// body: available
// range: 0x5d2c40-0x5d3097 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_005d2c40(long param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  
  do {
    if (*(code **)(param_1 + 0x90) != (code *)0x0) {
      (**(code **)(param_1 + 0x90))(param_1 + 0x80,param_1 + 0x80,3);
    }
    if (*(code **)(param_1 + 0x70) != (code *)0x0) {
      (**(code **)(param_1 + 0x70))(param_1 + 0x60,param_1 + 0x60,3);
    }
    lVar1 = *(long *)(param_1 + 8);
    if (lVar1 != 0) {
      if (*(code **)(lVar1 + 0x90) != (code *)0x0) {
        (**(code **)(lVar1 + 0x90))(lVar1 + 0x80,lVar1 + 0x80,3);
      }
      if (*(code **)(lVar1 + 0x70) != (code *)0x0) {
        (**(code **)(lVar1 + 0x70))(lVar1 + 0x60,lVar1 + 0x60,3);
      }
      lVar2 = *(long *)(lVar1 + 8);
      if (lVar2 == 0) {
LAB_005d2d9c:
        lVar1 = *(long *)(lVar1 + 0x10);
      }
      else {
        if (*(code **)(lVar2 + 0x90) != (code *)0x0) {
          (**(code **)(lVar2 + 0x90))(lVar2 + 0x80,lVar2 + 0x80,3);
        }
        if (*(code **)(lVar2 + 0x70) != (code *)0x0) {
          (**(code **)(lVar2 + 0x70))(lVar2 + 0x60,lVar2 + 0x60,3);
        }
        lVar3 = *(long *)(lVar2 + 8);
        if (lVar3 != 0) {
          if (*(code **)(lVar3 + 0x90) != (code *)0x0) {
            (**(code **)(lVar3 + 0x90))(lVar3 + 0x80,lVar3 + 0x80,3);
          }
          if (*(code **)(lVar3 + 0x70) != (code *)0x0) {
            (**(code **)(lVar3 + 0x70))(lVar3 + 0x60,lVar3 + 0x60,3);
          }
          if (*(long *)(lVar3 + 8) != 0) {
            FUN_005d2c40();
          }
          if (*(long *)(lVar3 + 0x10) != 0) {
            FUN_005d2c40();
          }
        }
        lVar2 = *(long *)(lVar2 + 0x10);
        if (lVar2 != 0) {
          if (*(code **)(lVar2 + 0x90) != (code *)0x0) {
            (**(code **)(lVar2 + 0x90))(lVar2 + 0x80,lVar2 + 0x80,3);
          }
          if (*(code **)(lVar2 + 0x70) != (code *)0x0) {
            (**(code **)(lVar2 + 0x70))(lVar2 + 0x60,lVar2 + 0x60,3);
          }
          if (*(long *)(lVar2 + 8) != 0) {
            FUN_005d2c40();
          }
          if (*(long *)(lVar2 + 0x10) != 0) {
            FUN_005d2c40();
            goto LAB_005d2d9c;
          }
        }
        lVar1 = *(long *)(lVar1 + 0x10);
      }
      if (lVar1 != 0) {
        if (*(code **)(lVar1 + 0x90) != (code *)0x0) {
          (**(code **)(lVar1 + 0x90))(lVar1 + 0x80,lVar1 + 0x80,3);
        }
        if (*(code **)(lVar1 + 0x70) != (code *)0x0) {
          (**(code **)(lVar1 + 0x70))(lVar1 + 0x60,lVar1 + 0x60,3);
        }
        lVar2 = *(long *)(lVar1 + 8);
        if (lVar2 != 0) {
          if (*(code **)(lVar2 + 0x90) != (code *)0x0) {
            (**(code **)(lVar2 + 0x90))(lVar2 + 0x80,lVar2 + 0x80,3);
          }
          if (*(code **)(lVar2 + 0x70) != (code *)0x0) {
            (**(code **)(lVar2 + 0x70))(lVar2 + 0x60,lVar2 + 0x60,3);
          }
          if (*(long *)(lVar2 + 8) != 0) {
            FUN_005d2c40();
          }
          if (*(long *)(lVar2 + 0x10) != 0) {
            FUN_005d2c40();
          }
        }
        lVar1 = *(long *)(lVar1 + 0x10);
        if (lVar1 != 0) {
          if (*(code **)(lVar1 + 0x90) != (code *)0x0) {
            (**(code **)(lVar1 + 0x90))(lVar1 + 0x80,lVar1 + 0x80,3);
          }
          if (*(code **)(lVar1 + 0x70) != (code *)0x0) {
            (**(code **)(lVar1 + 0x70))(lVar1 + 0x60,lVar1 + 0x60,3);
          }
          if (*(long *)(lVar1 + 8) != 0) {
            FUN_005d2c40();
          }
          if (*(long *)(lVar1 + 0x10) != 0) {
            FUN_005d2c40();
          }
        }
      }
    }
    lVar1 = *(long *)(param_1 + 0x10);
    if (lVar1 == 0) {
      return;
    }
    if (*(code **)(lVar1 + 0x90) != (code *)0x0) {
      (**(code **)(lVar1 + 0x90))(lVar1 + 0x80,lVar1 + 0x80,3);
    }
    if (*(code **)(lVar1 + 0x70) != (code *)0x0) {
      (**(code **)(lVar1 + 0x70))(lVar1 + 0x60,lVar1 + 0x60,3);
    }
    lVar2 = *(long *)(lVar1 + 8);
    if (lVar2 == 0) {
LAB_005d2f90:
      lVar1 = *(long *)(lVar1 + 0x10);
    }
    else {
      if (*(code **)(lVar2 + 0x90) != (code *)0x0) {
        (**(code **)(lVar2 + 0x90))(lVar2 + 0x80,lVar2 + 0x80,3);
      }
      if (*(code **)(lVar2 + 0x70) != (code *)0x0) {
        (**(code **)(lVar2 + 0x70))(lVar2 + 0x60,lVar2 + 0x60,3);
      }
      lVar3 = *(long *)(lVar2 + 8);
      if (lVar3 != 0) {
        if (*(code **)(lVar3 + 0x90) != (code *)0x0) {
          (**(code **)(lVar3 + 0x90))(lVar3 + 0x80,lVar3 + 0x80,3);
        }
        if (*(code **)(lVar3 + 0x70) != (code *)0x0) {
          (**(code **)(lVar3 + 0x70))(lVar3 + 0x60,lVar3 + 0x60,3);
        }
        if (*(long *)(lVar3 + 8) != 0) {
          FUN_005d2c40();
        }
        if (*(long *)(lVar3 + 0x10) != 0) {
          FUN_005d2c40();
        }
      }
      lVar2 = *(long *)(lVar2 + 0x10);
      if (lVar2 != 0) {
        if (*(code **)(lVar2 + 0x90) != (code *)0x0) {
          (**(code **)(lVar2 + 0x90))(lVar2 + 0x80,lVar2 + 0x80,3);
        }
        if (*(code **)(lVar2 + 0x70) != (code *)0x0) {
          (**(code **)(lVar2 + 0x70))(lVar2 + 0x60,lVar2 + 0x60,3);
        }
        if (*(long *)(lVar2 + 8) != 0) {
          FUN_005d2c40();
        }
        if (*(long *)(lVar2 + 0x10) != 0) {
          FUN_005d2c40();
          goto LAB_005d2f90;
        }
      }
      lVar1 = *(long *)(lVar1 + 0x10);
    }
    if (lVar1 == 0) {
      return;
    }
    if (*(code **)(lVar1 + 0x90) != (code *)0x0) {
      (**(code **)(lVar1 + 0x90))(lVar1 + 0x80,lVar1 + 0x80,3);
    }
    if (*(code **)(lVar1 + 0x70) != (code *)0x0) {
      (**(code **)(lVar1 + 0x70))(lVar1 + 0x60,lVar1 + 0x60,3);
    }
    lVar2 = *(long *)(lVar1 + 8);
    if (lVar2 != 0) {
      if (*(code **)(lVar2 + 0x90) != (code *)0x0) {
        (**(code **)(lVar2 + 0x90))(lVar2 + 0x80,lVar2 + 0x80,3);
      }
      if (*(code **)(lVar2 + 0x70) != (code *)0x0) {
        (**(code **)(lVar2 + 0x70))(lVar2 + 0x60,lVar2 + 0x60,3);
      }
      if (*(long *)(lVar2 + 8) != 0) {
        FUN_005d2c40();
      }
      if (*(long *)(lVar2 + 0x10) != 0) {
        FUN_005d2c40();
      }
    }
    lVar1 = *(long *)(lVar1 + 0x10);
    if (lVar1 == 0) {
      return;
    }
    if (*(code **)(lVar1 + 0x90) != (code *)0x0) {
      (**(code **)(lVar1 + 0x90))(lVar1 + 0x80,lVar1 + 0x80,3);
    }
    if (*(code **)(lVar1 + 0x70) != (code *)0x0) {
      (**(code **)(lVar1 + 0x70))(lVar1 + 0x60,lVar1 + 0x60,3);
    }
    if (*(long *)(lVar1 + 8) != 0) {
      FUN_005d2c40();
    }
    param_1 = *(long *)(lVar1 + 0x10);
    if (param_1 == 0) {
      return;
    }
  } while( true );
}

