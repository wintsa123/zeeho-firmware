// 功能：StatisticsManager：读取 Ret。
// rea decompile_all
// name: CarbitECSDK::StatisticsManager::getRet
// address: 0x31cdd0
// body: available
// range: 0x31cdd0-0x31cf47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::StatisticsManager::getRet(std::__cxx11::string const&) */

undefined8 __thiscall
CarbitECSDK::StatisticsManager::getRet(StatisticsManager *this,string *param_1)

{
  StatisticsManager *pSVar1;
  StatisticsManager *pSVar2;
  size_t sVar3;
  void *__s2;
  ulong uVar4;
  StatisticsManager *pSVar5;
  int iVar6;
  uint uVar7;
  StatisticsManager *pSVar8;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  StatisticsManager *pSVar12;
  
  pSVar2 = this + 8;
  if (*(StatisticsManager **)(this + 0x10) == (StatisticsManager *)0x0) {
    pSVar8 = pSVar2;
  }
  else {
    __s2 = *(void **)param_1;
    uVar4 = *(ulong *)(param_1 + 8);
    pSVar5 = *(StatisticsManager **)(this + 0x10);
    pSVar12 = pSVar2;
    do {
      while( true ) {
        pSVar8 = pSVar5;
        uVar10 = *(ulong *)(pSVar8 + 0x28);
        sVar3 = uVar10;
        if (uVar4 < uVar10) {
          sVar3 = uVar4;
        }
        if ((sVar3 != 0) && (iVar6 = memcmp(*(void **)(pSVar8 + 0x20),__s2,sVar3), iVar6 != 0))
        break;
        lVar11 = uVar10 - uVar4;
        iVar6 = (int)lVar11;
        if (0x7fffffff < lVar11) goto LAB_0031ced4;
        if (-0x80000001 < lVar11) break;
LAB_0031ce54:
        pSVar1 = pSVar8 + 0x18;
        pSVar5 = *(StatisticsManager **)pSVar1;
        pSVar8 = pSVar12;
        if (*(StatisticsManager **)pSVar1 == (StatisticsManager *)0x0) goto LAB_0031ce5c;
      }
      if (iVar6 < 0) goto LAB_0031ce54;
LAB_0031ced4:
      pSVar5 = *(StatisticsManager **)(pSVar8 + 0x10);
      pSVar12 = pSVar8;
    } while (*(StatisticsManager **)(pSVar8 + 0x10) != (StatisticsManager *)0x0);
LAB_0031ce5c:
    if (pSVar2 != pSVar8) {
      uVar10 = *(ulong *)(pSVar8 + 0x28);
      sVar3 = uVar4;
      if (uVar10 < uVar4) {
        sVar3 = uVar10;
      }
      if (sVar3 == 0) {
joined_r0x0031cf00:
        uVar9 = uVar4 - uVar10;
        if (0x7fffffff < (long)uVar9) {
          return *(undefined8 *)(pSVar8 + 0x40);
        }
        if ((long)uVar9 < -0x80000000) goto LAB_0031cea4;
      }
      else {
        uVar7 = memcmp(__s2,*(void **)(pSVar8 + 0x20),sVar3);
        uVar9 = (ulong)uVar7;
        if (uVar7 == 0) goto joined_r0x0031cf00;
      }
      if (-1 < (int)uVar9) goto LAB_0031cebc;
    }
  }
LAB_0031cea4:
  pSVar8 = (StatisticsManager *)FUN_0031cc68(this,pSVar8);
LAB_0031cebc:
  return *(undefined8 *)(pSVar8 + 0x40);
}

