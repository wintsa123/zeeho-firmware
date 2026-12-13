// 功能：功能未能确认；检查条件 param_4 == 0。
// rea decompile_all
// name: FUN_003ff104
// address: 0x3ff104
// body: available
// range: 0x3ff104-0x3ff267 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003ff104(long param_1,int param_2,undefined4 param_3,long param_4,long param_5,long param_6
                 ,long param_7)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  char cVar5;
  undefined8 uVar6;
  undefined1 *puVar7;
  uint uVar8;
  long local_40;
  long local_38;
  long local_30;
  long local_28;
  long local_20;
  code *local_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  cVar5 = FUN_0040e264();
  if (cVar5 != '\0') {
    local_40 = param_1;
    if (param_4 == 0) {
      param_4 = FUN_0041ae28();
    }
    local_38 = param_4;
    if (param_5 == 0) {
      param_5 = FUN_0041ae28();
    }
    local_30 = param_5;
    if (param_6 == 0) {
      param_6 = FUN_0041ae28();
    }
    local_28 = param_6;
    if (param_7 == 0) {
      param_7 = FUN_0041ae28();
    }
    local_18 = (code *)0x0;
    local_10 = 0;
    uStack_8 = 6;
    local_20 = param_7;
    local_10 = FUN_0041ada4();
    if (param_2 == 0x47504f53) {
      puVar7 = (undefined1 *)FUN_00400cf8(*(undefined8 *)(*(long *)(param_1 + 0x90) + 0x28),param_3)
      ;
      uVar1 = *puVar7;
      uVar2 = puVar7[1];
      uVar3 = puVar7[4];
      uVar4 = puVar7[5];
      for (uVar8 = 0; uVar8 < CONCAT11(uVar3,uVar4); uVar8 = uVar8 + 1) {
        uVar6 = FUN_004043e4(puVar7,uVar8);
        FUN_0040cb40(uVar6,&local_40,CONCAT11(uVar1,uVar2));
      }
    }
    else if (param_2 == 0x47535542) {
      uVar6 = FUN_00400cf8(*(undefined8 *)(*(long *)(param_1 + 0x90) + 0x20),param_3);
      local_18 = FUN_0040b17c;
      FUN_0040b0f4(uVar6,&local_40);
    }
    FUN_0041ae8c(local_10);
  }
  return;
}

