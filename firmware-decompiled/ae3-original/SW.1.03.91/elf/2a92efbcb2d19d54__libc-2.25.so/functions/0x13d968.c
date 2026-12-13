// 功能：功能未能确认；可见对 realloc、memcpy 的调用。
// rea decompile_all
// name: realpath
// address: 0x13d968
// body: available
// range: 0x13d968-0x13ddd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Ghidra Listing reports a terminal call at 0x13ddb0 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x13ddd0 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * realpath(char *__name,char *__resolved)

{
  long lVar1;
  undefined *puVar2;
  char *pcVar3;
  char *pcVar4;
  bool bVar5;
  int iVar6;
  uint uVar7;
  char *pcVar8;
  void *pvVar9;
  ssize_t sVar10;
  size_t sVar11;
  char *pcVar12;
  char cVar13;
  char *pcVar14;
  undefined1 *__dest;
  size_t sVar15;
  char *pcVar16;
  char *pcVar17;
  char *pcVar18;
  undefined1 auStack_170 [128];
  uint local_84;
  undefined1 auStack_80 [16];
  uint local_70;
  
  if (__name == (char *)0x0) {
    puVar2 = PTR_00246e40;
    lVar1 = tpidr_el0;
    *(undefined4 *)(puVar2 + lVar1) = 0x16;
    return (char *)0x0;
  }
  cVar13 = *__name;
  if (cVar13 == '\0') {
    puVar2 = PTR_00246e40;
    lVar1 = tpidr_el0;
    *(undefined4 *)(puVar2 + lVar1) = 2;
    return (char *)0x0;
  }
  pcVar12 = __resolved;
  if ((__resolved == (char *)0x0) && (pcVar12 = malloc(0x1000), pcVar12 == (char *)0x0)) {
    return (char *)0x0;
  }
  pcVar14 = pcVar12 + 0x1000;
  pcVar8 = pcVar12;
  if (cVar13 == '/') {
    pcVar17 = pcVar12 + 1;
    *pcVar12 = '/';
    cVar13 = *__name;
    if (cVar13 == '\0') goto LAB_0013dae8;
LAB_0013d9bc:
    __dest = (undefined1 *)0x0;
    local_84 = 0;
    pcVar3 = auStack_170 + 0x80;
LAB_0013d9c8:
    do {
      pcVar16 = __name;
      if (cVar13 == '/') {
        do {
          __name = __name + 1;
          cVar13 = *__name;
        } while (cVar13 == '/');
        pcVar16 = __name;
        if (cVar13 != '\0') goto LAB_0013d9f0;
      }
      else {
LAB_0013d9f0:
        do {
          __name = __name + 1;
        } while (*__name != '/' && *__name != '\0');
      }
      pcVar8 = pcVar12;
      if (__name == pcVar16) break;
      sVar15 = (long)__name - (long)pcVar16;
      pcVar4 = pcVar3;
      if (sVar15 == 1) {
        if (cVar13 != '.') goto LAB_0013da20;
        cVar13 = *__name;
joined_r0x0013dc28:
        pcVar3 = pcVar4;
        pcVar12 = pcVar8;
        if (cVar13 == '\0') break;
        goto LAB_0013d9c8;
      }
      if ((cVar13 == '.' && sVar15 == 2) && (pcVar16[1] == '.')) {
        cVar13 = *__name;
        pcVar3 = pcVar17;
        if (pcVar12 + 1 < pcVar17) {
          do {
            pcVar17 = pcVar3 + -1;
            if (pcVar3[-2] == '/') break;
            pcVar17 = pcVar3 + -2;
            pcVar12 = pcVar3 + -3;
            pcVar3 = pcVar17;
          } while (*pcVar12 != '/');
        }
        goto joined_r0x0013dc28;
      }
LAB_0013da20:
      pcVar18 = pcVar17;
      if (pcVar17[-1] != '/') {
        pcVar18 = pcVar17 + 1;
        *pcVar17 = '/';
      }
      if (pcVar14 <= pcVar18 + sVar15) {
        if (__resolved != (char *)0x0) {
          puVar2 = PTR_00246e40;
          lVar1 = tpidr_el0;
          *(undefined4 *)(puVar2 + lVar1) = 0x24;
          pcVar18[-(ulong)(pcVar12 + 1 < pcVar18)] = '\0';
          goto LAB_0013dca8;
        }
        lVar1 = 0x1000 - (long)pcVar12;
        if (0xfff < (long)sVar15) {
          lVar1 = (sVar15 - (long)pcVar12) + 1;
        }
        pcVar8 = realloc(pcVar12,(size_t)(pcVar14 + lVar1));
        if (pcVar8 == (char *)0x0) goto LAB_0013dca8;
        pcVar14 = pcVar8 + (long)(pcVar14 + lVar1);
        pcVar18 = pcVar8 + ((long)pcVar18 - (long)pcVar12);
      }
      pvVar9 = memcpy(pcVar18,pcVar16,sVar15);
      pcVar16 = (char *)((long)pvVar9 + sVar15);
      *(undefined1 *)((long)pvVar9 + sVar15) = 0;
      iVar6 = __lxstat64(0,pcVar8,(stat *)auStack_80);
      pcVar12 = pcVar8;
      if (iVar6 < 0) goto LAB_0013dca8;
      pcVar17 = pcVar16;
      if ((local_70 & 0xf000) != 0xa000) {
        cVar13 = *__name;
        if ((local_70 & 0xf000) == 0x4000) goto joined_r0x0013dc28;
        if (cVar13 != '\0') {
          puVar2 = PTR_00246e40;
          lVar1 = tpidr_el0;
          *(undefined4 *)(puVar2 + lVar1) = 0x14;
          goto LAB_0013dca8;
        }
        break;
      }
      pcVar18 = pcVar3 + -0x1010;
      local_84 = local_84 + 1;
      if (DAT_00249398 == 0) {
        DAT_00249398 = sysconf(0xad);
      }
      uVar7 = 0x28;
      if ((0 < DAT_00249398) && (uVar7 = (uint)DAT_00249398, uVar7 < 0x28)) {
        uVar7 = 0x28;
      }
      if (uVar7 < local_84) {
        puVar2 = PTR_00246e40;
        lVar1 = tpidr_el0;
        *(undefined4 *)(puVar2 + lVar1) = 0x28;
        goto LAB_0013dca8;
      }
      sVar10 = readlink(pcVar8,pcVar18,0xfff);
      if ((int)sVar10 < 0) goto LAB_0013dca8;
      sVar15 = (size_t)(int)sVar10;
      pcVar18[sVar15] = '\0';
      pcVar4 = pcVar18;
      if (__dest == (undefined1 *)0x0) {
        pcVar4 = pcVar3 + -0x2020;
        __dest = pcVar4;
      }
      sVar11 = strlen(__name);
      if (0xfff < (long)(sVar15 + sVar11)) {
        puVar2 = PTR_00246e40;
        lVar1 = tpidr_el0;
        *(undefined4 *)(puVar2 + lVar1) = 0x24;
        goto LAB_0013dca8;
      }
      memmove(__dest + sVar15,__name,sVar11 + 1);
      __name = memcpy(__dest,pcVar18,sVar15);
      pcVar17 = pcVar8 + 1;
      cVar13 = *__name;
      if (*pcVar18 != '/') {
        bVar5 = pcVar17 < pcVar16;
        pcVar17 = pcVar16;
        if (bVar5) {
          do {
            pcVar17 = pcVar16 + -1;
            pcVar12 = pcVar16 + -2;
            pcVar16 = pcVar17;
          } while (*pcVar12 != '/');
        }
        goto joined_r0x0013dc28;
      }
      pcVar3 = pcVar4;
    } while (cVar13 != '\0');
  }
  else {
    pcVar17 = getcwd(pcVar12,0x1000);
    if (pcVar17 == (char *)0x0) {
      *pcVar12 = '\0';
LAB_0013dca8:
      if (__resolved != (char *)0x0 && pcVar12 != __resolved) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("resolved == NULL || resolved == rpath","canonicalize.c",0xd8,"__realpath");
      }
      if (__resolved == (char *)0x0) {
        free(pcVar12);
        return (char *)0x0;
      }
      return (char *)0x0;
    }
    pcVar17 = rawmemchr(pcVar12,0);
    cVar13 = *__name;
    if (cVar13 != '\0') goto LAB_0013d9bc;
  }
  if (pcVar8 + 1 < pcVar17) {
    pcVar17 = pcVar17 + -(ulong)(pcVar17[-1] == '/');
  }
LAB_0013dae8:
  *pcVar17 = '\0';
  if (__resolved != (char *)0x0 && pcVar8 != __resolved) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("resolved == NULL || resolved == rpath","canonicalize.c",0xd4,"__realpath");
  }
  return pcVar8;
}

