// 功能：功能未能确认；可见对 QByteArray::fromRawData、QDataStream::QDataStream 的调用。
// rea decompile_all
// name: FUN_002ee69c
// address: 0x2ee69c
// body: available
// range: 0x2ee69c-0x2ee917 inclusive
// range: 0x2ee938-0x2ee96f inclusive
// range: 0x2ee9c8-0x2ee9f3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_002ee69c(long param_1,long param_2,undefined8 param_3,QString *param_4)

{
  QByteArray *this;
  QListData *this_00;
  int iVar1;
  QByteArray QVar2;
  byte bVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  ulong uVar7;
  QTranslator *this_01;
  undefined8 *puVar8;
  uint uVar9;
  undefined8 uVar10;
  QByteArray *pQVar11;
  long lVar12;
  undefined4 *local_30;
  undefined4 *local_28;
  undefined4 *apuStack_20 [4];
  
  lVar12 = param_2 + (int)param_3;
  local_30 = &QListData::shared_null;
  pQVar11 = (QByteArray *)(param_2 + 0x10);
  while (pQVar11 < (QByteArray *)(lVar12 + -5)) {
    this = pQVar11 + 5;
    QVar2 = *pQVar11;
    uVar5 = FUN_002ef278(pQVar11 + 1);
    if (QVar2 == (QByteArray)0x0 || uVar5 == 0) break;
    if ((uint)((int)lVar12 - (int)this) < uVar5) goto LAB_002ee850;
    if (QVar2 == (QByteArray)0x2f) {
      *(QByteArray **)(param_1 + 0xa8) = this;
      *(uint *)(param_1 + 0xc0) = uVar5;
    }
    else if (QVar2 == (QByteArray)0x42) {
      *(QByteArray **)(param_1 + 0xa0) = this;
      *(uint *)(param_1 + 0xbc) = uVar5;
    }
    else if (QVar2 == (QByteArray)0x69) {
      *(QByteArray **)(param_1 + 0x98) = this;
      *(uint *)(param_1 + 0xb8) = uVar5;
    }
    else if (QVar2 == (QByteArray)0x88) {
      *(QByteArray **)(param_1 + 0xb0) = this;
      *(uint *)(param_1 + 0xc4) = uVar5;
    }
    else if (QVar2 == (QByteArray)0x96) {
                    /* try { // try from 002ee780 to 002ee783 has its CatchHandler @ 002ee9c0 */
      QByteArray::fromRawData(this,(char *)(ulong)uVar5,(int)param_3);
                    /* try { // try from 002ee78c to 002ee78f has its CatchHandler @ 002ee970 */
      QDataStream::QDataStream((QDataStream *)apuStack_20,(QByteArray *)&local_28);
      FUN_00198484((QByteArray *)&local_28);
      local_28 = &QArrayData::shared_null;
                    /* try { // try from 002ee7a8 to 002ee7cb has its CatchHandler @ 002ee980 */
      while (cVar4 = QDataStream::atEnd((QDataStream *)apuStack_20), cVar4 == '\0') {
        operator>>((QDataStream *)apuStack_20,(QString *)&local_28);
        FUN_001a2948(&local_30,(QByteArray *)&local_28);
      }
      FUN_00198570((QByteArray *)&local_28);
      QDataStream::~QDataStream((QDataStream *)apuStack_20);
    }
    pQVar11 = this + uVar5;
  }
  uVar5 = *(uint *)(param_1 + 0xc4);
  if (uVar5 != 0) {
    uVar7 = 0;
    do {
      bVar3 = *(byte *)(*(long *)(param_1 + 0xb0) + uVar7);
      if ((((char)bVar3 < '\0') || (iVar6 = (int)uVar7, uVar5 == iVar6 + 1U)) ||
         (uVar9 = iVar6 + 2, (bVar3 & 7) == 0)) goto LAB_002ee850;
      if (3 < (bVar3 & 7)) {
        if (((bVar3 & 7) != 4) || (uVar5 == uVar9)) goto LAB_002ee850;
        uVar9 = iVar6 + 3;
      }
      if (uVar5 == uVar9) break;
      if ((2 < (byte)(*(char *)(*(long *)(param_1 + 0xb0) + (ulong)uVar9) + 3U)) ||
         (uVar7 = (ulong)(uVar9 + 1), uVar5 == uVar9 + 1)) goto LAB_002ee850;
    } while( true );
  }
  this_00 = (QListData *)(param_1 + 0x90);
  iVar6 = local_30[3];
  iVar1 = local_30[2];
                    /* try { // try from 002ee9ec to 002ee9ef has its CatchHandler @ 002ee9c0 */
  FUN_002ef284(this_00,iVar6 - iVar1);
  lVar12 = 0;
  do {
    if (iVar6 - iVar1 <= (int)lVar12) {
      uVar10 = 1;
      goto LAB_002ee860;
    }
                    /* try { // try from 002ee8a8 to 002ee8ab has its CatchHandler @ 002ee9c0 */
    this_01 = operator_new(0x10);
                    /* try { // try from 002ee8b4 to 002ee8b7 has its CatchHandler @ 002ee998 */
    QTranslator::QTranslator(this_01,(QObject *)0x0);
    cVar4 = FUN_0019a450(*(undefined8 *)this_00);
    if (cVar4 == '\0') {
                    /* try { // try from 002ee8e0 to 002ee8e3 has its CatchHandler @ 002ee918 */
      puVar8 = (undefined8 *)QListData::append(this_00);
    }
    else {
                    /* try { // try from 002ee8d4 to 002ee8d7 has its CatchHandler @ 002ee9c0 */
      puVar8 = (undefined8 *)FUN_002cd3ac(this_00,0x7fffffff,1);
    }
    *puVar8 = this_01;
    local_28 = &QArrayData::shared_null;
    apuStack_20[0] = &QArrayData::shared_null;
                    /* try { // try from 002ee910 to 002ee913 has its CatchHandler @ 002ee9a8 */
    cVar4 = QTranslator::load(this_01,(QString *)(local_30 + ((int)local_30[2] + lVar12) * 2 + 4),
                              param_4,(QString *)&local_28,(QString *)apuStack_20);
    FUN_00198570((QString *)apuStack_20);
    lVar12 = lVar12 + 1;
    FUN_00198570((QString *)&local_28);
  } while (cVar4 != '\0');
  FUN_002ef340(this_00);
  FUN_002ef398(this_00);
LAB_002ee850:
  *(undefined8 *)(param_1 + 0x98) = 0;
  *(undefined8 *)(param_1 + 0xa0) = 0;
  *(undefined8 *)(param_1 + 0xa8) = 0;
  *(undefined8 *)(param_1 + 0xb0) = 0;
  *(undefined8 *)(param_1 + 0xb8) = 0;
  *(undefined8 *)(param_1 + 0xc0) = 0;
  uVar10 = 0;
LAB_002ee860:
  FUN_0019e79c(&local_30);
  return uVar10;
}

