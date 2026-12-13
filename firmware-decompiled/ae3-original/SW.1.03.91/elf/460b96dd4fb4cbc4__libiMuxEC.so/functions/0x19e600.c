// 功能：功能未能确认；可见对 Json::Value::Value、Value 的调用。
// rea decompile_all
// name: FUN_0019e600
// address: 0x19e600
// body: available
// range: 0x19e600-0x19eb03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_0019e600(bool param_1)

{
  long lVar1;
  char *param3;
  long *plVar2;
  long *plVar3;
  ulong *puVar4;
  ulong uVar5;
  undefined1 *puVar6;
  long *plVar7;
  long *plVar8;
  bool bVar9;
  char cVar10;
  char cVar11;
  int __fd;
  int iVar12;
  Value *pVVar13;
  long lVar14;
  long *plVar15;
  undefined8 *puVar16;
  size_t sVar17;
  char *param0;
  undefined1 auStack_1b8 [8];
  void *local_1b0;
  undefined8 local_1a8;
  ulong *local_1a0;
  size_t local_198;
  ulong local_190 [2];
  ulong *local_180;
  size_t local_178;
  ulong local_170 [2];
  Value aVStack_160 [40];
  undefined1 *local_138 [2];
  undefined1 auStack_128 [24];
  undefined1 *local_110;
  undefined4 local_108;
  undefined1 auStack_100 [24];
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
  
  __fd = FUN_0019d728();
  if (__fd < 0) {
    return (char *)0x0;
  }
  Json::Value::Value(aVStack_160,0);
                    /* try { // try from 0019e650 to 0019e667 has its CatchHandler @ 0019eb50 */
  pVVar13 = (Value *)Json::Value::operator[](aVStack_160,"switchIphoneDevice");
  Json::Value::Value((Value *)&local_110,param_1);
                    /* try { // try from 0019e670 to 0019e673 has its CatchHandler @ 0019eb74 */
  Json::Value::operator=(pVVar13,(Value *)&local_110);
  Json::Value::~Value((Value *)&local_110);
                    /* try { // try from 0019e688 to 0019e68b has its CatchHandler @ 0019eb50 */
  Json::Value::toStyledString_abi_cxx11_(aVStack_160);
  puVar6 = local_138[0];
                    /* try { // try from 0019e698 to 0019e69b has its CatchHandler @ 0019eb58 */
  Json::Value::toStyledString_abi_cxx11_(aVStack_160);
                    /* try { // try from 0019e6ac to 0019e6af has its CatchHandler @ 0019ebb8 */
  iVar12 = FUN_0019d890(__fd,0x5601,puVar6,local_108);
  if (local_110 != auStack_100) {
    operator_delete(local_110);
  }
  if (local_138[0] != auStack_128) {
    operator_delete(local_138[0]);
  }
  if (iVar12 != 0) {
                    /* try { // try from 0019e748 to 0019e74b has its CatchHandler @ 0019eb50 */
    close(__fd);
    param0 = (char *)0x0;
    goto LAB_0019e714;
  }
  local_1b0 = malloc(0);
  local_1a8 = 0;
                    /* try { // try from 0019e6f8 to 0019e707 has its CatchHandler @ 0019eb88 */
  iVar12 = FUN_0019d980(__fd,auStack_1b8,&local_1b0);
  if (iVar12 == 0) {
                    /* try { // try from 0019e758 to 0019e75b has its CatchHandler @ 0019eb88 */
    Json::Reader::Reader((Reader *)&local_110);
                    /* try { // try from 0019e764 to 0019e767 has its CatchHandler @ 0019eb90 */
    Json::Value::Value((Value *)local_138,0);
    local_180 = local_170;
                    /* try { // try from 0019e784 to 0019e787 has its CatchHandler @ 0019eb98 */
    FUN_0019da80((string *)&local_180,local_1b0,(long)local_1b0 + (long)(int)local_1a8);
                    /* try { // try from 0019e798 to 0019e79b has its CatchHandler @ 0019eba0 */
    cVar10 = Json::Reader::parse((Reader *)&local_110,(string *)&local_180,(Value *)local_138,true);
    if (local_180 != local_170) {
      operator_delete(local_180);
    }
    if (cVar10 == '\0') {
      param0 = (char *)0x0;
    }
    else {
      local_1a0 = local_190;
      local_190[0] = local_190[0] & 0xffffffffffffff00;
      local_198 = 0;
                    /* try { // try from 0019e7d8 to 0019e82b has its CatchHandler @ 0019eb04 */
      pVVar13 = (Value *)Json::Value::operator[]((Value *)local_138,"status");
      cVar11 = Json::Value::isBool(pVVar13);
      cVar10 = '\0';
      if (cVar11 != '\0') {
        pVVar13 = (Value *)Json::Value::operator[]((Value *)local_138,"status");
        cVar10 = Json::Value::asBool(pVVar13);
      }
      pVVar13 = (Value *)Json::Value::operator[]((Value *)local_138,"msg");
      cVar11 = Json::Value::isString(pVVar13);
      if (cVar11 != '\0') {
        Json::Value::operator[]((Value *)local_138,"msg");
        Json::Value::asString_abi_cxx11_();
        uVar5 = local_190[0];
        puVar4 = local_1a0;
        if (local_180 == local_170) {
          sVar17 = local_178;
          if (local_178 != 0) {
            if (local_178 == 1) {
              *(undefined1 *)local_1a0 = (undefined1)local_170[0];
              sVar17 = local_178;
            }
            else {
              memcpy(local_1a0,local_180,local_178);
              sVar17 = local_178;
            }
          }
          *(undefined1 *)((long)local_1a0 + sVar17) = 0;
          local_198 = sVar17;
        }
        else {
          if (local_1a0 != local_190) {
            local_1a0 = local_180;
            local_198 = local_178;
            local_190[0] = local_170[0];
            if (puVar4 != (ulong *)0x0) {
              local_180 = puVar4;
              local_170[0] = uVar5;
              goto LAB_0019e868;
            }
          }
          local_190[0] = local_170[0];
          local_198 = local_178;
          local_1a0 = local_180;
          local_180 = local_170;
        }
LAB_0019e868:
        local_178 = 0;
        *(undefined1 *)local_180 = 0;
        if (local_180 != local_170) {
          operator_delete(local_180);
        }
      }
      sVar17 = (size_t)((int)local_198 + 10);
      param0 = malloc(sVar17);
      if (param0 != (char *)0x0) {
        param3 = "fail";
        if (cVar10 != '\0') {
          param3 = "success";
        }
        snprintf(param0,sVar17,"%s %s",param3,(char *)local_1a0);
      }
      if (local_1a0 != local_190) {
        operator_delete(local_1a0);
      }
    }
                    /* try { // try from 0019e8ec to 0019e8ef has its CatchHandler @ 0019eb98 */
    close(__fd);
    Json::Value::~Value((Value *)local_138);
    if (local_28 != auStack_18) {
      operator_delete(local_28);
    }
    plVar2 = local_98;
    plVar3 = local_78;
    plVar15 = local_98;
    plVar7 = local_78;
    plVar8 = local_98;
    if (local_70 != auStack_60) {
      operator_delete(local_70);
      plVar2 = local_98;
      plVar3 = local_78;
      plVar15 = local_98;
      plVar7 = local_78;
      plVar8 = local_98;
    }
    while( true ) {
      local_98 = plVar8;
      local_78 = plVar7;
      plVar7 = local_78;
      plVar8 = local_98;
      plVar15 = plVar15 + 1;
      if (local_78 <= plVar15) break;
      lVar14 = *plVar15;
      lVar1 = lVar14 + 0x200;
      local_98 = plVar2;
      local_78 = plVar3;
      do {
        if (*(void **)(lVar14 + 0x18) != (void *)(lVar14 + 0x28)) {
          operator_delete(*(void **)(lVar14 + 0x18));
        }
        lVar14 = lVar14 + 0x40;
        plVar2 = local_98;
        plVar3 = local_78;
      } while (lVar1 != lVar14);
    }
    bVar9 = local_98 == local_78;
    lVar1 = local_b0;
    local_98 = plVar2;
    local_78 = plVar3;
    if (bVar9) {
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
          plVar15 = local_98 + 1;
          operator_delete((void *)*local_98);
          local_98 = plVar15;
        } while (plVar15 < local_78 + 1);
      }
      operator_delete(local_c0);
    }
    if (local_110 != (undefined1 *)0x0) {
      if (local_e8 < (undefined8 *)(local_c8 + 8U)) {
        do {
          puVar16 = local_e8 + 1;
          operator_delete((void *)*local_e8);
          local_e8 = puVar16;
        } while (puVar16 < (undefined8 *)(local_c8 + 8U));
      }
      operator_delete(local_110);
    }
  }
  else {
    close(__fd);
    param0 = (char *)0x0;
  }
  free(local_1b0);
LAB_0019e714:
  Json::Value::~Value(aVStack_160);
  return param0;
}

