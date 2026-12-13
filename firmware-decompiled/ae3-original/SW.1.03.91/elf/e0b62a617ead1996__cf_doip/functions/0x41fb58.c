// 功能：功能未能确认；函数体调用了 FUN_00421970、FUN_0041f970。
// rea decompile_all
// name: FUN_0041fb58
// address: 0x41fb58
// body: available
// range: 0x41fb58-0x41fe63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0e7a751e45711c30d6ec1c8d86ca114a6563b66d9246d355b6f90ee15f05c81d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0041fb58(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  bool bVar1;
  char cVar2;
  _Rb_tree_node_base *p_Var3;
  _Rb_tree_node_base *p_Var4;
  long lVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  _Rb_tree_node_base **pp_Var8;
  long *plVar9;
  _Rb_tree_node_base **pp_Var10;
  undefined8 uVar11;
  undefined8 local_d0;
  undefined8 local_c8;
  _Rb_tree_node_base *local_c0;
  _Rb_tree_node_base *local_b8;
  _Rb_tree_node_base *local_b0;
  undefined8 local_a8 [2];
  _Rb_tree_node_base *local_98;
  undefined8 local_90 [2];
  undefined8 local_80 [2];
  _Rb_tree_node_base *local_70;
  undefined8 local_68 [2];
  undefined8 local_58 [2];
  _Rb_tree_node_base *local_48;
  undefined8 local_40 [2];
  _Rb_tree_node_base *local_30;
  undefined8 local_28 [2];
  undefined8 local_18 [2];
  _Rb_tree_node_base *local_8;
  
  local_d0 = param_2;
  local_c8 = param_1;
  p_Var3 = (_Rb_tree_node_base *)FUN_00421970(&local_d0);
  local_b0 = p_Var3;
  p_Var4 = (_Rb_tree_node_base *)FUN_0041f970(local_c8);
  uVar11 = local_c8;
  if (p_Var3 != p_Var4) {
    uVar7 = FUN_0041fa24(local_b0);
    cVar2 = FUN_0041c41c(uVar11,param_3,uVar7);
    p_Var3 = local_b0;
    uVar11 = local_c8;
    if (cVar2 != '\0') {
      local_b8 = local_b0;
      plVar9 = (long *)FUN_00421b18(local_c8);
      uVar11 = local_c8;
      if (p_Var3 == (_Rb_tree_node_base *)*plVar9) {
        pp_Var8 = (_Rb_tree_node_base **)FUN_00421b18(local_c8);
        pp_Var10 = (_Rb_tree_node_base **)FUN_00421b18(local_c8);
        std::pair<std::_Rb_tree_node_base*,std::_Rb_tree_node_base*>::
        pair<std::_Rb_tree_node_base*&,std::_Rb_tree_node_base*&,true>
                  ((pair<std::_Rb_tree_node_base*,std::_Rb_tree_node_base*> *)local_90,pp_Var8,
                   pp_Var10);
        return local_90[0];
      }
      puVar6 = (undefined8 *)FUN_00421b30(&local_b8);
      uVar7 = FUN_0041fa24(*puVar6);
      cVar2 = FUN_0041c41c(uVar11,uVar7,param_3);
      if (cVar2 == '\0') {
        uVar11 = FUN_004219c8(local_c8,param_3);
        return uVar11;
      }
      lVar5 = FUN_0041dbcc(local_b8);
      if (lVar5 == 0) {
        local_70 = (_Rb_tree_node_base *)0x0;
        std::pair<std::_Rb_tree_node_base*,std::_Rb_tree_node_base*>::
        pair<std::_Rb_tree_node_base*&,true>
                  ((pair<std::_Rb_tree_node_base*,std::_Rb_tree_node_base*> *)local_80,&local_70,
                   &local_b8);
        return local_80[0];
      }
      std::pair<std::_Rb_tree_node_base*,std::_Rb_tree_node_base*>::
      pair<std::_Rb_tree_node_base*&,std::_Rb_tree_node_base*&,true>
                ((pair<std::_Rb_tree_node_base*,std::_Rb_tree_node_base*> *)local_68,&local_b0,
                 &local_b0);
      return local_68[0];
    }
    uVar7 = FUN_0041fa24(local_b0);
    cVar2 = FUN_0041c41c(uVar11,uVar7,param_3);
    p_Var3 = local_b0;
    if (cVar2 == '\0') {
      local_8 = (_Rb_tree_node_base *)0x0;
      std::pair<std::_Rb_tree_node_base*,std::_Rb_tree_node_base*>::
      pair<std::_Rb_tree_node_base*&,true>
                ((pair<std::_Rb_tree_node_base*,std::_Rb_tree_node_base*> *)local_18,&local_b0,
                 &local_8);
      return local_18[0];
    }
    local_c0 = local_b0;
    plVar9 = (long *)FUN_004219b0(local_c8);
    uVar11 = local_c8;
    if (p_Var3 == (_Rb_tree_node_base *)*plVar9) {
      local_48 = (_Rb_tree_node_base *)0x0;
      pp_Var8 = (_Rb_tree_node_base **)FUN_004219b0(local_c8);
      std::pair<std::_Rb_tree_node_base*,std::_Rb_tree_node_base*>::
      pair<std::_Rb_tree_node_base*&,true>
                ((pair<std::_Rb_tree_node_base*,std::_Rb_tree_node_base*> *)local_58,&local_48,
                 pp_Var8);
      return local_58[0];
    }
    puVar6 = (undefined8 *)FUN_0041af3c(&local_c0);
    uVar7 = FUN_0041fa24(*puVar6);
    cVar2 = FUN_0041c41c(uVar11,param_3,uVar7);
    if (cVar2 == '\0') {
      uVar11 = FUN_004219c8(local_c8,param_3);
      return uVar11;
    }
    lVar5 = FUN_0041dbcc(local_b0);
    if (lVar5 == 0) {
      local_30 = (_Rb_tree_node_base *)0x0;
      std::pair<std::_Rb_tree_node_base*,std::_Rb_tree_node_base*>::
      pair<std::_Rb_tree_node_base*&,true>
                ((pair<std::_Rb_tree_node_base*,std::_Rb_tree_node_base*> *)local_40,&local_30,
                 &local_b0);
      return local_40[0];
    }
    std::pair<std::_Rb_tree_node_base*,std::_Rb_tree_node_base*>::
    pair<std::_Rb_tree_node_base*&,std::_Rb_tree_node_base*&,true>
              ((pair<std::_Rb_tree_node_base*,std::_Rb_tree_node_base*> *)local_28,&local_c0,
               &local_c0);
    return local_28[0];
  }
  lVar5 = FUN_00421998(local_c8);
  uVar11 = local_c8;
  if (lVar5 != 0) {
    puVar6 = (undefined8 *)FUN_004219b0(local_c8);
    uVar7 = FUN_0041fa24(*puVar6);
    cVar2 = FUN_0041c41c(uVar11,uVar7,param_3);
    if (cVar2 != '\0') {
      bVar1 = true;
      goto LAB_0041fbe8;
    }
  }
  bVar1 = false;
LAB_0041fbe8:
  if (bVar1) {
    local_98 = (_Rb_tree_node_base *)0x0;
    pp_Var8 = (_Rb_tree_node_base **)FUN_004219b0(local_c8);
    std::pair<std::_Rb_tree_node_base*,std::_Rb_tree_node_base*>::
    pair<std::_Rb_tree_node_base*&,true>
              ((pair<std::_Rb_tree_node_base*,std::_Rb_tree_node_base*> *)local_a8,&local_98,pp_Var8
              );
  }
  else {
    local_a8[0] = FUN_004219c8(local_c8,param_3);
  }
  return local_a8[0];
}

