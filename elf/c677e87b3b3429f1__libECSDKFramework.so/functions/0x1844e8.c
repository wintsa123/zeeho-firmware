// 功能：OurReader：读取 Array。
// rea decompile_all
// name: Json::OurReader::readArray
// address: 0x1844e8
// body: available
// range: 0x1844e8-0x184743 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Json::OurReader::readArray(Json::OurReader::Token&) */

char __thiscall Json::OurReader::readArray(OurReader *this,Token *param_1)

{
  void *pvVar1;
  char cVar2;
  char cVar3;
  Value *pVVar4;
  long lVar5;
  int iVar6;
  long local_68;
  int local_60 [6];
  Value *local_48;
  long local_40;
  long local_38 [2];
  Value aVStack_28 [40];
  
  Value::Value(aVStack_28,6);
                    /* try { // try from 00184518 to 00184687 has its CatchHandler @ 00184770 */
  pVVar4 = (Value *)currentValue(this);
  Value::swapPayload(pVVar4,aVStack_28);
  pVVar4 = (Value *)currentValue(this);
  Value::setOffsetStart(pVVar4,*(long *)(param_1 + 8) - *(long *)(this + 0xc0));
  skipSpaces(this);
  if ((*(char **)(this + 0xd0) != *(char **)(this + 200)) && (**(char **)(this + 0xd0) == ']')) {
                    /* try { // try from 0018471c to 0018471f has its CatchHandler @ 00184770 */
    readToken(this,(Token *)&local_48);
    Value::~Value(aVStack_28);
    return '\x01';
  }
  iVar6 = 0;
  while( true ) {
    pVVar4 = (Value *)currentValue(this);
    local_48 = (Value *)Value::operator[](pVVar4,iVar6);
    std::deque<Json::Value*,std::allocator<Json::Value*>>::emplace_back<Json::Value*>
              ((deque<Json::Value*,std::allocator<Json::Value*>> *)this,&local_48);
    cVar2 = readValue(this);
    pvVar1 = *(void **)(this + 0x30);
    if (pvVar1 == *(void **)(this + 0x38)) {
      operator_delete(pvVar1);
      lVar5 = *(long *)(*(long *)(this + 0x48) + -8);
      *(long *)(this + 0x38) = lVar5;
      *(long *)(this + 0x30) = lVar5 + 0x1f8;
      *(long **)(this + 0x48) = (long *)(*(long *)(this + 0x48) + -8);
      *(long *)(this + 0x40) = lVar5 + 0x200;
    }
    else {
      *(long *)(this + 0x30) = (long)pvVar1 + -8;
    }
    if (cVar2 == '\0') {
      cVar2 = recoverFromError(this,4);
      goto LAB_00184640;
    }
    while (cVar3 = readToken(this,(Token *)local_60), local_60[0] == 0xf) {
      if (cVar3 == '\0') goto LAB_00184668;
    }
    if (cVar3 != '\x01' || local_60[0] != 0xd && local_60[0] != 4) break;
    if (local_60[0] == 4) goto LAB_00184640;
    iVar6 = iVar6 + 1;
  }
LAB_00184668:
  local_48 = (Value *)local_38;
  local_68 = 0x27;
  local_48 = (Value *)std::__cxx11::string::_M_create((ulong *)&local_48,(ulong)&local_68);
  local_38[0] = local_68;
  *(undefined8 *)(local_48 + 0x10) = 0x7261206e6920275d;
  *(undefined8 *)(local_48 + 0x18) = 0x6c63656420796172;
  *(undefined8 *)local_48 = 0x20676e697373694d;
  *(undefined8 *)(local_48 + 8) = 0x2720726f20272c27;
  *(undefined8 *)(local_48 + 0x1f) = 0x6e6f69746172616c;
  local_40 = local_68;
  local_48[local_68] = (Value)0x0;
                    /* try { // try from 001846d4 to 001846d7 has its CatchHandler @ 00184744 */
  cVar2 = addErrorAndRecover(this,&local_48,(Token *)local_60,4);
  if (local_48 != (Value *)local_38) {
    operator_delete(local_48);
    Value::~Value(aVStack_28);
    return cVar2;
  }
LAB_00184640:
  Value::~Value(aVStack_28);
  return cVar2;
}

