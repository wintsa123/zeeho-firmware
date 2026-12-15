// 功能：vector：重新分配存储空间并插入元素。
// rea decompile_all
// name: std::vector<std::weak_ptr<mmi::vehicle_controller::IVehicleControllerSettingsObserver>,std::allocator<std::weak_ptr<mmi::vehicle_controller::IVehicleControllerSettingsObserver>>>::_M_realloc_insert<std::weak_ptr<mmi::vehicle_controller::IVehicleControllerSettingsObserver>>
// address: 0x1ddad8
// body: available
// range: 0x1ddad8-0x1ddc63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ae6e1d0c14cde95a13070b53df0c9dcb6b44b1f9bdc82640159729a664cf088
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* void std::vector<std::weak_ptr<mmi::vehicle_controller::IVehicleControllerSettingsObserver>,
   std::allocator<std::weak_ptr<mmi::vehicle_controller::IVehicleControllerSettingsObserver> >
   >::_M_realloc_insert<std::weak_ptr<mmi::vehicle_controller::IVehicleControllerSettingsObserver>
   >(__gnu_cxx::__normal_iterator<std::weak_ptr<mmi::vehicle_controller::IVehicleControllerSettingsObserver>*,
   std::vector<std::weak_ptr<mmi::vehicle_controller::IVehicleControllerSettingsObserver>,
   std::allocator<std::weak_ptr<mmi::vehicle_controller::IVehicleControllerSettingsObserver> > > >,
   std::weak_ptr<mmi::vehicle_controller::IVehicleControllerSettingsObserver>&&) */

void __thiscall
std::
vector<std::weak_ptr<mmi::vehicle_controller::IVehicleControllerSettingsObserver>,std::allocator<std::weak_ptr<mmi::vehicle_controller::IVehicleControllerSettingsObserver>>>
::_M_realloc_insert<std::weak_ptr<mmi::vehicle_controller::IVehicleControllerSettingsObserver>>
          (vector<std::weak_ptr<mmi::vehicle_controller::IVehicleControllerSettingsObserver>,std::allocator<std::weak_ptr<mmi::vehicle_controller::IVehicleControllerSettingsObserver>>>
           *this,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  bool bVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  ulong uVar6;
  ulong uVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  ulong uVar11;
  long lVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  long lVar15;
  
  puVar4 = *(undefined8 **)this;
  puVar14 = *(undefined8 **)(this + 8);
  lVar15 = (long)param_2 - (long)puVar4;
  uVar6 = (long)puVar14 - (long)puVar4 >> 4;
  if (uVar6 == 0) {
    uVar7 = 1;
LAB_001ddc30:
    uVar11 = uVar7 << 4;
LAB_001ddb24:
    puVar5 = operator_new(uVar11);
    lVar12 = (long)puVar5 + uVar11;
    puVar13 = puVar5 + 2;
    puVar4 = *(undefined8 **)this;
    puVar14 = *(undefined8 **)(this + 8);
  }
  else {
    uVar7 = uVar6 * 2;
    uVar11 = 0xfffffffffffffff0;
    if ((uVar7 < uVar6) || (0xfffffffffffffff < uVar7)) goto LAB_001ddb24;
    if (uVar7 != 0) goto LAB_001ddc30;
    puVar13 = (undefined8 *)0x10;
    lVar12 = 0;
    puVar5 = (undefined8 *)0x0;
  }
  uVar1 = param_3[1];
  *(undefined8 *)((long)puVar5 + lVar15) = *param_3;
  *(undefined8 *)((long)puVar5 + lVar15 + 8) = uVar1;
  *param_3 = 0;
  param_3[1] = 0;
  if (param_2 == puVar4) {
    if (param_2 == puVar14) goto LAB_001ddc04;
LAB_001ddb98:
    puVar9 = param_2;
    puVar8 = puVar13;
    do {
      uVar1 = *puVar9;
      uVar2 = puVar9[1];
      puVar9[1] = 0;
      puVar10 = puVar9 + 2;
      *puVar9 = 0;
      *puVar8 = uVar1;
      puVar8[1] = uVar2;
      puVar8 = puVar8 + 2;
      puVar9 = puVar10;
    } while (puVar14 != puVar10);
    puVar13 = (undefined8 *)
              ((long)puVar13 + ((long)puVar14 - (long)(param_2 + 2) & 0xfffffffffffffff0U) + 0x10);
    if (puVar14 == puVar4) goto LAB_001ddc04;
    puVar8 = puVar4 + 2;
  }
  else {
    puVar8 = puVar4;
    puVar13 = puVar5;
    do {
      uVar1 = puVar8[1];
      *puVar13 = *puVar8;
      puVar13[1] = uVar1;
      puVar8[1] = 0;
      puVar13 = puVar13 + 2;
      puVar9 = puVar8 + 2;
      *puVar8 = 0;
      puVar8 = puVar9;
    } while (param_2 != puVar9);
    puVar13 = (undefined8 *)
              ((long)puVar5 + ((long)param_2 - (long)(puVar4 + 2) & 0xfffffffffffffff0U) + 0x20);
    puVar8 = puVar4 + 2;
    if (param_2 != puVar14) goto LAB_001ddb98;
  }
  do {
    if ((_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)puVar4[1] !=
        (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
      _Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_weak_release
                ((_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)puVar4[1]);
    }
    bVar3 = puVar8 != puVar14;
    puVar4 = puVar8;
    puVar8 = puVar8 + 2;
  } while (bVar3);
  puVar4 = *(undefined8 **)this;
LAB_001ddc04:
  if (puVar4 != (undefined8 *)0x0) {
    operator_delete(puVar4);
  }
  *(undefined8 **)this = puVar5;
  *(undefined8 **)(this + 8) = puVar13;
  *(long *)(this + 0x10) = lVar12;
  return;
}

