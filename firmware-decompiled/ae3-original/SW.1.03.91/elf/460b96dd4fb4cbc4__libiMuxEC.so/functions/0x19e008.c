// 功能：功能未能确认；可见对 close、Json::Value::Value 的调用。
// rea decompile_all
// name: FUN_0019e008
// address: 0x19e008
// body: available
// range: 0x19e008-0x19e553 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_0019e008(int param_1,int param_2)

{
  long lVar1;
  long *plVar2;
  long *plVar3;
  ulong *puVar4;
  ulong uVar5;
  long *plVar6;
  long *plVar7;
  bool bVar8;
  char cVar9;
  char cVar10;
  int __fd;
  int iVar11;
  Value *pVVar12;
  char *param3;
  long lVar13;
  long *plVar14;
  undefined8 *puVar15;
  size_t sVar16;
  char *local_1c8;
  undefined1 auStack_1b8 [8];
  void *local_1b0;
  undefined8 local_1a8;
  undefined1 *local_1a0;
  undefined4 local_198;
  undefined1 auStack_190 [16];
  ulong *local_180;
  size_t local_178;
  ulong local_170 [2];
  Value aVStack_160 [40];
  ulong *local_138;
  size_t local_130;
  ulong local_128 [3];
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
  
  if ((param_1 >= 0 && param_2 < 0) != param_1 < 0) {
    return (char *)0x0;
  }
  __fd = FUN_0019d728();
  if (__fd < 0) {
    close(__fd);
    return (char *)0x0;
  }
  Json::Value::Value(aVStack_160,0);
                    /* try { // try from 0019e068 to 0019e06b has its CatchHandler @ 0019e5a8 */
  Json::Reader::Reader((Reader *)local_110);
                    /* try { // try from 0019e078 to 0019e08f has its CatchHandler @ 0019e5a0 */
  pVVar12 = (Value *)Json::Value::operator[](aVStack_160,"local_port");
  Json::Value::Value((Value *)&local_138,param_1);
                    /* try { // try from 0019e098 to 0019e09b has its CatchHandler @ 0019e59c */
  Json::Value::operator=(pVVar12,(Value *)&local_138);
  Json::Value::~Value((Value *)&local_138);
                    /* try { // try from 0019e0b0 to 0019e0c3 has its CatchHandler @ 0019e5a0 */
  pVVar12 = (Value *)Json::Value::operator[](aVStack_160,"remote_port");
  Json::Value::Value((Value *)&local_138,param_2);
                    /* try { // try from 0019e0cc to 0019e0cf has its CatchHandler @ 0019e588 */
  Json::Value::operator=(pVVar12,(Value *)&local_138);
  Json::Value::~Value((Value *)&local_138);
                    /* try { // try from 0019e0e4 to 0019e0e7 has its CatchHandler @ 0019e5a0 */
  Json::Value::toStyledString_abi_cxx11_(aVStack_160);
                    /* try { // try from 0019e0f8 to 0019e0fb has its CatchHandler @ 0019e554 */
  iVar11 = FUN_0019d890(__fd,0x5501,local_1a0,local_198);
  if (iVar11 != 0) {
                    /* try { // try from 0019e2d0 to 0019e2d3 has its CatchHandler @ 0019e554 */
    close(__fd);
    local_1c8 = (char *)0x0;
    goto LAB_0019e138;
  }
  local_1b0 = malloc(0);
  local_1a8 = 0;
                    /* try { // try from 0019e118 to 0019e127 has its CatchHandler @ 0019e5b0 */
  iVar11 = FUN_0019d980(__fd,auStack_1b8,&local_1b0);
  if (iVar11 == 0) {
                    /* try { // try from 0019e310 to 0019e313 has its CatchHandler @ 0019e5b0 */
    Json::Value::clear(aVStack_160);
    local_180 = local_170;
    local_138 = local_128;
    local_178 = 0;
    local_170[0] = local_170[0] & 0xffffffffffffff00;
                    /* try { // try from 0019e33c to 0019e33f has its CatchHandler @ 0019e5c0 */
    FUN_0019da80((Value *)&local_138,local_1b0,(long)local_1b0 + (long)(int)local_1a8);
                    /* try { // try from 0019e350 to 0019e353 has its CatchHandler @ 0019e5dc */
    cVar9 = Json::Reader::parse((Reader *)local_110,(string *)&local_138,aVStack_160,true);
    if (local_138 != local_128) {
      operator_delete(local_138);
    }
    if (cVar9 == '\0') {
      sVar16 = (size_t)((int)local_178 + 10);
      local_1c8 = malloc(sVar16);
      param3 = "fail";
      if (local_1c8 == (char *)0x0) goto LAB_0019e478;
LAB_0019e41c:
      snprintf(local_1c8,sVar16,"%s %s",param3,(char *)local_180);
    }
    else {
                    /* try { // try from 0019e380 to 0019e43b has its CatchHandler @ 0019e5c0 */
      pVVar12 = (Value *)Json::Value::operator[](aVStack_160,"status");
      cVar10 = Json::Value::isBool(pVVar12);
      cVar9 = '\0';
      if (cVar10 != '\0') {
        pVVar12 = (Value *)Json::Value::operator[](aVStack_160,"status");
        cVar9 = Json::Value::asBool(pVVar12);
      }
      pVVar12 = (Value *)Json::Value::operator[](aVStack_160,"msg");
      cVar10 = Json::Value::isString(pVVar12);
      if (cVar10 != '\0') {
                    /* try { // try from 0019e49c to 0019e4a7 has its CatchHandler @ 0019e5c0 */
        Json::Value::operator[](aVStack_160,"msg");
        Json::Value::asString_abi_cxx11_();
        uVar5 = local_170[0];
        puVar4 = local_180;
        if (local_138 == local_128) {
          sVar16 = local_130;
          if (local_130 != 0) {
            if (local_130 == 1) {
              *(undefined1 *)local_180 = (undefined1)local_128[0];
              sVar16 = local_130;
            }
            else {
              memcpy(local_180,local_138,local_130);
              sVar16 = local_130;
            }
          }
          *(undefined1 *)((long)local_180 + sVar16) = 0;
          local_178 = sVar16;
        }
        else {
          if (local_180 != local_170) {
            local_180 = local_138;
            local_178 = local_130;
            local_170[0] = local_128[0];
            if (puVar4 != (ulong *)0x0) {
              local_138 = puVar4;
              local_128[0] = uVar5;
              goto LAB_0019e4e4;
            }
          }
          local_170[0] = local_128[0];
          local_178 = local_130;
          local_180 = local_138;
          local_138 = local_128;
        }
LAB_0019e4e4:
        local_130 = 0;
        *(undefined1 *)local_138 = 0;
        if (local_138 != local_128) {
          operator_delete(local_138);
        }
      }
      sVar16 = (size_t)((int)local_178 + 10);
      local_1c8 = malloc(sVar16);
      if (local_1c8 != (char *)0x0) {
        param3 = "fail";
        if (cVar9 != '\0') {
          param3 = "success";
        }
        goto LAB_0019e41c;
      }
LAB_0019e478:
      local_1c8 = (char *)0x0;
    }
    close(__fd);
    if (local_180 != local_170) {
      operator_delete(local_180);
    }
  }
  else {
    close(__fd);
    local_1c8 = (char *)0x0;
  }
  free(local_1b0);
LAB_0019e138:
  if (local_1a0 != auStack_190) {
    operator_delete(local_1a0);
  }
  if (local_28 != auStack_18) {
    operator_delete(local_28);
  }
  plVar2 = local_98;
  plVar3 = local_78;
  plVar14 = local_98;
  plVar6 = local_78;
  plVar7 = local_98;
  if (local_70 != auStack_60) {
    operator_delete(local_70);
    plVar2 = local_98;
    plVar3 = local_78;
    plVar14 = local_98;
    plVar6 = local_78;
    plVar7 = local_98;
  }
  while( true ) {
    local_98 = plVar7;
    local_78 = plVar6;
    plVar6 = local_78;
    plVar7 = local_98;
    plVar14 = plVar14 + 1;
    if (local_78 <= plVar14) break;
    lVar13 = *plVar14;
    lVar1 = lVar13 + 0x200;
    local_98 = plVar2;
    local_78 = plVar3;
    do {
      if (*(void **)(lVar13 + 0x18) != (void *)(lVar13 + 0x28)) {
        operator_delete(*(void **)(lVar13 + 0x18));
      }
      lVar13 = lVar13 + 0x40;
      plVar2 = local_98;
      plVar3 = local_78;
    } while (lVar1 != lVar13);
  }
  bVar8 = local_98 == local_78;
  lVar1 = local_b0;
  local_98 = plVar2;
  local_78 = plVar3;
  if (bVar8) {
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
        plVar14 = local_98 + 1;
        operator_delete((void *)*local_98);
        local_98 = plVar14;
      } while (plVar14 < local_78 + 1);
    }
    operator_delete(local_c0);
  }
  if (local_110[0] != (void *)0x0) {
    if (local_e8 < (undefined8 *)(local_c8 + 8U)) {
      do {
        puVar15 = local_e8 + 1;
        operator_delete((void *)*local_e8);
        local_e8 = puVar15;
      } while (puVar15 < (undefined8 *)(local_c8 + 8U));
    }
    operator_delete(local_110[0]);
  }
  Json::Value::~Value(aVStack_160);
  return local_1c8;
}

