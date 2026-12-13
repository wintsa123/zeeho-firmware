// 功能：功能未能确认；记录 DataLinkService 日志“MSG without propertyId, drop”。
// rea decompile_all
// name: FUN_0043c170
// address: 0x43c170
// body: available
// range: 0x43c170-0x43c58f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eaf87c3285da740dee0b4ee76a5ad1f3c1e2e4b11bbe1ced1a137f782dc79ef9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0043c170(long param_1,uint param_2,long param_3)

{
  ulong uVar1;
  uint uVar2;
  undefined4 uVar3;
  char cVar4;
  ulong uVar5;
  long *plVar6;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var7;
  ulong uVar8;
  void *pvVar9;
  long *plVar10;
  code *pcVar11;
  uint uVar12;
  void *pvVar13;
  long lVar14;
  long *plVar15;
  long lVar16;
  undefined **ppuVar17;
  ulong uVar18;
  size_t sVar19;
  undefined8 local_30;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_28;
  undefined2 local_20;
  undefined1 local_1e;
  undefined1 local_1d;
  undefined1 local_1c;
  void *local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  uVar8 = (ulong)(param_2 & 0xff);
  cVar4 = *(char *)(param_3 + 1);
  if (cVar4 == '\x02') {
    local_30 = CONCAT53(local_30._3_5_,0x301);
    local_30 = CONCAT44(*(undefined4 *)(param_3 + 4),(undefined4)local_30);
    local_28 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)
               (((ulong)local_28 >> 0x10 & 0xffff) << 0x10);
    local_20 = 0;
    local_1e = 0;
    local_1d = 0;
    local_1c = 0;
    local_18 = (void *)0x0;
    uStack_10 = 0;
    local_8 = 0;
                    /* try { // try from 0043c3a8 to 0043c3ab has its CatchHandler @ 0043c590 */
    FUN_0043a188(param_1,uVar8,&local_30);
    if (local_18 == (void *)0x0) {
      return;
    }
    operator_delete(local_18);
    return;
  }
  if (cVar4 == '\x03') {
    return;
  }
  if (cVar4 == '\x01') {
    uVar3 = *(undefined4 *)(param_3 + 4);
    local_30 = 0;
    local_28 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
    p_Var7 = operator_new(0x28);
    pvVar9 = *(void **)(param_3 + 0x18);
    lVar14 = *(long *)(param_3 + 0x20);
    *(undefined8 *)(p_Var7 + 0x10) = 0;
    *(undefined8 *)(p_Var7 + 0x18) = 0;
    *(undefined ***)p_Var7 = &PTR___Sp_counted_ptr_inplace_0044ce68;
    *(undefined8 *)(p_Var7 + 8) = 0x100000001;
    uVar8 = lVar14 - (long)pvVar9;
    *(undefined8 *)(p_Var7 + 0x20) = 0;
    if (uVar8 == 0) {
      ppuVar17 = &PTR___Sp_counted_ptr_inplace_0044ce68;
      sVar19 = 0;
      pvVar13 = (void *)0x0;
    }
    else {
                    /* try { // try from 0043c538 to 0043c53b has its CatchHandler @ 0043c5d4 */
      pvVar13 = operator_new(uVar8);
      pvVar9 = *(void **)(param_3 + 0x18);
      ppuVar17 = *(undefined ***)p_Var7;
      sVar19 = *(long *)(param_3 + 0x20) - (long)pvVar9;
    }
    *(void **)(p_Var7 + 0x10) = pvVar13;
    *(void **)(p_Var7 + 0x18) = pvVar13;
    *(ulong *)(p_Var7 + 0x20) = (long)pvVar13 + uVar8;
    if (sVar19 != 0) {
      pvVar13 = memmove(pvVar13,pvVar9,sVar19);
    }
    pcVar11 = (code *)ppuVar17[4];
    *(size_t *)(p_Var7 + 0x18) = (long)pvVar13 + sVar19;
    local_28 = p_Var7;
    local_30 = (*pcVar11)(p_Var7,&std::_Sp_make_shared_tag::typeinfo);
                    /* try { // try from 0043c4a0 to 0043c4a3 has its CatchHandler @ 0043c5f0 */
    FUN_0043be00(param_1,uVar3,0);
    if (local_28 == (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
      return;
    }
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_28);
    return;
  }
  if (cVar4 != '\0') {
    _mmi_vlog(4,"DataLinkService",0x1e8,"unknown frame type=%u");
    return;
  }
  if (*(char *)(param_3 + 0x12) == '\0') {
    _mmi_vlog(4,"DataLinkService",0x1b8,"MSG without propertyId, drop");
    return;
  }
  uVar1 = *(ulong *)(param_1 + 0x88);
  uVar18 = 0;
  if (uVar1 != 0) {
    uVar18 = uVar8 / uVar1;
  }
  lVar14 = uVar8 - uVar18 * uVar1;
  plVar15 = *(long **)(*(long *)(param_1 + 0x80) + lVar14 * 8);
  uVar2 = *(uint *)(param_3 + 0xc);
  if (plVar15 != (long *)0x0) {
    uVar18 = (ulong)*(byte *)((long *)*plVar15 + 1);
    plVar6 = (long *)*plVar15;
    do {
      plVar10 = plVar6;
      if ((uint)uVar18 == (param_2 & 0xff)) {
        lVar14 = *plVar15;
        if (lVar14 != 0) {
          uVar1 = *(ulong *)(lVar14 + 0x18);
          uVar5 = 0;
          if (uVar1 != 0) {
            uVar5 = uVar2 / uVar1;
          }
          lVar16 = (ulong)uVar2 - uVar5 * uVar1;
          plVar15 = *(long **)(*(long *)(lVar14 + 0x10) + lVar16 * 8);
          if ((plVar15 != (long *)0x0) && (plVar15 = (long *)*plVar15, plVar15 != (long *)0x0)) {
            lVar14 = 0;
            uVar12 = *(uint *)(plVar15 + 1);
            goto LAB_0043c274;
          }
        }
        break;
      }
      plVar6 = (long *)*plVar10;
      if (plVar6 == (long *)0x0) break;
      uVar18 = (ulong)*(byte *)(plVar6 + 1);
      uVar5 = 0;
      if (uVar1 != 0) {
        uVar5 = uVar18 / uVar1;
      }
      plVar15 = plVar10;
    } while (lVar14 == uVar18 - uVar5 * uVar1);
  }
  goto LAB_0043c4c4;
  while( true ) {
    uVar12 = *(uint *)(plVar15 + 1);
    uVar5 = 0;
    if (uVar1 != 0) {
      uVar5 = uVar12 / uVar1;
    }
    if (lVar16 != (ulong)uVar12 - uVar5 * uVar1) break;
LAB_0043c274:
    if (uVar12 == uVar2) {
      lVar14 = lVar14 + 1;
    }
    else if (lVar14 != 0) goto LAB_0043c288;
    plVar15 = (long *)*plVar15;
    if (plVar15 == (long *)0x0) break;
  }
  if (lVar14 != 0) {
LAB_0043c288:
    local_30 = 0;
    local_28 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
    uVar3 = *(undefined4 *)(param_3 + 4);
    p_Var7 = operator_new(0x28);
    pvVar9 = *(void **)(param_3 + 0x18);
    lVar14 = *(long *)(param_3 + 0x20);
    *(undefined8 *)(p_Var7 + 0x10) = 0;
    *(undefined8 *)(p_Var7 + 0x18) = 0;
    *(undefined ***)p_Var7 = &PTR___Sp_counted_ptr_inplace_0044ce68;
    *(undefined8 *)(p_Var7 + 8) = 0x100000001;
    uVar8 = lVar14 - (long)pvVar9;
    *(undefined8 *)(p_Var7 + 0x20) = 0;
    if (uVar8 == 0) {
      ppuVar17 = &PTR___Sp_counted_ptr_inplace_0044ce68;
      sVar19 = 0;
      pvVar13 = (void *)0x0;
    }
    else {
                    /* try { // try from 0043c570 to 0043c573 has its CatchHandler @ 0043c604 */
      pvVar13 = operator_new(uVar8);
      pvVar9 = *(void **)(param_3 + 0x18);
      ppuVar17 = *(undefined ***)p_Var7;
      sVar19 = *(long *)(param_3 + 0x20) - (long)pvVar9;
    }
    *(void **)(p_Var7 + 0x10) = pvVar13;
    *(void **)(p_Var7 + 0x18) = pvVar13;
    *(ulong *)(p_Var7 + 0x20) = (long)pvVar13 + uVar8;
    if (sVar19 != 0) {
      pvVar13 = memmove(pvVar13,pvVar9,sVar19);
    }
    pcVar11 = (code *)ppuVar17[4];
    *(size_t *)(p_Var7 + 0x18) = (long)pvVar13 + sVar19;
    local_28 = p_Var7;
    local_30 = (*pcVar11)(p_Var7,&std::_Sp_make_shared_tag::typeinfo);
                    /* try { // try from 0043c33c to 0043c33f has its CatchHandler @ 0043c5bc */
    FUN_0043abe8(param_1,uVar18,uVar3,uVar2);
    if (local_28 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
      std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_28);
    }
    return;
  }
LAB_0043c4c4:
  _mmi_vlog(6,"DataLinkService",0x1e0,"MSG src=%u pid=0x%08X not listened, drop",uVar8,uVar2);
  return;
}

