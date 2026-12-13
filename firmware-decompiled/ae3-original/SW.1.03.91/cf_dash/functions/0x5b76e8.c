// 功能：功能未能确认；可见对 QString::fromUtf8_helper、QArrayData::deallocate 的调用。
// rea decompile_all
// name: FUN_005b76e8
// address: 0x5b76e8
// body: available
// range: 0x5b76e8-0x5b79af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_005b76e8(undefined8 *param_1,undefined8 *param_2,long *param_3)

{
  long *plVar1;
  int iVar2;
  QTextStream QVar3;
  QTextStream QVar4;
  char cVar5;
  bool bVar6;
  long lVar7;
  long lVar8;
  QTextStream *pQVar9;
  long *plVar10;
  QTextStream *local_18;
  QArrayData *local_10;
  QArrayData *local_8;
  
  pQVar9 = (QTextStream *)*param_2;
  QVar3 = pQVar9[0x20];
  *(int *)(pQVar9 + 0x18) = *(int *)(pQVar9 + 0x18) + 1;
  pQVar9[0x20] = (QTextStream)0x0;
  local_18 = pQVar9;
                    /* try { // try from 005b773c to 005b773f has its CatchHandler @ 005b79e0 */
  QString::fromUtf8_helper("",0);
                    /* try { // try from 005b7748 to 005b774b has its CatchHandler @ 005b79cc */
  QTextStream::operator<<(pQVar9,(QString *)&local_10);
  if (*(int *)local_10 == 0) {
LAB_005b7908:
    QArrayData::deallocate(local_10,2,8);
    QVar4 = local_18[0x20];
  }
  else {
    if (*(int *)local_10 != -1) {
      do {
        iVar2 = *(int *)local_10;
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(local_10,0x10);
        if (bVar6) {
          *(int *)local_10 = iVar2 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar2 + -1 == 0) goto LAB_005b7908;
    }
    QVar4 = local_18[0x20];
  }
  if (QVar4 != (QTextStream)0x0) {
    QTextStream::operator<<(local_18,' ');
  }
                    /* try { // try from 005b778c to 005b786b has its CatchHandler @ 005b79e0 */
  QTextStream::operator<<(local_18,'(');
  if (local_18[0x20] != (QTextStream)0x0) {
    QTextStream::operator<<(local_18,' ');
  }
  lVar7 = *param_3;
  lVar8 = lVar7 + 0x10;
  plVar10 = (long *)(lVar8 + (long)*(int *)(lVar7 + 8) * 8);
  plVar1 = (long *)(lVar8 + (long)*(int *)(lVar7 + 0xc) * 8);
  if (plVar10 != plVar1) {
    lVar8 = *(long *)(lVar8 + (long)*(int *)(lVar7 + 8) * 8);
    QDebug::putString((QChar *)&local_18,lVar8 + *(long *)(lVar8 + 0x10));
    if (local_18[0x20] != (QTextStream)0x0) {
      QTextStream::operator<<(local_18,' ');
    }
    if (plVar1 != plVar10 + 1) {
      plVar10 = plVar10 + 1;
      do {
        pQVar9 = local_18;
        QString::fromUtf8_helper(", ",2);
                    /* try { // try from 005b7874 to 005b7877 has its CatchHandler @ 005b79b0 */
        QTextStream::operator<<(pQVar9,(QString *)&local_8);
        if (*(int *)local_8 == 0) {
          QArrayData::deallocate(local_8,2,8);
LAB_005b7890:
          QVar4 = local_18[0x20];
        }
        else {
          if (*(int *)local_8 != -1) {
            do {
              iVar2 = *(int *)local_8;
              cVar5 = '\x01';
              bVar6 = (bool)ExclusiveMonitorPass(local_8,0x10);
              if (bVar6) {
                *(int *)local_8 = iVar2 + -1;
                cVar5 = ExclusiveMonitorsStatus();
              }
            } while (cVar5 != '\0');
            if (iVar2 + -1 == 0) {
              QArrayData::deallocate(local_8,2,8);
              goto LAB_005b7890;
            }
          }
          QVar4 = local_18[0x20];
        }
        if (QVar4 != (QTextStream)0x0) {
                    /* try { // try from 005b78a0 to 005b799b has its CatchHandler @ 005b79e0 */
          QTextStream::operator<<(local_18,' ');
        }
        QDebug::putString((QChar *)&local_18,*plVar10 + *(long *)(*plVar10 + 0x10));
        if (local_18[0x20] != (QTextStream)0x0) {
          QTextStream::operator<<(local_18,' ');
        }
        plVar10 = plVar10 + 1;
      } while (plVar1 != plVar10);
    }
  }
  QTextStream::operator<<(local_18,')');
  if (local_18[0x20] != (QTextStream)0x0) {
    QTextStream::operator<<(local_18,' ');
  }
  local_18[0x20] = QVar3;
  if (QVar3 != (QTextStream)0x0) {
    QTextStream::operator<<(local_18,' ');
  }
  iVar2 = *(int *)(local_18 + 0x18);
  *param_1 = local_18;
  *(int *)(local_18 + 0x18) = iVar2 + 1;
  QDebug::~QDebug((QDebug *)&local_18);
  return param_1;
}

