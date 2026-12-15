// 功能：vector：重新分配存储空间并插入元素。
// rea decompile_all
// name: std::vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>::_M_realloc_insert<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>const&>
// address: 0x26e9e8
// body: available
// range: 0x26e9e8-0x26ec7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0026ea68) */
/* WARNING: Removing unreachable block (ram,0x0026eb68) */
/* WARNING: Removing unreachable block (ram,0x0026eb78) */
/* void std::vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,
   std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult> >
   >::_M_realloc_insert<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>
   const&>(__gnu_cxx::__normal_iterator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>*,
   std::vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,
   std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult> > > >,
   std::shared_ptr<CarbitECSDK::OTAManager::OTAResult> const&) */

void __thiscall
std::
vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
::_M_realloc_insert<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>const&>
          (vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
           *this,undefined8 *param_2,undefined8 *param_3)

{
  long *plVar1;
  int *piVar2;
  long lVar3;
  int iVar4;
  long lVar5;
  char cVar6;
  bool bVar7;
  ulong uVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  ulong uVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  long lVar15;
  long *plVar16;
  ulong uVar17;
  long lVar18;
  undefined8 *puVar19;
  undefined8 *puVar20;
  
  lVar15 = (long)param_2 - *(long *)this;
  uVar8 = *(long *)(this + 8) - *(long *)this >> 4;
  if (uVar8 == 0) {
    uVar11 = 1;
LAB_0026ebf0:
    uVar17 = uVar11 << 4;
LAB_0026ea30:
    puVar9 = operator_new(uVar17);
    lVar18 = (long)puVar9 + uVar17;
    puVar20 = puVar9 + 2;
  }
  else {
    uVar11 = uVar8 * 2;
    uVar17 = 0xfffffffffffffff0;
    if ((uVar11 < uVar8) || (0xfffffffffffffff < uVar11)) goto LAB_0026ea30;
    if (uVar11 != 0) goto LAB_0026ebf0;
    puVar20 = (undefined8 *)0x10;
    lVar18 = 0;
    puVar9 = (undefined8 *)0x0;
  }
  lVar3 = (long)puVar9 + lVar15;
  if (lVar3 == 0) {
LAB_0026ea74:
    puVar12 = *(undefined8 **)this;
    puVar19 = *(undefined8 **)(this + 8);
    if (puVar12 != param_2) goto LAB_0026ea84;
LAB_0026ec48:
    if (param_2 == puVar19) goto LAB_0026ebc0;
LAB_0026ead4:
    puVar13 = param_2;
    puVar14 = puVar20;
    do {
      if (puVar14 != (undefined8 *)0x0) {
        uVar10 = puVar13[1];
        *puVar14 = *puVar13;
        puVar14[1] = uVar10;
        *puVar13 = 0;
        puVar13[1] = 0;
      }
      puVar13 = puVar13 + 2;
      puVar14 = puVar14 + 2;
    } while (puVar13 != puVar19);
    puVar20 = (undefined8 *)
              ((long)puVar20 + ((long)puVar19 - (long)(param_2 + 2) & 0xfffffffffffffff0U) + 0x10);
    if (puVar12 == puVar19) goto LAB_0026ebc0;
    puVar13 = puVar12 + 2;
  }
  else {
    lVar5 = param_3[1];
    *(undefined8 *)((long)puVar9 + lVar15) = *param_3;
    *(long *)(lVar3 + 8) = lVar5;
    if (lVar5 == 0) goto LAB_0026ea74;
    piVar2 = (int *)(lVar5 + 8);
    do {
      cVar6 = '\x01';
      bVar7 = (bool)ExclusiveMonitorPass(piVar2,0x10);
      if (bVar7) {
        *piVar2 = *piVar2 + 1;
        cVar6 = ExclusiveMonitorsStatus();
      }
    } while (cVar6 != '\0');
    puVar12 = *(undefined8 **)this;
    puVar19 = *(undefined8 **)(this + 8);
    if (puVar12 == param_2) goto LAB_0026ec48;
LAB_0026ea84:
    puVar20 = puVar12;
    puVar13 = puVar9;
    do {
      if (puVar13 != (undefined8 *)0x0) {
        *puVar13 = *puVar20;
        puVar13[1] = 0;
        uVar10 = puVar20[1];
        puVar20[1] = 0;
        puVar13[1] = uVar10;
        *puVar20 = 0;
      }
      puVar20 = puVar20 + 2;
      puVar13 = puVar13 + 2;
    } while (param_2 != puVar20);
    puVar13 = puVar12 + 2;
    puVar20 = (undefined8 *)((long)puVar9 + (long)param_2 + (0x20 - (long)puVar13));
    if (param_2 != puVar19) goto LAB_0026ead4;
  }
  while( true ) {
    plVar16 = (long *)puVar12[1];
    if (plVar16 != (long *)0x0) {
      plVar1 = plVar16 + 1;
      do {
        lVar15 = *plVar1;
        cVar6 = '\x01';
        bVar7 = (bool)ExclusiveMonitorPass(plVar1,0x10);
        if (bVar7) {
          *(int *)plVar1 = (int)lVar15 + -1;
          cVar6 = ExclusiveMonitorsStatus();
        }
      } while (cVar6 != '\0');
      if ((int)lVar15 == 1) {
        (**(code **)(*plVar16 + 0x10))(plVar16);
        piVar2 = (int *)((long)plVar16 + 0xc);
        do {
          iVar4 = *piVar2;
          cVar6 = '\x01';
          bVar7 = (bool)ExclusiveMonitorPass(piVar2,0x10);
          if (bVar7) {
            *piVar2 = iVar4 + -1;
            cVar6 = ExclusiveMonitorsStatus();
          }
        } while (cVar6 != '\0');
        if (iVar4 == 1) {
          (**(code **)(*plVar16 + 0x18))(plVar16);
        }
      }
    }
    if (puVar13 == puVar19) break;
    puVar12 = puVar13;
    puVar13 = puVar13 + 2;
  }
  puVar19 = *(undefined8 **)this;
LAB_0026ebc0:
  if (puVar19 != (undefined8 *)0x0) {
    operator_delete(puVar19);
  }
  *(undefined8 **)this = puVar9;
  *(undefined8 **)(this + 8) = puVar20;
  *(long *)(this + 0x10) = lVar18;
  return;
}

