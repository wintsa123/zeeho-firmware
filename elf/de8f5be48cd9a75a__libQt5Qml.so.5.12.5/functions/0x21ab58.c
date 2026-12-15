// 功能：功能未能确认；可见对 QV4::ExecutionEngine::newClass 的调用。
// rea decompile_all
// name: FUN_0021ab58
// address: 0x21ab58
// body: available
// range: 0x21ab58-0x21ac9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0021ab58(InternalClass *param_1,undefined8 param_2,uint param_3,int *param_4)

{
  int iVar1;
  char cVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  ExecutionEngine *this;
  undefined8 uVar6;
  undefined1 local_38 [16];
  undefined8 local_28;
  int local_20;
  int local_1c;
  undefined8 local_18;
  undefined8 local_10;
  ulong local_8;
  
  local_38[0] = (undefined1)param_3;
  local_10 = 0;
  local_8 = (ulong)(param_3 & 0xf);
  local_18 = param_2;
  lVar3 = FUN_0021a674(param_1,&local_18);
  if (param_4 != (int *)0x0) {
    iVar1 = *(int *)(param_1 + 0x60);
    *param_4 = iVar1;
    iVar1 = iVar1 + 1;
    cVar2 = FUN_0021b0e8(local_38);
    if (cVar2 == '\0') {
      iVar1 = -1;
    }
    param_4[1] = iVar1;
    *(undefined1 *)(param_4 + 2) = local_38[0];
  }
  lVar5 = *(long *)(lVar3 + 8);
  if (lVar5 == 0) {
    this = *(ExecutionEngine **)(param_1 + 8);
    uVar6 = *(undefined8 *)(this + 8);
    lVar5 = QV4::ExecutionEngine::newClass(this,param_1);
    plVar4 = *(long **)(this + 8);
    *(long **)(this + 8) = plVar4 + 1;
    *plVar4 = lVar5;
    iVar1 = *(int *)(lVar5 + 0x60);
    local_28 = param_2;
    local_20 = iVar1;
    cVar2 = FUN_0021b0e8(local_38);
    local_1c = iVar1 + 1;
    if (cVar2 == '\0') {
      local_1c = -1;
    }
    FUN_00219ed8(lVar5 + 0x30,&local_28,iVar1);
    FUN_0021b198(lVar5 + 0x38,*(undefined4 *)(lVar5 + 0x60),param_2);
    FUN_0021b270(lVar5 + 0x40,*(undefined4 *)(lVar5 + 0x60),local_38[0]);
    *(int *)(lVar5 + 0x60) = *(int *)(lVar5 + 0x60) + 1;
    cVar2 = FUN_0021b0e8(local_38);
    if (cVar2 != '\0') {
      FUN_0021a614(lVar5,local_28,CONCAT44(local_1c,local_20));
    }
    *(long *)(lVar3 + 8) = lVar5;
    *(undefined8 *)(this + 8) = uVar6;
  }
  return lVar5;
}

