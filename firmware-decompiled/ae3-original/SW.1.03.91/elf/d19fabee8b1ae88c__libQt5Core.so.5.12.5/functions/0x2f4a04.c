// 功能：功能未能确认；可见对 QVariant、clear 的调用。
// rea decompile_all
// name: QVariant::convert
// address: 0x2f4a04
// body: available
// range: 0x2f4a04-0x2f4b3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QVariant::convert(int) */

byte __thiscall QVariant::convert(QVariant *this,int param_1)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  ulong uVar4;
  long lVar5;
  undefined8 uVar6;
  code *pcVar7;
  byte local_11;
  QVariant aQStack_10 [8];
  uint local_8;
  
  if ((*(uint *)(this + 8) & 0x3fffffff) == param_1) {
    bVar1 = 1;
  }
  else {
    QVariant(aQStack_10,this);
                    /* try { // try from 002f4a40 to 002f4b13 has its CatchHandler @ 002f4b40 */
    clear(this);
    bVar1 = canConvert(aQStack_10,param_1);
    if ((bVar1 == 0) ||
       ((create(this,param_1,(void *)0x0), (int)local_8 < 0 && ((local_8 & 0x3fffffff) != 0x33)))) {
      bVar1 = 0;
    }
    else {
      iVar3 = userType(aQStack_10);
      uVar4 = QMetaType::typeFlags(iVar3);
      if (((uVar4 & 8) == 0) || (uVar4 = QMetaType::typeFlags(param_1), (uVar4 & 8) == 0)) {
        local_11 = 1;
        iVar3 = userType(aQStack_10);
        if (iVar3 < param_1) {
          iVar3 = param_1;
        }
        lVar5 = FUN_002ef624(iVar3);
        pcVar7 = *(code **)(lVar5 + 0x30);
        uVar6 = data(this);
        cVar2 = (*pcVar7)(aQStack_10,param_1,uVar6,&local_11);
        if (cVar2 == '\0') {
          local_11 = 0;
        }
        this[0xb] = (QVariant)((byte)this[0xb] & 0x7f | (local_11 ^ 1) << 7);
        bVar1 = local_11;
      }
      else {
        create(this,param_1,aQStack_10);
      }
    }
    ~QVariant(aQStack_10);
  }
  return bVar1;
}

