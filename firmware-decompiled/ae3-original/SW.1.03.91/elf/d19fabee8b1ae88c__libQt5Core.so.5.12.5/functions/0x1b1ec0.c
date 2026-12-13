// 功能：功能未能确认；可见对 QByteArray、truncate 的调用。
// rea decompile_all
// name: QByteArray::fromBase64
// address: 0x1b1ec0
// body: available
// range: 0x1b1ec0-0x1b2017 inclusive
// range: 0x1b202c-0x1b204b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QByteArray::fromBase64(QByteArray const&, QFlags<QByteArray::Base64Option>) */

QByteArray * __thiscall QByteArray::fromBase64(QByteArray *param_1,QByteArray *this,uint param_3)

{
  byte bVar1;
  uint uVar2;
  long lVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  long lVar7;
  QByteArray *local_10;
  int local_8;
  
  lVar7 = 0;
  uVar5 = 0;
  param_3 = param_3 & 1;
  uVar6 = 0;
  QByteArray(param_1,(*(int *)(*(long *)this + 4) * 3) / 4,0);
  iVar4 = 0;
  do {
    lVar3 = *(long *)this;
    if (*(int *)(lVar3 + 4) <= (int)lVar7) {
      truncate(param_1,iVar4);
      return param_1;
    }
    bVar1 = *(byte *)(lVar3 + lVar7 + *(long *)(lVar3 + 0x10));
    uVar2 = bVar1 - 0x41;
    if (uVar2 < 0x1a) {
LAB_001b1f58:
      if (uVar2 != 0xffffffff) {
LAB_001b1f74:
        uVar6 = uVar2 | uVar6 << 6;
        if ((int)(uVar5 + 6) < 8) {
          uVar5 = uVar5 + 6;
        }
        else {
          uVar5 = uVar5 - 2;
          local_10 = param_1;
          local_8 = iVar4;
                    /* try { // try from 001b1f9c to 001b2013 has its CatchHandler @ 001b2018 */
          FUN_001b37c8(&local_10,uVar6 >> (ulong)(uVar5 & 0x1f));
          uVar6 = uVar6 & (1 << (ulong)(uVar5 & 0x1f)) - 1U;
          iVar4 = iVar4 + 1;
        }
      }
    }
    else {
      uVar2 = (uint)bVar1;
      if (bVar1 - 0x61 < 0x1a) {
        uVar2 = uVar2 - 0x47;
        goto LAB_001b1f58;
      }
      if (uVar2 - 0x30 < 10) {
        uVar2 = uVar2 + 4;
        goto LAB_001b1f74;
      }
      if (uVar2 == 0x2b) {
        if (param_3 == 0) {
LAB_001b1fc4:
          uVar2 = 0x3e;
          goto LAB_001b1f74;
        }
      }
      else if (uVar2 == 0x2d) {
        if (param_3 != 0) goto LAB_001b1fc4;
      }
      else if (uVar2 == 0x2f) {
        if (param_3 == 0) {
LAB_001b1fd8:
          uVar2 = 0x3f;
          goto LAB_001b1f74;
        }
      }
      else if ((uVar2 == 0x5f) && (param_3 != 0)) goto LAB_001b1fd8;
    }
    lVar7 = lVar7 + 1;
  } while( true );
}

