// 功能：功能未能确认；可见对 secure_getenv、CallSupervisor 的调用。
// rea decompile_all
// name: FUN_001697c8
// address: 0x1697c8
// body: available
// range: 0x1697c8-0x169ad7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x169a94 to 0x132450 abort (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0016984c) */
/* WARNING: Removing unreachable block (ram,0x001699dc) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001697c8(int param_1,char *param_2)

{
  int iVar1;
  long lVar2;
  undefined *puVar3;
  undefined1 *puVar4;
  bool bVar5;
  char *pcVar6;
  undefined8 *puVar7;
  ulong uVar8;
  undefined8 *puVar9;
  uint *puVar10;
  uint *puVar11;
  void *pvVar12;
  char cVar13;
  size_t sVar14;
  char cVar15;
  undefined8 *puVar16;
  int iVar17;
  ulong uVar18;
  char *__s;
  long lVar19;
  undefined1 auStack_130 [128];
  int local_38;
  
  local_38 = -0x30;
  pcVar6 = (char *)secure_getenv("LIBC_FATAL_STDERR_");
  if ((pcVar6 == (char *)0x0) || (*pcVar6 == '\0')) {
    CallSupervisor(0);
    puVar3 = PTR_00246e40;
    lVar19 = tpidr_el0;
    *(undefined4 *)(puVar3 + lVar19) = 100;
    cVar15 = *param_2;
  }
  else {
    cVar15 = *param_2;
  }
  uVar18 = 0;
  puVar16 = (undefined8 *)0x0;
  puVar4 = auStack_130 + 0x80;
  puVar9 = (undefined8 *)register0x00000008;
  if (cVar15 != '\0') {
    do {
      pcVar6 = param_2;
      cVar13 = cVar15;
      do {
        if ((cVar13 == '%') && (pcVar6[1] == 's')) break;
        pcVar6 = strchrnul(pcVar6 + 1,0x25);
        cVar13 = *pcVar6;
      } while (cVar13 != '\0');
      iVar17 = (int)uVar18;
      if ((cVar15 == '%') && (param_2[1] == 's')) {
        iVar1 = local_38;
        if ((local_38 < 0) && (iVar1 = local_38 + 8, iVar1 < 1)) {
          puVar7 = (undefined8 *)(auStack_130 + (long)local_38 + 0x130);
          local_38 = iVar1;
        }
        else {
          local_38 = iVar1;
          puVar7 = puVar9;
          puVar9 = puVar9 + 1;
        }
        __s = (char *)*puVar7;
        sVar14 = strlen(__s);
        *(char **)(puVar4 + -0x30) = __s;
        *(size_t *)(puVar4 + -0x28) = sVar14;
        *(undefined8 **)(puVar4 + -0x20) = puVar16;
        cVar15 = param_2[2];
        pcVar6 = param_2 + 2;
      }
      else {
        sVar14 = (long)pcVar6 - (long)param_2;
        *(char **)(puVar4 + -0x30) = param_2;
        *(size_t *)(puVar4 + -0x28) = sVar14;
        *(undefined8 **)(puVar4 + -0x20) = puVar16;
        cVar15 = *pcVar6;
        __s = param_2;
      }
      param_2 = pcVar6;
      if (cVar15 == '\0') goto LAB_00169968;
      puVar16 = (undefined8 *)(puVar4 + -0x30);
      uVar18 = (ulong)(iVar17 + 1);
      puVar4 = puVar4 + -0x30;
    } while( true );
  }
  if (param_1 == 0) {
    return;
  }
  bVar5 = false;
LAB_00169a88:
  FUN_0011f28c(param_1,bVar5,2);
                    /* WARNING: Subroutine does not return */
  abort();
LAB_00169968:
  uVar8 = -(uVar18 >> 0x1f) & 0xfffffff000000000 | uVar18 << 4;
  lVar19 = 0;
  lVar2 = -((long)(iVar17 + 1) * 0x10 + 0x10);
  puVar9 = (undefined8 *)(puVar4 + uVar8 + lVar2 + -0x30);
  while( true ) {
    *puVar9 = __s;
    puVar9[1] = sVar14;
    puVar9 = puVar9 + -2;
    lVar19 = lVar19 + sVar14;
    if (puVar9 == (undefined8 *)(puVar4 + uVar8 + (long)iVar17 * -0x10 + lVar2 + -0x40)) break;
    __s = (char *)*puVar16;
    sVar14 = puVar16[1];
    puVar16 = (undefined8 *)puVar16[2];
  }
  CallSupervisor(0);
  if (param_1 == 0) {
    return;
  }
  uVar8 = lVar19 + __dl_starting_up & -__dl_starting_up;
  puVar10 = mmap((void *)0x0,uVar8,3,0x22,-1,0);
  if (puVar10 != (uint *)0xffffffffffffffff) {
    puVar11 = puVar10 + 1;
    *puVar10 = (uint)uVar8;
    puVar9 = (undefined8 *)(puVar4 + lVar2 + -0x30);
    do {
      sVar14 = puVar9[1];
      puVar16 = puVar9 + 2;
      pvVar12 = memcpy(puVar11,(void *)*puVar9,sVar14);
      puVar11 = (uint *)((long)pvVar12 + sVar14);
      puVar9 = puVar16;
    } while (puVar16 != (undefined8 *)(puVar4 + uVar18 * 0x10 + -0x20 + lVar2));
    *(undefined1 *)puVar11 = 0;
    do {
      puVar11 = __abort_msg;
      cVar15 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(0x2489f0,0x10);
      if (bVar5) {
        cVar15 = ExclusiveMonitorsStatus();
        __abort_msg = puVar10;
      }
    } while (cVar15 != '\0');
    if (puVar11 != (uint *)0x0) {
      munmap(puVar11,(ulong)*puVar11);
    }
  }
  bVar5 = lVar19 == 2;
  goto LAB_00169a88;
}

