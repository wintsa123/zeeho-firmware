// 功能：功能未能确认；可见对 genlmsg_hdr、genlmsg_user_hdr 的调用。
// rea decompile_all
// name: FUN_001037c0
// address: 0x1037c0
// body: available
// range: 0x1037c0-0x1038c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 51ce1162c7c91895515efe90c84bfdfbe9a16f5b04b26bc6989e761e457e35d6
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_001037c0(undefined8 param_1,undefined8 param_2,int *param_3,undefined8 param_4,
            undefined8 param_5)

{
  uint uVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  undefined1 auStack_100 [128];
  undefined8 local_28;
  undefined8 uStack_20;
  byte *local_18;
  undefined8 local_10;
  undefined1 *puStack_8;
  
  local_18 = (byte *)genlmsg_hdr(param_2);
  lVar4 = 0;
  do {
    if (param_3[8] <= (int)lVar4) {
      return 0xffffffea;
    }
    lVar5 = lVar4 * 0x28;
    lVar4 = lVar4 + 1;
    lVar2 = *(long *)(param_3 + 6) + lVar5;
  } while ((uint)*local_18 != *(uint *)(*(long *)(param_3 + 6) + lVar5));
  if (*(long *)(lVar2 + 0x18) == 0) {
    uVar3 = 0xfffffff6;
  }
  else {
    uVar1 = *(int *)(lVar2 + 0x10) + 1;
    lVar4 = -((-(ulong)(uVar1 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar1 << 3) + 0x16 &
             0xfffffffffffffff0);
    local_28 = param_1;
    uStack_20 = param_2;
    local_10 = genlmsg_user_hdr();
    puStack_8 = auStack_100 + lVar4 + 0x80;
    uVar3 = nlmsg_parse(param_2,*param_3 + 4,auStack_100 + lVar4 + 0x80,
                        *(undefined4 *)(lVar2 + 0x10),*(undefined8 *)(lVar2 + 0x20));
    if (-1 < (int)uVar3) {
      uVar3 = (**(code **)(lVar2 + 0x18))(param_4,lVar2,&local_28,param_5);
    }
  }
  return uVar3;
}

