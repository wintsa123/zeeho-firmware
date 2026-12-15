// 功能：功能未能确认；可见对 strlen、stpcpy 的调用。
// rea decompile_all
// name: FUN_001bf258
// address: 0x1bf258
// body: available
// range: 0x1bf258-0x1bf68b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001bf258(char *param_1,int param_2,code *param_3,int param_4,uint param_5)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  int __fd;
  char *__dest;
  char *pcVar4;
  char *pcVar5;
  long lVar6;
  undefined *puVar7;
  int iVar8;
  char *pcVar9;
  undefined1 auStack_1b0 [128];
  undefined1 *local_d8;
  undefined8 uStack_d0;
  ulong local_c8;
  char *local_c0;
  size_t local_b8;
  int local_b0;
  undefined4 local_ac;
  uint local_a8;
  undefined *local_a0;
  code *pcStack_98;
  __dev_t local_90;
  void *local_88;
  __dev_t local_80;
  undefined1 auStack_78 [8];
  uint local_70;
  
  if (*param_1 == '\0') {
    puVar7 = PTR_00246e40;
    lVar6 = tpidr_el0;
    *(undefined4 *)(puVar7 + lVar6) = 2;
    return -1;
  }
  if (param_4 < 1) {
    param_4 = 1;
  }
  local_c8 = (ulong)param_4;
  lVar6 = -(local_c8 * 8 + 0x1e & 0xfffffffffffffff0);
  local_d8 = auStack_1b0 + lVar6 + 0x80;
  uStack_d0 = 0;
  memset(auStack_1b0 + lVar6 + 0x80,0,local_c8 * 8);
  local_b8 = strlen(param_1);
  local_b8 = local_b8 << 1;
  if (local_b8 < 0x1000) {
    local_b8 = 0x1000;
  }
  __dest = malloc(local_b8);
  if (__dest == (char *)0x0) {
    return -1;
  }
  local_c0 = __dest;
  pcVar4 = stpcpy(__dest,param_1);
  pcVar9 = __dest + 1;
  if ((pcVar9 < pcVar4) && (pcVar4[-1] == '/')) {
    do {
      pcVar5 = pcVar4 + -1;
      if (pcVar5 == pcVar9) goto LAB_001bf324;
      pcVar1 = pcVar4 + -2;
      pcVar4 = pcVar5;
    } while (*pcVar1 == '/');
    pcVar9 = pcVar5;
  }
  else {
    pcVar9 = pcVar4;
  }
LAB_001bf324:
  *pcVar9 = '\0';
  local_ac = 0;
  if (__dest < pcVar9) {
    do {
      if (pcVar9[-1] == '/') goto LAB_001bf350;
      pcVar9 = pcVar9 + -1;
    } while (__dest != pcVar9);
    pcVar9 = __dest;
  }
LAB_001bf350:
  local_b0 = (int)pcVar9 - (int)__dest;
  local_a0 = &DAT_00217f88;
  if (param_2 != 0) {
    local_a0 = &DAT_00217f68;
  }
  local_88 = (void *)0x0;
  local_a8 = param_5;
  pcStack_98 = param_3;
  if ((param_5 >> 2 & 1) == 0) {
    puVar7 = PTR_00246e40;
    lVar6 = tpidr_el0;
    pcVar9 = (char *)0x0;
    __fd = -1;
LAB_001bf390:
    if ((param_5 & 1) == 0) {
      iVar3 = __xstat(0,__dest,(stat64 *)&local_80);
      if (iVar3 < 0) {
        iVar8 = *(int *)(puVar7 + lVar6);
        if (iVar8 != 2) goto LAB_001bf430;
        iVar3 = __lxstat64(0,__dest,(stat *)&local_80);
        if ((iVar3 != 0) || ((local_70 & 0xf000) != 0xa000)) goto LAB_001bf530;
        iVar3 = (*pcStack_98)(local_c0,(stat64 *)&local_80,*(undefined4 *)(local_a0 + 0x18),
                              &local_b0);
      }
      else {
        local_70 = local_70 & 0xf000;
        if (local_70 != 0x4000) goto LAB_001bf3bc;
        local_90 = local_80;
        iVar3 = FUN_001be8d0(&local_d8,(stat64 *)&local_80,auStack_78);
        if (iVar3 == 0) goto LAB_001bf56c;
      }
    }
    else {
      iVar3 = __lxstat64(0,__dest,(stat *)&local_80);
      if (iVar3 < 0) {
LAB_001bf530:
        iVar8 = *(int *)(puVar7 + lVar6);
LAB_001bf430:
        iVar3 = -1;
        goto joined_r0x001bf438;
      }
      local_70 = local_70 & 0xf000;
      if (local_70 == 0x4000) {
        local_90 = local_80;
LAB_001bf56c:
        iVar3 = FUN_001bebc8(&local_d8,(stat64 *)&local_80,0);
      }
      else {
LAB_001bf3bc:
        iVar3 = (*pcStack_98)(local_c0,(stat64 *)&local_80,
                              *(undefined4 *)(local_a0 + (ulong)(local_70 == 0xa000) * 0x10),
                              &local_b0);
      }
    }
    iVar8 = *(int *)(puVar7 + lVar6);
    if (((param_5 >> 4 & 1) != 0) && (iVar3 - 2U < 2)) {
      iVar3 = 0;
    }
  }
  else {
    __fd = open(".",0x4000);
    if (__fd == -1) {
      puVar7 = PTR_00246e40;
      lVar6 = tpidr_el0;
      iVar3 = 0;
      iVar8 = *(int *)(puVar7 + lVar6);
      if (iVar8 != 0xd) goto LAB_001bf454;
      pcVar9 = getcwd((char *)0x0,0);
      if (pcVar9 == (char *)0x0) {
        iVar8 = *(int *)(puVar7 + lVar6);
        goto LAB_001bf454;
      }
    }
    else if (local_c8 < 2) {
      puVar7 = PTR_00246e40;
      lVar6 = tpidr_el0;
      pcVar9 = (char *)0x0;
    }
    else {
      puVar7 = PTR_00246e40;
      lVar6 = tpidr_el0;
      local_c8 = local_c8 - 1;
      pcVar9 = (char *)0x0;
    }
    if (local_b0 < 1) {
LAB_001bf5d8:
      __dest = local_c0;
      if ((local_a8 >> 2 & 1) != 0) {
        __dest = ".";
        if (local_c0[local_b0] != '\0') {
          __dest = local_c0 + local_b0;
        }
      }
      goto LAB_001bf390;
    }
    if (local_b0 == 1) {
      iVar3 = chdir("/");
    }
    else {
      cVar2 = local_c0[(long)local_b0 + -1];
      local_c0[(long)local_b0 + -1] = '\0';
      iVar3 = chdir(local_c0);
      local_c0[(long)local_b0 + -1] = cVar2;
    }
    if (iVar3 == 0) goto LAB_001bf5d8;
    iVar8 = *(int *)(puVar7 + lVar6);
  }
joined_r0x001bf438:
  if (__fd == -1) {
    if (pcVar9 != (char *)0x0) {
      chdir(pcVar9);
      free(pcVar9);
      *(int *)(puVar7 + lVar6) = iVar8;
    }
  }
  else {
    fchdir(__fd);
    CallSupervisor(0);
    *(int *)(puVar7 + lVar6) = iVar8;
  }
LAB_001bf454:
  tdestroy(local_88,free);
  free(local_c0);
  *(int *)(puVar7 + lVar6) = iVar8;
  return iVar3;
}

