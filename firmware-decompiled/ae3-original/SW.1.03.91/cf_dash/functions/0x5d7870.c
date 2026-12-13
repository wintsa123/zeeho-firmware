// 功能：功能未能确认；可见对 QMutex::lock、QVariant::cmp 的调用。
// rea decompile_all
// name: FUN_005d7870
// address: 0x5d7870
// body: available
// range: 0x5d7870-0x5d7b43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_005d7870(undefined8 param_1,undefined8 param_2,long *param_3,long param_4)

{
  long lVar1;
  undefined8 *puVar2;
  int iVar3;
  bool bVar4;
  char cVar5;
  long lVar6;
  uint *puVar7;
  undefined1 uVar8;
  ulong uVar9;
  QVariant *pQVar10;
  undefined8 *puVar11;
  long local_40;
  QArrayData *local_38;
  undefined4 local_30;
  undefined8 local_28;
  undefined4 local_20;
  undefined8 local_18;
  undefined4 local_10;
  undefined8 local_8;
  
  QMutex::lock();
  local_40 = 0;
                    /* try { // try from 005d78b4 to 005d78b7 has its CatchHandler @ 005d7b6c */
  cVar5 = FUN_005d5db0(param_1,param_2,&local_40,param_4);
  uVar8 = 0;
  if (cVar5 == '\0') goto LAB_005d7aec;
  lVar6 = *param_3;
  lVar1 = lVar6 + 0x10;
  puVar2 = (undefined8 *)(lVar1 + (long)*(int *)(lVar6 + 0xc) * 8);
  puVar11 = (undefined8 *)(lVar1 + (long)*(int *)(lVar6 + 8) * 8);
  if (puVar2 == puVar11) {
LAB_005d7b1c:
    if (param_4 != 0) {
                    /* try { // try from 005d7b28 to 005d7b2b has its CatchHandler @ 005d7b6c */
      FUN_005c21b8(param_4);
    }
    uVar8 = 1;
    goto LAB_005d7aec;
  }
  pQVar10 = *(QVariant **)(lVar1 + (long)*(int *)(lVar6 + 8) * 8);
  if (0 < *(long *)(pQVar10 + 0x20)) {
    do {
      local_38 = (QArrayData *)0x0;
      local_30 = 0x80000000;
      local_28 = 0;
      local_20 = 0x80000000;
      local_18 = 0;
      local_10 = 0x80000000;
      local_8 = 0x32;
                    /* try { // try from 005d7938 to 005d7a37 has its CatchHandler @ 005d7b80 */
      QVariant::operator=((QVariant *)&local_38,pQVar10);
      QVariant::operator=((QVariant *)&local_28,pQVar10);
      QVariant::operator=((QVariant *)&local_18,pQVar10 + 0x10);
      local_8 = *(undefined8 *)(pQVar10 + 0x20);
      puVar7 = *(uint **)(local_40 + 0x58);
      if (puVar7[2] != puVar7[3]) {
        uVar9 = 0;
        do {
          lVar1 = local_40;
          iVar3 = (int)uVar9;
          if (1 < *puVar7) {
            FUN_005db8e8(local_40 + 0x58,*(undefined4 *)(*(long *)(local_40 + 0x58) + 4));
          }
          cVar5 = QVariant::cmp(*(QVariant **)
                                 (*(long *)(lVar1 + 0x58) +
                                  ((long)*(int *)(*(long *)(lVar1 + 0x58) + 8) + (long)iVar3) * 8 +
                                 0x10));
          lVar1 = local_40;
          if (cVar5 != '\0') {
            if (-1 < iVar3) {
              if (1 < **(uint **)(local_40 + 0x58)) {
                FUN_005db8e8(local_40 + 0x58,(*(uint **)(local_40 + 0x58))[1]);
              }
              pQVar10 = *(QVariant **)
                         (*(long *)(lVar1 + 0x58) +
                          ((long)*(int *)(*(long *)(lVar1 + 0x58) + 8) + (long)iVar3) * 8 + 0x10);
              QVariant::operator=(pQVar10,(QVariant *)&local_38);
              QVariant::operator=(pQVar10 + 0x10,(QVariant *)&local_28);
              QVariant::operator=(pQVar10 + 0x20,(QVariant *)&local_18);
              *(undefined8 *)(pQVar10 + 0x30) = local_8;
              goto LAB_005d7a40;
            }
            break;
          }
          puVar7 = *(uint **)(local_40 + 0x58);
          uVar9 = uVar9 + 1;
        } while (uVar9 < (ulong)(long)(int)(puVar7[3] - puVar7[2]));
      }
                    /* try { // try from 005d7b3c to 005d7b3f has its CatchHandler @ 005d7b80 */
      FUN_005d8b78(local_40 + 0x58,(QVariant *)&local_38);
LAB_005d7a40:
      QVariant::~QVariant((QVariant *)&local_18);
      QVariant::~QVariant((QVariant *)&local_28);
      QVariant::~QVariant((QVariant *)&local_38);
      puVar11 = puVar11 + 1;
      if (puVar2 == puVar11) goto LAB_005d7b1c;
      pQVar10 = (QVariant *)*puVar11;
    } while (0 < *(long *)(pQVar10 + 0x20));
  }
  if (param_4 != 0) {
    local_38 = (QArrayData *)&DAT_006d7da8;
                    /* try { // try from 005d7aa4 to 005d7aa7 has its CatchHandler @ 005d7b44 */
    FUN_005c2210(param_4,4,&local_38);
    if (*(int *)local_38 == 0) {
LAB_005d7ad4:
      QArrayData::deallocate(local_38,2,8);
    }
    else if (*(int *)local_38 != -1) {
      do {
        iVar3 = *(int *)local_38;
        cVar5 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(local_38,0x10);
        if (bVar4) {
          *(int *)local_38 = iVar3 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar3 + -1 == 0) goto LAB_005d7ad4;
    }
  }
  uVar8 = 0;
LAB_005d7aec:
  QMutex::unlock();
  return uVar8;
}

