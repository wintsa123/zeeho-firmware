// 功能：功能未能确认；可见对 gethostbyaddr_r、__libc_scratch_buffer_grow 的调用。
// rea decompile_all
// name: FUN_001e1e70
// address: 0x1e1e70
// body: available
// range: 0x1e1e70-0x1e215f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; This procedure reads bytes affected by the loader relocation at 0x246e28 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001e1e70(undefined8 *param_1,short *param_2,void *param_3,uint param_4,ulong param_5)

{
  uint uVar1;
  undefined *puVar2;
  hostent *phVar3;
  char cVar4;
  int iVar5;
  undefined4 uVar6;
  size_t sVar7;
  char *pcVar8;
  long lVar9;
  char *__haystack;
  uint uVar10;
  undefined1 auStack_120 [128];
  int local_34;
  hostent *local_30;
  char *pcStack_28;
  hostent hStack_20;
  
  local_30 = (hostent *)0x0;
  if (*param_2 == 10) {
    puVar2 = PTR_00246e40;
    lVar9 = tpidr_el0;
    do {
      iVar5 = gethostbyaddr_r(param_2 + 4,0x10,10,&hStack_20,(char *)*param_1,param_1[1],&local_30,
                              &local_34);
      if (iVar5 == 0) goto LAB_001e1fcc;
      if (local_34 != -1) goto LAB_001e212c;
      if (*(int *)(puVar2 + lVar9) != 0x22) goto LAB_001e2004;
      cVar4 = __libc_scratch_buffer_grow(param_1);
    } while (cVar4 != '\0');
  }
  else {
    puVar2 = PTR_00246e40;
    lVar9 = tpidr_el0;
    do {
      iVar5 = gethostbyaddr_r(param_2 + 2,4,2,&hStack_20,(char *)*param_1,param_1[1],&local_30,
                              &local_34);
      if (iVar5 == 0) goto LAB_001e1fcc;
      if (local_34 != -1) goto LAB_001e212c;
      if (*(int *)(puVar2 + lVar9) != 0x22) goto LAB_001e2004;
      cVar4 = __libc_scratch_buffer_grow(param_1);
    } while (cVar4 != '\0');
  }
  puVar2 = PTR_00246e28;
  *(int *)(puVar2 + lVar9) = local_34;
  return 0xfffffff6;
LAB_001e1fcc:
  if (local_30 == (hostent *)0x0) {
    if (local_34 != -1) goto LAB_001e1fe0;
    lVar9 = tpidr_el0;
    goto LAB_001e2140;
  }
  goto joined_r0x001e2134;
LAB_001e212c:
  if (local_30 == (hostent *)0x0) {
LAB_001e1fe0:
    if (local_34 == 2) {
      puVar2 = PTR_00246e28;
      lVar9 = tpidr_el0;
      *(undefined4 *)(puVar2 + lVar9) = 2;
      return 0xfffffffd;
    }
    return 0xfffffffe;
  }
  goto joined_r0x001e2134;
LAB_001e2004:
  if (local_30 == (hostent *)0x0) {
LAB_001e2140:
    puVar2 = PTR_00246e28;
    *(undefined4 *)(puVar2 + lVar9) = 0xffffffff;
    return 0xfffffff5;
  }
joined_r0x001e2134:
  if (((uint)param_5 >> 2 & 1) == 0) {
    __haystack = local_30->h_name;
  }
  else {
    pcVar8 = (char *)FUN_001e1b70();
    if (pcVar8 != (char *)0x0) {
      __haystack = local_30->h_name;
      pcVar8 = strstr(__haystack,pcVar8);
      if ((pcVar8 == (char *)0x0 || __haystack == pcVar8) || (pcVar8[-1] != '.')) goto LAB_001e2014;
      pcVar8[-1] = '\0';
    }
    __haystack = local_30->h_name;
  }
LAB_001e2014:
  if (((uint)param_5 >> 5 & 1) != 0) {
    uVar10 = (uint)((param_5 & 0xffffffff) >> 6) & 1;
    uVar1 = uVar10 | 2;
    if ((param_5 & 0x80) == 0) {
      uVar1 = uVar10;
    }
    iVar5 = FUN_001d98d0(__haystack,&pcStack_28,uVar1);
    phVar3 = local_30;
    if (iVar5 != 0) {
      if (iVar5 == 0xc9) {
        return 0xfffffff6;
      }
      uVar6 = 0xffffff97;
      if (iVar5 == 0xca) {
        uVar6 = 0xfffffff5;
      }
      return uVar6;
    }
    __haystack = pcStack_28;
    if (local_30->h_name != pcStack_28) {
      sVar7 = strlen(pcStack_28);
      pcVar8 = memcpy(auStack_120 + (0x80 - (sVar7 + 0x1f & 0xfffffffffffffff0)),pcStack_28,
                      sVar7 + 1);
      phVar3->h_name = pcVar8;
      free(pcStack_28);
      __haystack = local_30->h_name;
    }
  }
  sVar7 = strlen(__haystack);
  if ((ulong)param_4 < sVar7 + 1) {
    return 0xfffffff4;
  }
  memcpy(param_3,__haystack,sVar7 + 1);
  return 0;
}

