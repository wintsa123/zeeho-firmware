// 功能：功能未能确认；可见对 QString::clear、QString::left 的调用。
// rea decompile_all
// name: FUN_0026fbe0
// address: 0x26fbe0
// body: available
// range: 0x26fbe0-0x26fd73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_0026fbe0(long param_1,long *param_2,int param_3,char param_4)

{
  QString *this;
  ushort uVar1;
  short sVar2;
  char cVar3;
  ulong uVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  undefined *local_8;
  
  this = (QString *)(param_1 + 8);
  QString::clear(this);
  if (param_3 == 0) {
LAB_0026fc14:
    cVar3 = '\0';
  }
  else {
    uVar8 = 0xffffffff;
    *(byte *)(param_1 + 0x48) = *(byte *)(param_1 + 0x48) | 1;
    uVar4 = 0;
    while( true ) {
      if (param_3 <= (int)uVar4) break;
      uVar1 = *(ushort *)(*param_2 + *(long *)(*param_2 + 0x10) + uVar4 * 2);
      if (0x19 < (ushort)(uVar1 - 0x61)) {
        if ((ushort)(uVar1 - 0x41) < 0x1a) {
          uVar8 = uVar4 & 0xffffffff;
        }
        else if ((((int)uVar4 == 0) || (0x39 < uVar1)) ||
                ((0x3ff680000000000U >> ((ulong)uVar1 & 0x3f) & 1) == 0)) {
          if (param_4 != '\0') {
            FUN_0026b048(param_1 + 0x40,0x100,param_2,uVar4 & 0xffffffff);
          }
          goto LAB_0026fc14;
        }
      }
      uVar4 = uVar4 + 1;
    }
    QString::left((int)param_2);
    uVar5 = *(undefined8 *)(param_1 + 8);
    *(undefined **)(param_1 + 8) = local_8;
    local_8 = (undefined *)uVar5;
    FUN_00198570((QString *)&local_8);
    if ((int)uVar8 != -1) {
      lVar6 = FUN_00205444(this);
      for (lVar7 = (long)(int)uVar8; -1 < (int)lVar7; lVar7 = lVar7 + -1) {
        sVar2 = *(short *)(lVar6 + lVar7 * 2);
        if ((ushort)(sVar2 - 0x41U) < 0x1a) {
          *(short *)(lVar6 + lVar7 * 2) = sVar2 + 0x20;
        }
      }
    }
    local_8 = &DAT_0041a338;
    cVar3 = operator==(this,(QString *)&local_8);
    FUN_00198570((QString *)&local_8);
    if (cVar3 == '\0') {
      cVar3 = '\x01';
      *(byte *)(param_1 + 0x49) = *(byte *)(param_1 + 0x49) & 0xfe;
    }
    else {
      *(byte *)(param_1 + 0x49) = *(byte *)(param_1 + 0x49) | 1;
    }
  }
  return cVar3;
}

