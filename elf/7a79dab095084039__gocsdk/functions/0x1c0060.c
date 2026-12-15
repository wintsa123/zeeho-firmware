// 功能：功能未能确认；可见将 0x2a 写入 param_1 偏移 9 处的操作。
// rea decompile_all
// name: FUN_001c0060
// address: 0x1c0060
// body: available
// range: 0x1c0060-0x1c0253 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001c0060(undefined4 *param_1,int param_2,int param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  undefined2 uStack_a;
  
  if (((param_2 == 8000 || param_2 == 16000) || (param_2 == 32000)) || (param_2 == 48000)) {
    param_1[1] = param_2;
    if (param_3 - 1U < 96000) {
      param_1[3] = param_3;
      iVar1 = FUN_001bdce8(*(undefined8 *)(param_1 + 0x1c));
      if (iVar1 == -1) {
        uVar2 = 12000;
      }
      else {
        iVar1 = FUN_001db050(*(undefined8 *)(param_1 + 0x12),param_1[3]);
        if (iVar1 == -1) {
          uVar2 = 12000;
        }
        else {
          FUN_001f5438(*(undefined8 *)(param_1 + 0x18));
          FUN_001f571c(*(undefined8 *)(param_1 + 0x18),0xffffffc0);
          *(undefined2 *)(param_1 + 9) = 0x2a;
          if (param_1[1] == 32000 || param_1[1] == 48000) {
            param_1[2] = 16000;
          }
          else {
            param_1[2] = param_2;
          }
          *param_1 = 0;
          param_1[4] = (float)(int)param_1[3] / (float)(int)param_1[2];
          param_1[8] = (int)param_1[2] / 8000;
          param_1[10] = 0;
          *(undefined2 *)((long)param_1 + 0x26) = 0;
          param_1[0xf] = 1;
          *(undefined2 *)(param_1 + 0xb) = 0;
          iVar1 = FUN_001be764(*(undefined8 *)(param_1 + 0x1c));
          if (iVar1 == 0) {
            iVar1 = FUN_001be71c(*(undefined8 *)(param_1 + 0x1c));
            if (iVar1 == 0) {
              uVar3 = 1;
            }
            else {
              uVar3 = 0;
            }
          }
          else {
            uVar3 = 1;
          }
          param_1[0xe] = uVar3;
          param_1[6] = 0;
          *(undefined2 *)((long)param_1 + 0x2e) = 0;
          *(undefined2 *)(param_1 + 0xc) = 0;
          *(undefined2 *)((long)param_1 + 0x32) = 0xffff;
          param_1[0xd] = 0;
          param_1[7] = 0;
          *(undefined2 *)(param_1 + 0x10) = 0;
          param_1[0x14] = 0;
          param_1[0x15] = 0;
          param_1[0x16] = 0;
          param_1[0x17] = 0;
          param_1[0x1a] = 0;
          iVar1 = FUN_001bffc8(param_1,CONCAT26(uStack_a,1),0);
          if (iVar1 == -1) {
            uVar2 = 12000;
          }
          else {
            uVar2 = 0;
          }
        }
      }
    }
    else {
      uVar2 = 0x2ee4;
    }
  }
  else {
    uVar2 = 0x2ee4;
  }
  return uVar2;
}

