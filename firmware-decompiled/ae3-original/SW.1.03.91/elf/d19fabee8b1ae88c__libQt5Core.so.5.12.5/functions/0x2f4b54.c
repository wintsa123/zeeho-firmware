// 功能：功能未能确认；可见对 QVariant、canConvert 的调用。
// rea decompile_all
// name: QVariant::cmp
// address: 0x2f4b54
// body: available
// range: 0x2f4b54-0x2f4ca7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QVariant::cmp(QVariant const&) const */

undefined1 __thiscall QVariant::cmp(QVariant *this,QVariant *param_1)

{
  byte bVar1;
  undefined8 uVar2;
  byte bVar3;
  char cVar4;
  undefined1 uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined8 local_30;
  undefined4 local_28;
  undefined8 local_20;
  uint local_18;
  undefined4 local_8;
  
  uVar7 = *(uint *)(this + 8);
  cVar4 = FUN_002ef4b0(uVar7 & 0x3fffffff);
  uVar8 = *(uint *)(param_1 + 8);
  if ((cVar4 != '\0') && (cVar4 = FUN_002ef4b0(uVar8 & 0x3fffffff), cVar4 != '\0')) {
    iVar6 = FUN_002f0318(this,param_1);
    return iVar6 == 0;
  }
  if (((uVar7 ^ uVar8) & 0x3fffffff) == 0) {
    uVar5 = FUN_002ef6a8(this,param_1);
  }
  else {
    QVariant((QVariant *)&local_30,this);
                    /* try { // try from 002f4bf8 to 002f4bfb has its CatchHandler @ 002f4cc4 */
    QVariant((QVariant *)&local_20,param_1);
                    /* try { // try from 002f4c08 to 002f4c37 has its CatchHandler @ 002f4ca8 */
    cVar4 = canConvert((QVariant *)&local_20,local_28 & 0x3fffffff);
    uVar7 = local_28;
    uVar2 = local_30;
    if (cVar4 == '\0') {
      bVar3 = local_28._3_1_;
      bVar1 = local_28._3_1_ >> 6;
      local_30 = local_20;
      local_28 = local_18;
      local_20 = uVar2;
      local_8 = CONCAT13((byte)((uVar7 & 0x3fffffff) >> 0x18) | (bVar1 & 1) << 6 | bVar3 & 0x80,
                         (int3)(uVar7 & 0x3fffffff));
      local_18 = local_8;
    }
    cVar4 = convert((QVariant *)&local_20,local_28 & 0x3fffffff);
    if (cVar4 == '\0') {
      uVar5 = 0;
    }
    else {
      uVar5 = FUN_002ef6a8((QVariant *)&local_30,(QVariant *)&local_20);
    }
    ~QVariant((QVariant *)&local_20);
    ~QVariant((QVariant *)&local_30);
  }
  return uVar5;
}

