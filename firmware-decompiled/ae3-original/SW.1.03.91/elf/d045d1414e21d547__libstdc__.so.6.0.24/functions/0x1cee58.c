// 功能：功能未能确认；函数体调用了 FUN_001d1a70、FUN_001d1a98。
// rea decompile_all
// name: FUN_001cee58
// address: 0x1cee58
// body: available
// range: 0x1cee58-0x1cf16f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_001cee58(undefined8 param_1,ulong param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  ulong uVar6;
  
  uVar6 = FUN_001d1a70(param_1);
  if (uVar6 == 0) {
    uVar5 = 0xfffffffe;
  }
  else {
    bVar1 = FUN_001d1a98(param_1,0);
    if ((char)bVar1 < '\0') {
      if (bVar1 < 0xc2) {
        uVar5 = 0xffffffff;
      }
      else if (bVar1 < 0xe0) {
        if (uVar6 < 2) {
          uVar5 = 0xfffffffe;
        }
        else {
          bVar2 = FUN_001d1a98(param_1,1);
          if ((bVar2 & 0xc0) == 0x80) {
            uVar5 = ((uint)bVar1 * 0x40 + (uint)bVar2) - 0x3080;
            if (uVar5 <= param_2) {
              FUN_001d1ae8(param_1,2);
            }
          }
          else {
            uVar5 = 0xffffffff;
          }
        }
      }
      else if (bVar1 < 0xf0) {
        if (uVar6 < 3) {
          uVar5 = 0xfffffffe;
        }
        else {
          bVar2 = FUN_001d1a98(param_1,1);
          if ((bVar2 & 0xc0) == 0x80) {
            if ((bVar1 == 0xe0) && (bVar2 < 0xa0)) {
              uVar5 = 0xffffffff;
            }
            else {
              bVar3 = FUN_001d1a98(param_1,2);
              if ((bVar3 & 0xc0) == 0x80) {
                uVar5 = ((uint)bVar1 * 0x1000 + (uint)bVar2 * 0x40 + (uint)bVar3) - 0xe2080;
                if (uVar5 <= param_2) {
                  FUN_001d1ae8(param_1,3);
                }
              }
              else {
                uVar5 = 0xffffffff;
              }
            }
          }
          else {
            uVar5 = 0xffffffff;
          }
        }
      }
      else if (bVar1 < 0xf5) {
        if (uVar6 < 4) {
          uVar5 = 0xfffffffe;
        }
        else {
          bVar2 = FUN_001d1a98(param_1,1);
          if ((bVar2 & 0xc0) == 0x80) {
            if ((bVar1 == 0xf0) && (bVar2 < 0x90)) {
              uVar5 = 0xffffffff;
            }
            else if ((bVar1 == 0xf4) && (0x8f < bVar2)) {
              uVar5 = 0xffffffff;
            }
            else {
              bVar3 = FUN_001d1a98(param_1,2);
              if ((bVar3 & 0xc0) == 0x80) {
                bVar4 = FUN_001d1a98(param_1,3);
                if ((bVar4 & 0xc0) == 0x80) {
                  uVar5 = (uint)bVar1 * 0x40000 + (uint)bVar2 * 0x1000 + (uint)bVar3 * 0x40 +
                          (uint)bVar4 + 0xfc37df80;
                  if (uVar5 <= param_2) {
                    FUN_001d1ae8(param_1,4);
                  }
                }
                else {
                  uVar5 = 0xffffffff;
                }
              }
              else {
                uVar5 = 0xffffffff;
              }
            }
          }
          else {
            uVar5 = 0xffffffff;
          }
        }
      }
      else {
        uVar5 = 0xffffffff;
      }
    }
    else {
      FUN_001d1ac0(param_1);
      uVar5 = (uint)bVar1;
    }
  }
  return uVar5;
}

