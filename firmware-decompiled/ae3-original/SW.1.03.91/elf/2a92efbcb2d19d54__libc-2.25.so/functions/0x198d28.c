// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: readdir64
// address: 0x198d28
// body: available
// range: 0x198d28-0x198e77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


dirent64 * readdir64(DIR *__dirp)

{
  DIR *pDVar1;
  int iVar2;
  undefined4 uVar3;
  char cVar4;
  bool bVar5;
  long lVar6;
  undefined *puVar7;
  long lVar8;
  ulong uVar9;
  __off64_t _Var10;
  dirent64 *pdVar11;
  
  puVar7 = PTR_00246e40;
  lVar6 = tpidr_el0;
  pDVar1 = __dirp + 4;
  uVar3 = *(undefined4 *)(puVar7 + lVar6);
  do {
    iVar2 = *(int *)pDVar1;
    if (iVar2 != 0) break;
    cVar4 = '\x01';
    bVar5 = (bool)ExclusiveMonitorPass(pDVar1,0x10);
    if (bVar5) {
      *(int *)pDVar1 = 1;
      cVar4 = ExclusiveMonitorsStatus();
    }
  } while (cVar4 != '\0');
  if (iVar2 != 0) {
    FUN_001d5870(pDVar1);
  }
  uVar9 = *(ulong *)(__dirp + 0x18);
  do {
    while (*(ulong *)(__dirp + 0x10) <= uVar9) {
      lVar8 = FUN_001991f8(*(undefined4 *)__dirp,__dirp + 0x30,*(undefined8 *)(__dirp + 8));
      if (lVar8 < 1) {
        if ((lVar8 == 0) || (pdVar11 = (dirent64 *)0x0, *(int *)(puVar7 + lVar6) == 2)) {
          *(undefined4 *)(puVar7 + lVar6) = uVar3;
          pdVar11 = (dirent64 *)0x0;
        }
        goto LAB_00198dec;
      }
      pdVar11 = (dirent64 *)(__dirp + 0x30);
      *(long *)(__dirp + 0x10) = lVar8;
      uVar9 = (ulong)*(ushort *)(__dirp + 0x40);
      *(ulong *)(__dirp + 0x18) = uVar9;
      *(undefined8 *)(__dirp + 0x20) = *(undefined8 *)(__dirp + 0x38);
      if (*(long *)(__dirp + 0x30) != 0) goto LAB_00198dec;
    }
    pdVar11 = (dirent64 *)(__dirp + uVar9 + 0x30);
    lVar8 = *(long *)(__dirp + uVar9 + 0x30);
    _Var10 = pdVar11->d_off;
    uVar9 = uVar9 + pdVar11->d_reclen;
    *(ulong *)(__dirp + 0x18) = uVar9;
    *(__off64_t *)(__dirp + 0x20) = _Var10;
  } while (lVar8 == 0);
LAB_00198dec:
  do {
    iVar2 = *(int *)pDVar1;
    cVar4 = '\x01';
    bVar5 = (bool)ExclusiveMonitorPass(pDVar1,0x10);
    if (bVar5) {
      *(int *)pDVar1 = 0;
      cVar4 = ExclusiveMonitorsStatus();
    }
  } while (cVar4 != '\0');
  if (iVar2 < 2) {
    return pdVar11;
  }
  CallSupervisor(0);
  return pdVar11;
}

