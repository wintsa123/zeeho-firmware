// 功能：功能未能确认；可见对 QString::fromAscii_helper、QString::fromUtf8_helper 的调用。
// rea decompile_all
// name: FUN_0069ea60
// address: 0x69ea60
// body: available
// range: 0x69ea60-0x69ec53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_0069ea60(undefined8 *param_1,undefined8 param_2,int param_3)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  undefined8 uVar4;
  QArrayData *pQVar5;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  uVar4 = QString::fromAscii_helper("fourg_zero",10);
  *param_1 = uVar4;
  if (param_3 - 1U < 10) {
    QString::fromUtf8_helper("fourg_one",9);
    pQVar5 = (QArrayData *)*param_1;
    *param_1 = local_20;
    if (*(int *)pQVar5 == 0) {
LAB_0069eb78:
      QArrayData::deallocate(pQVar5,2,8);
      return param_1;
    }
    if (*(int *)pQVar5 != -1) {
      do {
        iVar1 = *(int *)pQVar5;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(pQVar5,0x10);
        if (bVar3) {
          *(int *)pQVar5 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 + -1 == 0) goto LAB_0069eb78;
    }
  }
  else if (param_3 - 0xbU < 8) {
                    /* try { // try from 0069ead8 to 0069ec07 has its CatchHandler @ 0069ec54 */
    QString::fromUtf8_helper("fourg_two",9);
    pQVar5 = (QArrayData *)*param_1;
    *param_1 = local_18;
    if (*(int *)pQVar5 == 0) {
LAB_0069eb10:
      QArrayData::deallocate(pQVar5,2,8);
      return param_1;
    }
    if (*(int *)pQVar5 != -1) {
      do {
        iVar1 = *(int *)pQVar5;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(pQVar5,0x10);
        if (bVar3) {
          *(int *)pQVar5 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 + -1 == 0) goto LAB_0069eb10;
    }
  }
  else if (param_3 - 0x13U < 7) {
    QString::fromUtf8_helper("fourg_three",0xb);
    pQVar5 = (QArrayData *)*param_1;
    *param_1 = local_10;
    if (*(int *)pQVar5 != 0) {
      if (*(int *)pQVar5 == -1) {
        return param_1;
      }
      do {
        iVar1 = *(int *)pQVar5;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(pQVar5,0x10);
        if (bVar3) {
          *(int *)pQVar5 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 + -1 != 0) {
        return param_1;
      }
    }
    QArrayData::deallocate(pQVar5,2,8);
  }
  else {
    if (5 < param_3 - 0x1aU) {
      return param_1;
    }
    QString::fromUtf8_helper("fourg_four",10);
    pQVar5 = (QArrayData *)*param_1;
    *param_1 = local_8;
    if (*(int *)pQVar5 != 0) {
      if (*(int *)pQVar5 == -1) {
        return param_1;
      }
      do {
        iVar1 = *(int *)pQVar5;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(pQVar5,0x10);
        if (bVar3) {
          *(int *)pQVar5 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 + -1 != 0) {
        return param_1;
      }
    }
    QArrayData::deallocate(pQVar5,2,8);
  }
  return param_1;
}

