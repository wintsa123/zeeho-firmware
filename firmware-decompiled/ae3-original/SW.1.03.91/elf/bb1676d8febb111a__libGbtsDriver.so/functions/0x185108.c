// 功能：功能未能确认。
// rea decompile_all
// name: compareTime
// address: 0x185108
// body: available
// range: 0x185108-0x1852fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 compareTime(undefined8 param_1,undefined8 param_2)

{
  ushort uVar1;
  ushort uVar2;
  undefined8 uVar3;
  byte bStack_e;
  byte bStack_d;
  byte bStack_c;
  byte bStack_b;
  byte bStack_a;
  byte bStack_6;
  byte bStack_5;
  byte bStack_4;
  byte bStack_3;
  byte bStack_2;
  
  uVar1 = (ushort)param_1;
  uVar2 = (ushort)param_2;
  if (uVar1 < uVar2) {
    uVar3 = 0xffffffff;
  }
  else {
    bStack_6 = (byte)((ulong)param_1 >> 0x10);
    bStack_e = (byte)((ulong)param_2 >> 0x10);
    if ((uVar1 == uVar2) && (bStack_6 < bStack_e)) {
      uVar3 = 0xffffffff;
    }
    else {
      bStack_5 = (byte)((ulong)param_1 >> 0x18);
      bStack_d = (byte)((ulong)param_2 >> 0x18);
      if (((uVar1 == uVar2) && (bStack_6 == bStack_e)) && (bStack_5 < bStack_d)) {
        uVar3 = 0xffffffff;
      }
      else {
        bStack_4 = (byte)((ulong)param_1 >> 0x20);
        bStack_c = (byte)((ulong)param_2 >> 0x20);
        if (((uVar1 == uVar2) && (bStack_6 == bStack_e)) &&
           ((bStack_5 == bStack_d && (bStack_4 < bStack_c)))) {
          uVar3 = 0xffffffff;
        }
        else {
          bStack_3 = (byte)((ulong)param_1 >> 0x28);
          bStack_b = (byte)((ulong)param_2 >> 0x28);
          if (((uVar1 == uVar2) && (bStack_6 == bStack_e)) &&
             ((bStack_5 == bStack_d && ((bStack_4 == bStack_c && (bStack_3 < bStack_b)))))) {
            uVar3 = 0xffffffff;
          }
          else {
            bStack_2 = (byte)((ulong)param_1 >> 0x30);
            bStack_a = (byte)((ulong)param_2 >> 0x30);
            if (((((uVar1 == uVar2) && (bStack_6 == bStack_e)) && (bStack_5 == bStack_d)) &&
                ((bStack_4 == bStack_c && (bStack_3 == bStack_b)))) && (bStack_2 < bStack_a)) {
              uVar3 = 0xffffffff;
            }
            else if (uVar1 == uVar2) {
              if (bStack_6 == bStack_e) {
                if (bStack_5 == bStack_d) {
                  if (bStack_4 == bStack_c) {
                    if (bStack_3 == bStack_b) {
                      if (bStack_2 == bStack_a) {
                        uVar3 = 0;
                      }
                      else {
                        uVar3 = 1;
                      }
                    }
                    else {
                      uVar3 = 1;
                    }
                  }
                  else {
                    uVar3 = 1;
                  }
                }
                else {
                  uVar3 = 1;
                }
              }
              else {
                uVar3 = 1;
              }
            }
            else {
              uVar3 = 1;
            }
          }
        }
      }
    }
  }
  return uVar3;
}

