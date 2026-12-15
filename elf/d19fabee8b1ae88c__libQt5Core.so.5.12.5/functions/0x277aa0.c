// 功能：功能未能确认；可见对 memcpy、QDateTime::QDateTime 的调用。
// rea decompile_all
// name: FUN_00277aa0
// address: 0x277aa0
// body: available
// range: 0x277aa0-0x277bcf inclusive
// range: 0x277bf4-0x277c43 inclusive
// range: 0x277c4c-0x277c57 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00277aa0(long param_1)

{
  char cVar1;
  QFileInfoPrivate *pQVar2;
  void *pvVar3;
  undefined8 uVar4;
  QFileInfoPrivate *pQVar6;
  QFileInfoPrivate *pQVar5;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined2 local_40;
  undefined2 local_3e;
  undefined2 local_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined8 local_30;
  
  QFileInfo::operator=((QFileInfo *)(param_1 + 0x18),(QFileInfo *)(param_1 + 0x20));
  FUN_00277df4(&local_50);
  local_30 = 0xffffffffffffffff;
  local_38 = 0;
  uStack_34 = 0;
                    /* try { // try from 00277aec to 00277aff has its CatchHandler @ 00277c44 */
  cVar1 = FUN_00295768(*(undefined8 *)(param_1 + 0x10),&local_50,&local_38);
  if (cVar1 == '\0') {
    *(undefined1 *)(param_1 + 0x28) = 1;
    if (*(long *)(param_1 + 0x10) != 0) {
      *(undefined8 *)(param_1 + 0x10) = 0;
      FUN_00277dc8();
    }
  }
  else {
    pQVar2 = operator_new(0xe8);
    *(undefined4 *)pQVar2 = 0;
    *(undefined8 *)(pQVar2 + 8) = local_50;
    FUN_001945ac();
    *(undefined8 *)(pQVar2 + 0x10) = local_48;
    FUN_001945ac();
    *(undefined2 *)(pQVar2 + 0x18) = local_40;
    *(undefined2 *)(pQVar2 + 0x1a) = local_3e;
    *(undefined2 *)(pQVar2 + 0x1c) = local_3c;
    pvVar3 = memcpy(pQVar2 + 0x20,&local_38,0x38);
                    /* try { // try from 00277b58 to 00277b5b has its CatchHandler @ 00277bd0 */
    uVar4 = FUN_00278e94(pQVar2 + 8,pvVar3);
    *(undefined8 *)(pQVar2 + 0x58) = uVar4;
    pQVar6 = pQVar2 + 0x60;
    do {
      pQVar5 = pQVar6 + 8;
      *(undefined4 **)pQVar6 = &QArrayData::shared_null;
      pQVar6 = pQVar5;
    } while (pQVar2 + 0xa8 != pQVar5);
    *(undefined4 **)(pQVar2 + 0xa8) = &QArrayData::shared_null;
    *(undefined4 **)(pQVar2 + 0xb0) = &QArrayData::shared_null;
    pQVar6 = pQVar2 + 0xb8;
    do {
      pQVar5 = pQVar6 + 8;
      QDateTime::QDateTime((QDateTime *)pQVar6);
      pQVar6 = pQVar5;
    } while (pQVar5 != pQVar2 + 0xd8);
    *(undefined8 *)(pQVar2 + 0xe0) = 0;
    *(uint *)(pQVar2 + 0xd8) = *(uint *)(pQVar2 + 0xd8) & 0xc0000000;
    *(undefined4 *)(pQVar2 + 0xdc) = 0;
    pQVar2[0xdb] = (QFileInfoPrivate)0x80;
    if (*(long *)(pQVar2 + 0x58) != 0) {
      *(undefined8 *)(pQVar2 + 0x20) = 0;
      *(undefined8 *)(pQVar2 + 0x28) = 0xffffffffffffffff;
    }
                    /* try { // try from 00277bc8 to 00277bcb has its CatchHandler @ 00277c44 */
    QFileInfo::QFileInfo((QFileInfo *)&local_58,pQVar2);
    uVar4 = *(undefined8 *)(param_1 + 0x20);
    *(undefined8 *)(param_1 + 0x20) = local_58;
    local_58 = uVar4;
    QFileInfo::~QFileInfo((QFileInfo *)&local_58);
  }
  FUN_00254adc(&local_50);
  return;
}

