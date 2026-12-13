// 功能：功能未能确认；可见对 strlen、memcpy 的调用。
// rea decompile_all
// name: readdir64_r
// address: 0x198e78
// body: available
// range: 0x198e78-0x19902b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int readdir64_r(DIR *__dirp,dirent *__entry,dirent **__result)

{
  DIR *pDVar1;
  DIR *__src;
  undefined4 uVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  long lVar6;
  undefined *puVar7;
  size_t sVar8;
  dirent *pdVar9;
  long lVar10;
  undefined8 uVar11;
  int iVar12;
  long lVar13;
  ulong uVar14;
  size_t __n;
  
  puVar7 = PTR_00246e40;
  lVar6 = tpidr_el0;
  pDVar1 = __dirp + 4;
  uVar2 = *(undefined4 *)(puVar7 + lVar6);
  do {
    iVar12 = *(int *)pDVar1;
    if (iVar12 != 0) break;
    cVar4 = '\x01';
    bVar5 = (bool)ExclusiveMonitorPass(pDVar1,0x10);
    if (bVar5) {
      *(int *)pDVar1 = 1;
      cVar4 = ExclusiveMonitorsStatus();
    }
  } while (cVar4 != '\0');
  if (iVar12 != 0) {
    FUN_001d5870(pDVar1);
  }
  uVar14 = *(ulong *)(__dirp + 0x18);
LAB_00198ee0:
  do {
    lVar13 = uVar14 + 0x30;
    if (*(ulong *)(__dirp + 0x10) <= uVar14) {
      uVar14 = 0;
      lVar13 = 0x30;
      lVar10 = FUN_001991f8(*(undefined4 *)__dirp,__dirp + 0x30,*(undefined8 *)(__dirp + 8));
      if (lVar10 < 1) {
        if (lVar10 == 0) {
LAB_00198fb8:
          iVar12 = *(int *)(__dirp + 0x28);
        }
        else {
          iVar12 = *(int *)(puVar7 + lVar6);
          if (iVar12 == 2) {
            *(undefined4 *)(puVar7 + lVar6) = uVar2;
            goto LAB_00198fb8;
          }
          *(int *)(__dirp + 0x28) = iVar12;
        }
        *__result = (dirent *)0x0;
        goto LAB_00198f4c;
      }
      *(long *)(__dirp + 0x10) = lVar10;
    }
    __src = __dirp + lVar13;
    __n = (size_t)*(ushort *)(__src + 0x10);
    uVar11 = *(undefined8 *)(__src + 8);
    uVar14 = uVar14 + __n;
    *(ulong *)(__dirp + 0x18) = uVar14;
    *(undefined8 *)(__dirp + 0x20) = uVar11;
    if (0x113 < __n) {
      sVar8 = strlen((char *)(__src + 0x13));
      __n = sVar8 + 0x14;
      if (0xff < sVar8) {
        *(undefined4 *)(__dirp + 0x28) = 0x24;
        *(undefined8 *)__src = 0;
        goto LAB_00198ee0;
      }
    }
    if (*(long *)__src != 0) {
      pdVar9 = memcpy(__entry,__src,__n);
      iVar12 = 0;
      *__result = pdVar9;
      __entry->d_reclen = (ushort)__n;
LAB_00198f4c:
      do {
        iVar3 = *(int *)pDVar1;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(pDVar1,0x10);
        if (bVar5) {
          *(int *)pDVar1 = 0;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar3 < 2) {
        return iVar12;
      }
      CallSupervisor(0);
      return iVar12;
    }
  } while( true );
}

