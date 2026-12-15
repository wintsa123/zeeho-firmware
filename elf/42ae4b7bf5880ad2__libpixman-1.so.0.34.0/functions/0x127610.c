// 功能：功能未能确认。
// rea decompile_all
// name: FUN_00127610
// address: 0x127610
// body: available
// range: 0x127568-0x1275c3 inclusive
// range: 0x127610-0x1276e7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 82789753a54fa9577bb4d109357ec1c33344d63e93941ef4dc0ec9685be01dc3
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00127610(long param_1,uint param_2,undefined8 param_3,long param_4,long param_5,
                 uint param_6,undefined8 param_7,long param_8,uint param_9)

{
  uint uVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  long in_x9;
  long in_x10;
  long in_x11;
  int in_w12;
  int in_w13;
  int in_w14;
  long in_x15;
  long in_x16;
  long in_x17;
  long in_x18;
  
  do {
    uVar4 = in_w12 + (param_2 & 0xff00ff) * param_9;
    uVar5 = in_w12 + (param_6 >> 8 & 0xff00ff) * param_9;
    uVar1 = *(uint *)(param_4 + param_8 * 4);
    uVar5 = (uVar5 >> 8 & 0xff00ff) + uVar5 & 0xff00ff00;
    uVar3 = ~uVar5 >> 0x18;
    uVar6 = in_w12 + (uVar1 & 0xff00ff) * uVar3;
    uVar4 = ((uVar4 >> 8 & 0xff00ff) + uVar4 >> 8 & 0xff00ff) +
            ((uVar6 >> 8 & 0xff00ff) + uVar6 >> 8 & 0xff00ff);
    uVar1 = in_w12 + (uVar1 >> 8 & 0xff00ff) * uVar3;
    uVar5 = (uVar5 >> 8) + ((uVar1 >> 8 & 0xff00ff) + uVar1 >> 8 & 0xff00ff);
    *(uint *)(param_4 + param_8 * 4) =
         ((uVar5 | in_w14 - (uVar5 >> 8 & 0xff00ff)) & 0xff00ff) << 8 |
         (uVar4 | in_w14 - (uVar4 >> 8 & 0xff00ff)) & 0xff00ff;
    while( true ) {
      do {
        param_8 = param_8 + 1;
        while (in_x15 == param_8) {
          in_w13 = in_w13 + -1;
          if (in_w13 == -1) {
            return;
          }
          param_4 = in_x17;
          param_5 = in_x16;
          in_x9 = in_x18;
          in_x16 = in_x16 + in_x10;
          in_x17 = in_x17 + in_x11;
          in_x18 = in_x18 + param_1;
          param_8 = 0;
        }
        bVar2 = *(byte *)(in_x9 + param_8);
        param_9 = (uint)bVar2;
      } while (bVar2 == 0);
      param_2 = *(uint *)(param_5 + param_8 * 4);
      param_6 = param_2 | 0xff000000;
      if (bVar2 != 0xff) break;
      *(uint *)(param_4 + param_8 * 4) = param_6;
    }
  } while( true );
}

