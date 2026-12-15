// 功能：功能未能确认；可见对 strchr、getenv 的调用。
// rea decompile_all
// name: execvpe
// address: 0x19e380
// body: available
// range: 0x19e380-0x19e5cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int execvpe(char *__file,char **__argv,char **__envp)

{
  long lVar1;
  void *__dest;
  long lVar2;
  bool bVar3;
  undefined *puVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  size_t sVar8;
  size_t sVar9;
  void *pvVar10;
  ulong __n;
  char acStack_f0 [128];
  
  if (*__file == '\0') {
    puVar4 = PTR_00246e40;
    lVar1 = tpidr_el0;
    *(undefined4 *)(puVar4 + lVar1) = 2;
    return -1;
  }
  pcVar6 = strchr(__file,0x2f);
  if (pcVar6 == (char *)0x0) {
    pcVar7 = getenv("PATH");
    pcVar6 = "/bin:/usr/bin";
    if (pcVar7 != (char *)0x0) {
      pcVar6 = pcVar7;
    }
    sVar8 = strnlen(__file,0xff);
    sVar9 = strnlen(pcVar6,0xfff);
    if (sVar8 < 0x100) {
      lVar1 = sVar8 + 1 + sVar9 + 1;
      iVar5 = __libc_alloca_cutoff(lVar1 + 1);
      if (iVar5 != 0) {
        puVar4 = PTR_00246e40;
        lVar2 = tpidr_el0;
        lVar1 = -(lVar1 + 0x10U & 0xfffffffffffffff0);
        bVar3 = false;
        do {
          while( true ) {
            pcVar7 = strchrnul(pcVar6,0x3a);
            __n = (long)pcVar7 - (long)pcVar6;
            if (__n < sVar9 + 1) break;
            pcVar6 = pcVar7;
            if (*pcVar7 == '\0') goto LAB_0019e4c8;
          }
          pvVar10 = memcpy(acStack_f0 + lVar1 + 0x80,pcVar6,__n);
          __dest = (void *)((long)pvVar10 + __n);
          *(undefined1 *)((long)pvVar10 + __n) = 0x2f;
          if (pcVar6 < pcVar7) {
            __dest = (void *)((long)__dest + 1);
          }
          memcpy(__dest,__file,sVar8 + 1);
          execve(acStack_f0 + lVar1 + 0x80,__argv,__envp);
          iVar5 = *(int *)(puVar4 + lVar2);
          if (iVar5 == 8) {
            FUN_0019e298(acStack_f0 + lVar1 + 0x80,__argv,__envp);
            iVar5 = *(int *)(puVar4 + lVar2);
          }
          if (iVar5 < 0x15) {
            if ((iVar5 < 0x13) && (iVar5 != 2)) {
              if (iVar5 != 0xd) {
                return -1;
              }
              bVar3 = true;
            }
          }
          else if ((iVar5 != 0x6e) && (iVar5 != 0x74)) {
            return -1;
          }
          pcVar6 = pcVar7 + 1;
        } while (*pcVar7 != '\0');
LAB_0019e4c8:
        if (!bVar3) {
          return -1;
        }
        puVar4 = PTR_00246e40;
        lVar1 = tpidr_el0;
        *(undefined4 *)(puVar4 + lVar1) = 0xd;
        return -1;
      }
    }
    puVar4 = PTR_00246e40;
    lVar1 = tpidr_el0;
    *(undefined4 *)(puVar4 + lVar1) = 0x24;
  }
  else {
    execve(__file,__argv,__envp);
    puVar4 = PTR_00246e40;
    lVar1 = tpidr_el0;
    if (*(int *)(puVar4 + lVar1) == 8) {
      FUN_0019e298(__file,__argv,__envp);
    }
  }
  return -1;
}

