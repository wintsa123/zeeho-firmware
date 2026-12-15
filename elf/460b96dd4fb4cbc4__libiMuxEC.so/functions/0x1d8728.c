// 功能：Reader：读取 Object。
// rea decompile_all
// name: Json::Reader::readObject
// address: 0x1d8728
// body: available
// range: 0x1d8728-0x1d8b8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Json::Reader::readObject(Json::Reader::Token&) */

char __thiscall Json::Reader::readObject(Reader *this,Token *param_1)

{
  void *pvVar1;
  ulong *puVar2;
  ulong uVar3;
  char cVar4;
  char cVar5;
  Value *pVVar6;
  char *__s;
  size_t sVar7;
  long lVar8;
  char *pcVar9;
  int local_c0 [6];
  int local_a8 [6];
  ulong *local_90;
  size_t local_88;
  ulong local_80 [2];
  ulong *local_70;
  size_t local_68;
  ulong local_60 [2];
  Value aVStack_50 [40];
  undefined1 *local_28 [2];
  undefined1 auStack_18 [24];
  
  local_90 = local_80;
  local_88 = 0;
  local_80[0] = local_80[0] & 0xffffffffffffff00;
                    /* try { // try from 001d8768 to 001d876b has its CatchHandler @ 001d8bd4 */
  Value::Value(aVStack_50,7);
                    /* try { // try from 001d8770 to 001d881f has its CatchHandler @ 001d8bcc */
  pVVar6 = (Value *)currentValue(this);
  Value::swapPayload(pVVar6,aVStack_50);
  pVVar6 = (Value *)currentValue(this);
  Value::setOffsetStart(pVVar6,*(long *)(param_1 + 8) - *(long *)(this + 0xc0));
LAB_001d87a8:
  do {
    cVar4 = readToken(this,(Token *)local_c0);
    if (cVar4 == '\0') {
LAB_001d8a70:
      local_28[0] = auStack_18;
      FUN_001d33f8(local_28,"Missing \'}\' or object member name","");
                    /* try { // try from 001d8aa4 to 001d8aa7 has its CatchHandler @ 001d8bec */
      cVar4 = addErrorAndRecover(this,local_28,(Token *)local_c0,2);
LAB_001d8aa8:
      if (local_28[0] != auStack_18) {
LAB_001d8abc:
        operator_delete(local_28[0]);
      }
      break;
    }
    while (local_c0[0] == 0xc) {
      if (cVar4 == '\0') goto LAB_001d8a70;
      cVar4 = readToken(this,(Token *)local_c0);
    }
    if (cVar4 == '\0') goto LAB_001d8a70;
    if (local_c0[0] != 2) {
      *(undefined1 *)local_90 = 0;
      if (local_c0[0] != 5) goto LAB_001d8804;
      local_88 = 0;
      cVar5 = decodeString(this,(Token *)local_c0,(string *)&local_90);
      if (cVar5 != '\0') goto LAB_001d88bc;
LAB_001d89ec:
      cVar4 = recoverFromError(this,2);
      break;
    }
    if (local_88 == 0) break;
    *(undefined1 *)local_90 = 0;
LAB_001d8804:
    local_88 = 0;
    if ((local_c0[0] != 6) || (this[0x10b] == (Reader)0x0)) goto LAB_001d8a70;
    Value::Value((Value *)local_28,0);
                    /* try { // try from 001d882c to 001d8863 has its CatchHandler @ 001d8bdc */
    cVar5 = decodeNumber(this,(Token *)local_c0,(Value *)local_28);
    if (cVar5 == '\0') {
                    /* try { // try from 001d8b78 to 001d8b7b has its CatchHandler @ 001d8bdc */
      cVar4 = recoverFromError(this,2);
      Value::~Value((Value *)local_28);
      break;
    }
    __s = (char *)Value::asCString((Value *)local_28);
    pcVar9 = (char *)0xffffffffffffffff;
    local_70 = local_60;
    if (__s != (char *)0x0) {
      sVar7 = strlen(__s);
      pcVar9 = __s + sVar7;
    }
    FUN_001d33f8((Token *)&local_70,__s,pcVar9);
    uVar3 = local_80[0];
    puVar2 = local_90;
    if (local_70 == local_60) {
      if (local_68 != 0) {
        if (local_68 != 1) {
          memcpy(local_90,local_60,local_68);
          local_88 = local_68;
          *(undefined1 *)((long)local_90 + local_68) = 0;
          goto LAB_001d889c;
        }
        *(undefined1 *)local_90 = (undefined1)local_60[0];
      }
      *(undefined1 *)((long)local_90 + local_68) = 0;
      local_88 = local_68;
    }
    else {
      if (local_90 != local_80) {
        local_90 = local_70;
        local_88 = local_68;
        local_80[0] = local_60[0];
        if (puVar2 != (ulong *)0x0) {
          local_70 = puVar2;
          local_60[0] = uVar3;
          goto LAB_001d889c;
        }
      }
      local_80[0] = local_60[0];
      local_88 = local_68;
      local_90 = local_70;
      local_70 = local_60;
    }
LAB_001d889c:
    local_68 = 0;
    *(undefined1 *)local_70 = 0;
    if (local_70 != local_60) {
      operator_delete(local_70);
    }
    Value::~Value((Value *)local_28);
LAB_001d88bc:
                    /* try { // try from 001d88c4 to 001d8a93 has its CatchHandler @ 001d8bcc */
    cVar5 = readToken(this,(Token *)local_a8);
    if ((cVar5 == '\0') || (local_a8[0] != 0xb)) {
      local_28[0] = auStack_18;
                    /* try { // try from 001d8b08 to 001d8b0b has its CatchHandler @ 001d8bcc */
      FUN_001d33f8(local_28,&DAT_002f1280,&LAB_002f12a4);
                    /* try { // try from 001d8b1c to 001d8b1f has its CatchHandler @ 001d8b8c */
      cVar4 = addErrorAndRecover(this,local_28,(Token *)local_a8,2);
      goto LAB_001d8aa8;
    }
    pVVar6 = (Value *)currentValue(this);
    local_28[0] = (undefined1 *)Value::operator[](pVVar6,(string *)&local_90);
    std::deque<Json::Value*,std::allocator<Json::Value*>>::emplace_back<Json::Value*>
              ((deque<Json::Value*,std::allocator<Json::Value*>> *)this,(Value **)local_28);
    cVar5 = readValue(this);
    pvVar1 = *(void **)(this + 0x30);
    if (pvVar1 == *(void **)(this + 0x38)) {
      operator_delete(pvVar1);
      lVar8 = *(long *)(*(long *)(this + 0x48) + -8);
      *(long *)(this + 0x38) = lVar8;
      *(long *)(this + 0x48) = *(long *)(this + 0x48) + -8;
      *(long *)(this + 0x30) = lVar8 + 0x1f8;
      *(long *)(this + 0x40) = lVar8 + 0x200;
    }
    else {
      *(long *)(this + 0x30) = (long)pvVar1 + -8;
    }
    if (cVar5 == '\0') goto LAB_001d89ec;
    cVar5 = readToken(this,(Token *)&local_70);
    if ((cVar5 == '\0') || (((uint)local_70 & 0xfffffff7) != 2 && (uint)local_70 != 0xc)) {
      local_28[0] = auStack_18;
                    /* try { // try from 001d8b40 to 001d8b43 has its CatchHandler @ 001d8bcc */
      FUN_001d33f8((Value *)local_28,"Missing \',\' or \'}\' in object declaration","");
                    /* try { // try from 001d8b54 to 001d8b57 has its CatchHandler @ 001d8bf0 */
      cVar4 = addErrorAndRecover(this,(Value *)local_28,(Token *)&local_70,2);
      if (local_28[0] != auStack_18) goto LAB_001d8abc;
      break;
    }
    while ((uint)local_70 == 0xc) {
      if (cVar5 == '\0') goto LAB_001d87a8;
      cVar5 = readToken(this,(Token *)&local_70);
    }
  } while ((uint)local_70 != 2);
  Value::~Value(aVStack_50);
  if (local_90 != local_80) {
    operator_delete(local_90);
  }
  return cVar4;
}

