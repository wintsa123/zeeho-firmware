// 功能：QJsonDocument：比较两个值是否相等。
// rea decompile_all
// name: QJsonDocument::operator==
// address: 0x312600
// body: available
// range: 0x312600-0x3126ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QJsonDocument::TEMPNAMEPLACEHOLDERVALUE(QJsonDocument const&) const */

undefined1 __thiscall QJsonDocument::operator==(QJsonDocument *this,QJsonDocument *param_1)

{
  Array *pAVar1;
  uint uVar2;
  undefined1 uVar3;
  Data *pDVar4;
  Data *pDVar5;
  QJsonArray aQStack_20 [16];
  QJsonObject aQStack_10 [16];
  
  pDVar5 = *(Data **)this;
  pDVar4 = *(Data **)param_1;
  if (pDVar5 == pDVar4) {
    uVar3 = 1;
  }
  else {
    if ((pDVar5 != (Data *)0x0) && (pDVar4 != (Data *)0x0)) {
      uVar2 = *(uint *)(*(long *)(pDVar5 + 8) + 0xc);
      if ((~uVar2 & 1) == (~*(uint *)(*(long *)(pDVar4 + 8) + 0xc) & 1)) {
        pAVar1 = (Array *)(*(long *)(pDVar5 + 8) + 8);
        if ((uVar2 & 1) == 0) {
          QJsonArray::QJsonArray(aQStack_20,pDVar5,pAVar1);
                    /* try { // try from 003126c8 to 003126cb has its CatchHandler @ 0031273c */
          QJsonArray::QJsonArray
                    ((QJsonArray *)aQStack_10,*(Data **)param_1,
                     (Array *)(*(long *)(*(Data **)param_1 + 8) + 8));
                    /* try { // try from 003126d4 to 003126d7 has its CatchHandler @ 00312724 */
          uVar3 = QJsonArray::operator==(aQStack_20,(QJsonArray *)aQStack_10);
          QJsonArray::~QJsonArray((QJsonArray *)aQStack_10);
          QJsonArray::~QJsonArray(aQStack_20);
          return uVar3;
        }
        QJsonObject::QJsonObject((QJsonObject *)aQStack_20,pDVar5,(Object *)pAVar1);
                    /* try { // try from 0031267c to 0031267f has its CatchHandler @ 0031271c */
        QJsonObject::QJsonObject
                  (aQStack_10,*(Data **)param_1,(Object *)(*(long *)(*(Data **)param_1 + 8) + 8));
                    /* try { // try from 00312688 to 0031268b has its CatchHandler @ 00312700 */
        uVar3 = QJsonObject::operator==((QJsonObject *)aQStack_20,aQStack_10);
        QJsonObject::~QJsonObject(aQStack_10);
        QJsonObject::~QJsonObject((QJsonObject *)aQStack_20);
        return uVar3;
      }
    }
    uVar3 = 0;
  }
  return uVar3;
}

