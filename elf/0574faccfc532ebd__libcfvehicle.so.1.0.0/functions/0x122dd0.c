// 功能：vector：重新分配存储空间并插入元素。
// rea decompile_all
// name: std::vector<std::weak_ptr<mmi::vehicle::IVehichleInfoObserver>,std::allocator<std::weak_ptr<mmi::vehicle::IVehichleInfoObserver>>>::_M_realloc_insert<std::weak_ptr<mmi::vehicle::IVehichleInfoObserver>>
// address: 0x122dd0
// body: available
// range: 0x122dd0-0x122fab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: dbf6e270db08ac1fba7524aaccafd4397790872c4c943adbc489390d35ee3d79
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00122f18) */
/* void std::vector<std::weak_ptr<mmi::vehicle::IVehichleInfoObserver>,
   std::allocator<std::weak_ptr<mmi::vehicle::IVehichleInfoObserver> >
   >::_M_realloc_insert<std::weak_ptr<mmi::vehicle::IVehichleInfoObserver>
   >(__gnu_cxx::__normal_iterator<std::weak_ptr<mmi::vehicle::IVehichleInfoObserver>*,
   std::vector<std::weak_ptr<mmi::vehicle::IVehichleInfoObserver>,
   std::allocator<std::weak_ptr<mmi::vehicle::IVehichleInfoObserver> > > >,
   std::weak_ptr<mmi::vehicle::IVehichleInfoObserver>&&) */

void __thiscall
std::
vector<std::weak_ptr<mmi::vehicle::IVehichleInfoObserver>,std::allocator<std::weak_ptr<mmi::vehicle::IVehichleInfoObserver>>>
::_M_realloc_insert<std::weak_ptr<mmi::vehicle::IVehichleInfoObserver>>
          (vector<std::weak_ptr<mmi::vehicle::IVehichleInfoObserver>,std::allocator<std::weak_ptr<mmi::vehicle::IVehichleInfoObserver>>>
           *this,undefined8 *param_2,undefined8 *param_3)

{
  int *piVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  char cVar5;
  bool bVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  long *plVar9;
  ulong uVar10;
  ulong uVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  ulong uVar15;
  long lVar16;
  undefined8 *puVar17;
  undefined8 *puVar18;
  long lVar19;
  
  puVar7 = *(undefined8 **)this;
  puVar18 = *(undefined8 **)(this + 8);
  lVar19 = (long)param_2 - (long)puVar7;
  uVar10 = (long)puVar18 - (long)puVar7 >> 4;
  if (uVar10 == 0) {
    uVar11 = 1;
LAB_00122f78:
    uVar15 = uVar11 << 4;
LAB_00122e1c:
    puVar8 = operator_new(uVar15);
    lVar16 = (long)puVar8 + uVar15;
    puVar17 = puVar8 + 2;
    puVar7 = *(undefined8 **)this;
    puVar18 = *(undefined8 **)(this + 8);
  }
  else {
    uVar11 = uVar10 * 2;
    uVar15 = 0xfffffffffffffff0;
    if ((uVar11 < uVar10) || (0xfffffffffffffff < uVar11)) goto LAB_00122e1c;
    if (uVar11 != 0) goto LAB_00122f78;
    puVar17 = (undefined8 *)0x10;
    lVar16 = 0;
    puVar8 = (undefined8 *)0x0;
  }
  uVar3 = param_3[1];
  *(undefined8 *)((long)puVar8 + lVar19) = *param_3;
  *(undefined8 *)((long)puVar8 + lVar19 + 8) = uVar3;
  *param_3 = 0;
  param_3[1] = 0;
  if (param_2 == puVar7) {
    if (param_2 == puVar18) goto LAB_00122f4c;
LAB_00122e90:
    puVar13 = param_2;
    puVar12 = puVar17;
    do {
      uVar3 = *puVar13;
      uVar4 = puVar13[1];
      puVar13[1] = 0;
      puVar14 = puVar13 + 2;
      *puVar13 = 0;
      *puVar12 = uVar3;
      puVar12[1] = uVar4;
      puVar12 = puVar12 + 2;
      puVar13 = puVar14;
    } while (puVar18 != puVar14);
    puVar17 = (undefined8 *)
              ((long)puVar17 + ((long)puVar18 - (long)(param_2 + 2) & 0xfffffffffffffff0U) + 0x10);
    if (puVar18 == puVar7) goto LAB_00122f4c;
  }
  else {
    puVar12 = puVar7;
    puVar17 = puVar8;
    do {
      uVar3 = puVar12[1];
      *puVar17 = *puVar12;
      puVar17[1] = uVar3;
      puVar12[1] = 0;
      puVar17 = puVar17 + 2;
      puVar13 = puVar12 + 2;
      *puVar12 = 0;
      puVar12 = puVar13;
    } while (param_2 != puVar13);
    puVar17 = (undefined8 *)
              ((long)puVar8 + ((long)param_2 - (long)(puVar7 + 2) & 0xfffffffffffffff0U) + 0x20);
    if (param_2 != puVar18) goto LAB_00122e90;
  }
  puVar12 = puVar7 + 2;
  do {
    while( true ) {
      plVar9 = (long *)puVar7[1];
      puVar7 = puVar12;
      if (plVar9 != (long *)0x0) break;
LAB_00122efc:
      bVar6 = puVar12 == puVar18;
      puVar12 = puVar12 + 2;
      if (bVar6) goto LAB_00122f48;
    }
    piVar1 = (int *)((long)plVar9 + 0xc);
    do {
      iVar2 = *piVar1;
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar6) {
        *piVar1 = iVar2 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if (iVar2 != 1) goto LAB_00122efc;
    (**(code **)(*plVar9 + 0x18))();
    bVar6 = puVar12 != puVar18;
    puVar12 = puVar12 + 2;
  } while (bVar6);
LAB_00122f48:
  puVar7 = *(undefined8 **)this;
LAB_00122f4c:
  if (puVar7 != (undefined8 *)0x0) {
    operator_delete(puVar7);
  }
  *(undefined8 **)this = puVar8;
  *(undefined8 **)(this + 8) = puVar17;
  *(long *)(this + 0x10) = lVar16;
  return;
}

