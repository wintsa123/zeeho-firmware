// 功能：功能未能确认；可见对 close、Json::Value::Value 的调用。
// rea decompile_all
// name: FUN_0019db60
// address: 0x19db60
// body: available
// range: 0x19db60-0x19df8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_0019db60(void)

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
  int __fd;
  int iVar10;
  Value *pVVar11;
  long lVar12;
  long *plVar13;
  undefined8 *puVar14;
  size_t sVar15;
  char *local_198;
  undefined1 auStack_190 [8];
  void *local_188;
  undefined8 local_180;
  ulong *local_178;
  size_t local_170;
  ulong local_168 [2];
  ulong *local_158;
  size_t local_150;
  ulong local_148 [2];
  Value aVStack_138 [40];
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
  
  __fd = FUN_0019d728();
  if (__fd < 0) {
    close(__fd);
    return (char *)0x0;
  }
  Json::Value::Value(aVStack_138,0);
                    /* try { // try from 0019dba0 to 0019dba3 has its CatchHandler @ 0019df8c */
  Json::Reader::Reader((Reader *)local_110);
                    /* try { // try from 0019dbb4 to 0019dbb7 has its CatchHandler @ 0019dffc */
  iVar10 = FUN_0019d890(__fd,0x5801,0,0);
  if (iVar10 != 0) {
                    /* try { // try from 0019dd70 to 0019dd73 has its CatchHandler @ 0019dffc */
    close(__fd);
    local_198 = (char *)0x0;
    goto LAB_0019dbf8;
  }
  local_188 = malloc(0);
  local_180 = 0;
                    /* try { // try from 0019dbd4 to 0019dbe3 has its CatchHandler @ 0019dfa8 */
  iVar10 = FUN_0019d980(__fd,auStack_190,&local_188);
  if (iVar10 == 0) {
                    /* try { // try from 0019ddb8 to 0019ddbb has its CatchHandler @ 0019dfa8 */
    Json::Value::clear(aVStack_138);
    local_178 = local_168;
    local_158 = local_148;
    local_170 = 0;
    local_168[0] = local_168[0] & 0xffffffffffffff00;
                    /* try { // try from 0019dde8 to 0019ddeb has its CatchHandler @ 0019dfc0 */
    FUN_0019da80((string *)&local_158,local_188,(long)local_188 + (long)(int)local_180);
                    /* try { // try from 0019ddfc to 0019ddff has its CatchHandler @ 0019dfdc */
    cVar9 = Json::Reader::parse((Reader *)local_110,(string *)&local_158,aVStack_138,true);
    if (local_158 != local_148) {
      operator_delete(local_158);
    }
    if (cVar9 != '\0') {
                    /* try { // try from 0019de2c to 0019de9f has its CatchHandler @ 0019dfc0 */
      pVVar11 = (Value *)Json::Value::operator[](aVStack_138,"status");
      cVar9 = Json::Value::isBool(pVVar11);
      if (cVar9 != '\0') {
        pVVar11 = (Value *)Json::Value::operator[](aVStack_138,"status");
        Json::Value::asBool(pVVar11);
      }
      pVVar11 = (Value *)Json::Value::operator[](aVStack_138,"msg");
      cVar9 = Json::Value::isString(pVVar11);
      if (cVar9 != '\0') {
                    /* try { // try from 0019ded4 to 0019dedf has its CatchHandler @ 0019dfc0 */
        Json::Value::operator[](aVStack_138,"msg");
        Json::Value::asString_abi_cxx11_();
        uVar5 = local_168[0];
        puVar4 = local_178;
        if (local_158 == local_148) {
          sVar15 = local_150;
          if (local_150 != 0) {
            if (local_150 == 1) {
              *(undefined1 *)local_178 = (undefined1)local_148[0];
              sVar15 = local_150;
            }
            else {
              memcpy(local_178,local_158,local_150);
              sVar15 = local_150;
            }
          }
          *(undefined1 *)((long)local_178 + sVar15) = 0;
          local_170 = sVar15;
        }
        else {
          if (local_178 != local_168) {
            local_178 = local_158;
            local_170 = local_150;
            local_168[0] = local_148[0];
            if (puVar4 != (ulong *)0x0) {
              local_158 = puVar4;
              local_148[0] = uVar5;
              goto LAB_0019df1c;
            }
          }
          local_168[0] = local_148[0];
          local_170 = local_150;
          local_178 = local_158;
          local_158 = local_148;
        }
LAB_0019df1c:
        local_150 = 0;
        *(undefined1 *)local_158 = 0;
        if (local_158 != local_148) {
          operator_delete(local_158);
        }
      }
    }
    sVar15 = (size_t)((int)local_170 + 1);
    local_198 = malloc(sVar15);
    if (local_198 != (char *)0x0) {
      snprintf(local_198,sVar15,"%s",(char *)local_178);
    }
    close(__fd);
    if (local_178 != local_168) {
      operator_delete(local_178);
    }
  }
  else {
    close(__fd);
    local_198 = (char *)0x0;
  }
  free(local_188);
LAB_0019dbf8:
  if (local_28 != auStack_18) {
    operator_delete(local_28);
  }
  plVar2 = local_98;
  plVar3 = local_78;
  plVar13 = local_98;
  plVar6 = local_78;
  plVar7 = local_98;
  if (local_70 != auStack_60) {
    operator_delete(local_70);
    plVar2 = local_98;
    plVar3 = local_78;
    plVar13 = local_98;
    plVar6 = local_78;
    plVar7 = local_98;
  }
  while( true ) {
    local_98 = plVar7;
    local_78 = plVar6;
    plVar6 = local_78;
    plVar7 = local_98;
    plVar13 = plVar13 + 1;
    if (local_78 <= plVar13) break;
    lVar12 = *plVar13;
    lVar1 = lVar12 + 0x200;
    local_98 = plVar2;
    local_78 = plVar3;
    do {
      if (*(void **)(lVar12 + 0x18) != (void *)(lVar12 + 0x28)) {
        operator_delete(*(void **)(lVar12 + 0x18));
      }
      lVar12 = lVar12 + 0x40;
      plVar2 = local_98;
      plVar3 = local_78;
    } while (lVar1 != lVar12);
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
        plVar13 = local_98 + 1;
        operator_delete((void *)*local_98);
        local_98 = plVar13;
      } while (plVar13 < local_78 + 1);
    }
    operator_delete(local_c0);
  }
  if (local_110[0] != (void *)0x0) {
    if (local_e8 < (undefined8 *)(local_c8 + 8U)) {
      do {
        puVar14 = local_e8 + 1;
        operator_delete((void *)*local_e8);
        local_e8 = puVar14;
      } while (puVar14 < (undefined8 *)(local_c8 + 8U));
    }
    operator_delete(local_110[0]);
  }
  Json::Value::~Value(aVStack_138);
  return local_198;
}

