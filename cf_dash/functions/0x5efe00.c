// 功能：功能未能确认；记录 PageManager 日志“page is already exist”。
// rea decompile_all
// name: FUN_005efe00
// address: 0x5efe00
// body: available
// range: 0x5efe00-0x5f049f inclusive
// range: 0x5f04c8-0x5f0513 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_005efe00(long param_1,undefined8 *param_2)

{
  void *__s2;
  undefined8 *puVar1;
  QTextStream QVar2;
  char cVar3;
  bool bVar4;
  QTextStream *this;
  char **ppcVar5;
  code *pcVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  long *plVar13;
  size_t sVar14;
  ulong uVar15;
  undefined8 *puVar16;
  long lVar17;
  long lVar18;
  ulong uVar19;
  undefined1 auVar20 [16];
  undefined1 auStack_d0 [8];
  undefined4 local_c8 [2];
  undefined8 local_c0;
  undefined4 *local_b8;
  undefined4 *puStack_b0;
  undefined8 local_a8;
  QTextStream *local_30;
  QArrayData *local_28;
  char **local_20;
  char *pcStack_18;
  char *local_10;
  char *pcStack_8;
  
  uVar15 = 0;
  _mmi_vlog(3,"PageManager",0x13c,"pageId %s",*param_2);
  lVar10 = *(long *)(param_1 + 0x58);
  if (lVar10 != *(long *)(param_1 + 0x60)) {
    do {
      plVar13 = *(long **)(lVar10 + uVar15 * 8);
      (**(code **)(*plVar13 + 0xc0))(&local_20,plVar13);
      ppcVar5 = local_20;
      sVar14 = param_2[1];
      if (((char *)sVar14 == pcStack_18) &&
         ((sVar14 == 0 || (iVar8 = memcmp((void *)*param_2,local_20,sVar14), iVar8 == 0)))) {
        if (ppcVar5 != &local_10) {
          operator_delete(ppcVar5);
        }
        _mmi_vlog(3,"PageManager",0x13f,"page is already exist");
        return;
      }
      if (ppcVar5 != &local_10) {
        operator_delete(ppcVar5);
      }
      lVar10 = *(long *)(param_1 + 0x58);
      uVar15 = uVar15 + 1;
    } while (uVar15 < (ulong)(*(long *)(param_1 + 0x60) - lVar10 >> 3));
  }
  lVar10 = FUN_005ef858();
  local_20 = (char **)&DAT_3b00000002;
  pcStack_18 = "../../CfZeehoDashboard/base/pagefactory.h";
  local_10 = "createPage";
  pcStack_8 = "default";
  QMessageLogger::debug();
  this = local_30;
                    /* try { // try from 005eff60 to 005eff63 has its CatchHandler @ 005f04a0 */
  QString::fromUtf8_helper("createPage:",0xb);
                    /* try { // try from 005eff6c to 005eff6f has its CatchHandler @ 005f04b8 */
  QTextStream::operator<<(this,(QString *)&local_28);
  if (*(int *)local_28 == 0) {
LAB_005f0258:
    QArrayData::deallocate(local_28,2,8);
    QVar2 = local_30[0x20];
  }
  else {
    if (*(int *)local_28 != -1) {
      do {
        iVar8 = *(int *)local_28;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(local_28,0x10);
        if (bVar4) {
          *(int *)local_28 = iVar8 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar8 + -1 == 0) goto LAB_005f0258;
    }
    QVar2 = local_30[0x20];
  }
  if (QVar2 != (QTextStream)0x0) {
                    /* try { // try from 005f0278 to 005f028b has its CatchHandler @ 005f04a0 */
    QTextStream::operator<<(local_30,' ');
  }
                    /* try { // try from 005effac to 005effaf has its CatchHandler @ 005f04a0 */
  QTextStream::operator<<(local_30,*(ulong *)(lVar10 + 0x28));
  if (local_30[0x20] != (QTextStream)0x0) {
    QTextStream::operator<<(local_30,' ');
  }
  QDebug::~QDebug((QDebug *)&local_30);
  if (*(long *)(lVar10 + 0x10) == 0) goto LAB_005f0074;
  __s2 = (void *)*param_2;
  uVar15 = param_2[1];
  lVar12 = *(long *)(lVar10 + 0x10);
  lVar17 = lVar10 + 8;
  do {
    while( true ) {
      lVar18 = lVar12;
      uVar19 = *(ulong *)(lVar18 + 0x28);
      sVar14 = uVar19;
      if (uVar15 < uVar19) {
        sVar14 = uVar15;
      }
      if (sVar14 != 0) break;
LAB_005f0008:
      uVar11 = uVar19 - uVar15;
      if (0x7fffffff < (long)uVar11) goto LAB_005f0084;
      if (-0x80000001 < (long)uVar11) goto LAB_005f001c;
LAB_005f0020:
      plVar13 = (long *)(lVar18 + 0x18);
      lVar12 = *plVar13;
      lVar18 = lVar17;
      if (*plVar13 == 0) goto LAB_005f0028;
    }
    uVar7 = memcmp(*(void **)(lVar18 + 0x20),__s2,sVar14);
    uVar11 = (ulong)uVar7;
    if (uVar7 == 0) goto LAB_005f0008;
LAB_005f001c:
    if ((int)uVar11 < 0) goto LAB_005f0020;
LAB_005f0084:
    lVar12 = *(long *)(lVar18 + 0x10);
    lVar17 = lVar18;
  } while (*(long *)(lVar18 + 0x10) != 0);
LAB_005f0028:
  if (lVar10 + 8 == lVar18) goto LAB_005f0074;
  uVar19 = *(ulong *)(lVar18 + 0x28);
  sVar14 = uVar15;
  if (uVar19 < uVar15) {
    sVar14 = uVar19;
  }
  if (sVar14 == 0) {
LAB_005f0054:
    uVar11 = uVar15 - uVar19;
    if ((long)uVar11 < 0x80000000) {
      if ((long)uVar11 < -0x80000000) goto LAB_005f0074;
      goto LAB_005f0070;
    }
  }
  else {
    uVar7 = memcmp(__s2,*(void **)(lVar18 + 0x20),sVar14);
    uVar11 = (ulong)uVar7;
    if (uVar7 == 0) goto LAB_005f0054;
LAB_005f0070:
    if ((int)uVar11 < 0) {
LAB_005f0074:
      local_20 = (char **)0x0;
                    /* WARNING: Does not return */
      pcVar6 = (code *)SoftwareBreakpoint(1000,0x5f0084);
      (*pcVar6)();
    }
  }
  if (*(long *)(lVar18 + 0x50) == 0) {
    auVar20 = std::__throw_bad_function_call();
    local_b8 = local_c8;
    local_c8[0] = 0;
    local_c0 = 0;
    local_a8 = 0;
    puStack_b0 = local_b8;
                    /* try { // try from 005f04f8 to 005f04fb has its CatchHandler @ 005f0514 */
    FUN_005efe00(auVar20._0_8_,auVar20._8_8_,auStack_d0);
    FUN_005b9fd0(auStack_d0,local_c0);
    return;
  }
  local_20 = (char **)(**(code **)(lVar18 + 0x58))();
  (**(code **)((long)*local_20 + 0x68))();
  puVar16 = *(undefined8 **)(param_1 + 0x58);
  puVar1 = *(undefined8 **)(param_1 + 0x60);
  if (puVar1 == puVar16) {
    _mmi_vlog(3,"PageManager",0x155,"off page list is empty");
    puVar16 = *(undefined8 **)(param_1 + 0x60);
    if (puVar16 == *(undefined8 **)(param_1 + 0x68)) {
      FUN_005f3058(param_1 + 0x58,puVar16,&local_20);
    }
    else {
      *puVar16 = local_20;
      *(undefined8 **)(param_1 + 0x60) = puVar16 + 1;
    }
    (**(code **)((long)*local_20 + 0x70))(local_20,*(undefined4 *)(param_1 + 0x98));
    (**(code **)((long)*local_20 + 0x98))(local_20);
    return;
  }
  lVar12 = (long)puVar1 - (long)puVar16;
  lVar10 = lVar12 >> 5;
  if (0 < lVar10) {
    do {
      iVar8 = (**(code **)(*(long *)*puVar16 + 0xb8))((long *)*puVar16);
      iVar9 = (**(code **)((long)*local_20 + 0xb8))(local_20);
      if (iVar9 <= iVar8) goto LAB_005f01c4;
      iVar8 = (**(code **)(*(long *)puVar16[1] + 0xb8))((long *)puVar16[1]);
      iVar9 = (**(code **)((long)*local_20 + 0xb8))(local_20);
      if (iVar9 <= iVar8) {
        puVar16 = puVar16 + 1;
        goto LAB_005f01c4;
      }
      iVar8 = (**(code **)(*(long *)puVar16[2] + 0xb8))((long *)puVar16[2]);
      iVar9 = (**(code **)((long)*local_20 + 0xb8))(local_20);
      if (iVar9 <= iVar8) {
        puVar16 = puVar16 + 2;
        goto LAB_005f01c4;
      }
      iVar8 = (**(code **)(*(long *)puVar16[3] + 0xb8))((long *)puVar16[3]);
      iVar9 = (**(code **)((long)*local_20 + 0xb8))(local_20);
      if (iVar9 <= iVar8) {
        puVar16 = puVar16 + 3;
        goto LAB_005f01c4;
      }
      puVar16 = puVar16 + 4;
      lVar10 = lVar10 + -1;
    } while (lVar10 != 0);
    lVar12 = (long)puVar1 - (long)puVar16;
  }
  lVar12 = lVar12 >> 3;
  if (lVar12 == 2) {
LAB_005f041c:
    iVar8 = (**(code **)(*(long *)*puVar16 + 0xb8))((long *)*puVar16);
    iVar9 = (**(code **)((long)*local_20 + 0xb8))(local_20);
    if (iVar9 <= iVar8) goto LAB_005f01c4;
    puVar16 = puVar16 + 1;
  }
  else {
    if (lVar12 == 3) {
      iVar8 = (**(code **)(*(long *)*puVar16 + 0xb8))((long *)*puVar16);
      iVar9 = (**(code **)((long)*local_20 + 0xb8))(local_20);
      if (iVar9 <= iVar8) goto LAB_005f01c4;
      puVar16 = puVar16 + 1;
      goto LAB_005f041c;
    }
    if (lVar12 != 1) {
      puVar16 = puVar1;
      goto LAB_005f01c4;
    }
  }
  iVar8 = (**(code **)(*(long *)*puVar16 + 0xb8))((long *)*puVar16);
  iVar9 = (**(code **)((long)*local_20 + 0xb8))(local_20);
  if (iVar8 < iVar9) {
    puVar16 = puVar1;
  }
LAB_005f01c4:
  if (*(undefined8 **)(param_1 + 0x58) == puVar16) {
    _mmi_vlog(3,"PageManager",0x14c,"insert to show page");
    (**(code **)(*(long *)**(undefined8 **)(param_1 + 0x58) + 0xa8))
              ((long *)**(undefined8 **)(param_1 + 0x58));
    (**(code **)((long)*local_20 + 0x70))(local_20,*(undefined4 *)(param_1 + 0x98));
    (**(code **)((long)*local_20 + 0x98))(local_20);
  }
  ppcVar5 = local_20;
  puVar1 = *(undefined8 **)(param_1 + 0x60);
  if (puVar1 == *(undefined8 **)(param_1 + 0x68)) {
    FUN_005f3058(param_1 + 0x58,puVar16,&local_20);
  }
  else if (puVar1 == puVar16) {
    *puVar16 = local_20;
    *(undefined8 **)(param_1 + 0x60) = puVar16 + 1;
  }
  else {
    *puVar1 = puVar1[-1];
    *(undefined8 **)(param_1 + 0x60) = puVar1 + 1;
    if (puVar16 != puVar1 + -1) {
      sVar14 = (long)(puVar1 + -1) - (long)puVar16;
      memmove((void *)((long)puVar1 - sVar14),puVar16,sVar14);
    }
    *puVar16 = ppcVar5;
  }
  _mmi_vlog(3,"PageManager",0x153,"insert to back");
  return;
}

