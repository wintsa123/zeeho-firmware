// 功能：功能未能确认；可见对 Json::Reader::Reader、Json::Value::Value 的调用。
// rea decompile_all
// name: FUN_002bbcc0
// address: 0x2bbcc0
// body: available
// range: 0x2bbcc0-0x2bc073 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_002bbcc0(undefined4 param_1,long *param_2)

{
  long lVar1;
  long *plVar2;
  long *plVar3;
  long *plVar4;
  long *plVar5;
  bool bVar6;
  char cVar7;
  int iVar8;
  Value *pVVar9;
  long lVar10;
  long *plVar11;
  undefined8 *puVar12;
  undefined4 uVar13;
  Value aVStack_188 [40];
  undefined4 local_160;
  undefined1 *local_158;
  undefined8 uStack_150;
  undefined1 local_148 [16];
  undefined1 *local_138;
  undefined4 local_130;
  undefined1 auStack_128 [24];
  void *local_110 [5];
  undefined8 *local_e8;
  long local_c8;
  void *local_c0;
  long local_b0;
  long local_a0;
  long *local_98;
  long local_90;
  long lStack_88;
  long *local_78;
  undefined1 *local_70;
  undefined1 auStack_60 [56];
  undefined1 *local_28;
  undefined1 auStack_18 [24];
  
  Json::Reader::Reader((Reader *)local_110);
                    /* try { // try from 002bbcf8 to 002bbcfb has its CatchHandler @ 002bc10c */
  Json::Value::Value(aVStack_188,0);
  local_138 = auStack_128;
                    /* try { // try from 002bbd18 to 002bbd1b has its CatchHandler @ 002bc104 */
  FUN_002bb718((string *)&local_138,*param_2,*param_2 + (long)(int)param_2[1]);
                    /* try { // try from 002bbd2c to 002bbd2f has its CatchHandler @ 002bc074 */
  cVar7 = Json::Reader::parse((Reader *)local_110,(string *)&local_138,aVStack_188,true);
  if (local_138 != auStack_128) {
    operator_delete(local_138);
  }
  if (cVar7 != '\0') {
                    /* try { // try from 002bbd5c to 002bbd7b has its CatchHandler @ 002bc104 */
    pVVar9 = (Value *)Json::Value::operator[](aVStack_188,"source");
    cVar7 = Json::Value::isInt(pVVar9);
    if (cVar7 != '\0') {
      pVVar9 = (Value *)Json::Value::operator[](aVStack_188,"source");
      iVar8 = Json::Value::asInt(pVVar9);
      local_158 = local_148;
      local_160 = 0xffffffff;
      uStack_150 = 0;
      local_148[0] = 0;
      if (iVar8 == 0) {
        local_160 = gSdkCoreAdbDeviceInfo;
                    /* try { // try from 002bbfc0 to 002bc00b has its CatchHandler @ 002bc0b0 */
        std::__cxx11::string::_M_assign((string *)&local_158,(string *)&DAT_0053f4d0);
      }
      else if (iVar8 == 1) {
        local_160 = gSdkCoreMuxdDeviceInfo;
        std::__cxx11::string::_M_assign((string *)&local_158,(string *)&DAT_0053f4a8);
      }
                    /* try { // try from 002bbda4 to 002bbdc7 has its CatchHandler @ 002bc0b0 */
      Json::Value::clear(aVStack_188);
      pVVar9 = (Value *)Json::Value::operator[](aVStack_188,"deviceName");
      Json::Value::Value((Value *)&local_138,(string *)&local_158);
                    /* try { // try from 002bbdd0 to 002bbdd3 has its CatchHandler @ 002bc0f0 */
      Json::Value::operator=(pVVar9,(string *)&local_138);
      Json::Value::~Value((Value *)&local_138);
                    /* try { // try from 002bbde4 to 002bbde7 has its CatchHandler @ 002bc0b0 */
      Json::Value::toStyledString_abi_cxx11_(aVStack_188);
                    /* try { // try from 002bbdfc to 002bbdff has its CatchHandler @ 002bc0cc */
      iVar8 = FUN_002bb450(param_1,0x100021,local_138,local_130);
      if (iVar8 == 0) {
        if (local_138 != auStack_128) {
          operator_delete(local_138);
        }
        uVar13 = 0;
        if (local_158 != local_148) {
          operator_delete(local_158);
        }
        goto LAB_002bbe38;
      }
                    /* try { // try from 002bc038 to 002bc03b has its CatchHandler @ 002bc0cc */
      ecLog(1,4,"ERROR","failed to sdkCoreSendCmd in REQ_DEVICE_INFO");
      if (local_138 != auStack_128) {
        operator_delete(local_138);
      }
      if (local_158 != local_148) {
        operator_delete(local_158);
        uVar13 = 0xffffffff;
        goto LAB_002bbe38;
      }
    }
  }
  uVar13 = 0xffffffff;
LAB_002bbe38:
  Json::Value::~Value(aVStack_188);
  if (local_28 != auStack_18) {
    operator_delete(local_28);
  }
  plVar2 = local_98;
  plVar3 = local_78;
  plVar11 = local_98;
  plVar4 = local_78;
  plVar5 = local_98;
  if (local_70 != auStack_60) {
    operator_delete(local_70);
    plVar2 = local_98;
    plVar3 = local_78;
    plVar11 = local_98;
    plVar4 = local_78;
    plVar5 = local_98;
  }
  while( true ) {
    local_98 = plVar5;
    local_78 = plVar4;
    plVar4 = local_78;
    plVar5 = local_98;
    plVar11 = plVar11 + 1;
    if (local_78 <= plVar11) break;
    lVar10 = *plVar11;
    lVar1 = lVar10 + 0x200;
    local_98 = plVar2;
    local_78 = plVar3;
    do {
      if (*(void **)(lVar10 + 0x18) != (void *)(lVar10 + 0x28)) {
        operator_delete(*(void **)(lVar10 + 0x18));
      }
      lVar10 = lVar10 + 0x40;
      plVar2 = local_98;
      plVar3 = local_78;
    } while (lVar1 != lVar10);
  }
  bVar6 = local_98 == local_78;
  lVar1 = local_b0;
  local_98 = plVar2;
  local_78 = plVar3;
  if (bVar6) {
    for (; lVar1 != local_90; lVar1 = lVar1 + 0x40) {
      if (*(void **)(lVar1 + 0x18) != (void *)(lVar1 + 0x28)) {
        operator_delete(*(void **)(lVar1 + 0x18));
      }
    }
  }
  else {
    for (; lVar1 != local_a0; lVar1 = lVar1 + 0x40) {
      if (*(void **)(lVar1 + 0x18) != (void *)(lVar1 + 0x28)) {
        operator_delete(*(void **)(lVar1 + 0x18));
      }
    }
    for (lVar1 = lStack_88; local_90 != lVar1; lVar1 = lVar1 + 0x40) {
      if (*(void **)(lVar1 + 0x18) != (void *)(lVar1 + 0x28)) {
        operator_delete(*(void **)(lVar1 + 0x18));
      }
    }
  }
  if (local_c0 != (void *)0x0) {
    if (local_98 < local_78 + 1) {
      do {
        plVar11 = local_98 + 1;
        operator_delete((void *)*local_98);
        local_98 = plVar11;
      } while (plVar11 < local_78 + 1);
    }
    operator_delete(local_c0);
  }
  if (local_110[0] != (void *)0x0) {
    if (local_e8 < (undefined8 *)(local_c8 + 8U)) {
      do {
        puVar12 = local_e8 + 1;
        operator_delete((void *)*local_e8);
        local_e8 = puVar12;
      } while (puVar12 < (undefined8 *)(local_c8 + 8U));
    }
    operator_delete(local_110[0]);
  }
  return uVar13;
}

