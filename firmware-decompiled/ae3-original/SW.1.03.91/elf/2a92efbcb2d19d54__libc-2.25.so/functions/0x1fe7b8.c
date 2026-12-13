// 功能：功能未能确认；可见对 isatty、ioctl 的调用。
// rea decompile_all
// name: FUN_001fe7b8
// address: 0x1fe7b8
// body: available
// range: 0x1fe7b8-0x1fea3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001fe7b8(int param_1,char *param_2,ulong param_3,stat *param_4)

{
  undefined4 uVar1;
  char cVar2;
  long lVar3;
  undefined *puVar4;
  int iVar5;
  size_t sVar6;
  void *__src;
  ulong uVar7;
  ulong uVar8;
  uint uVar9;
  uint local_1c [6];
  undefined1 local_4;
  undefined1 auStack_3 [3];
  
  if (param_2 == (char *)0x0) {
    puVar4 = PTR_00246e40;
    lVar3 = tpidr_el0;
    *(undefined4 *)(puVar4 + lVar3) = 0x16;
    return 0x16;
  }
  puVar4 = PTR_00246e40;
  lVar3 = tpidr_el0;
  uVar1 = *(undefined4 *)(puVar4 + lVar3);
  iVar5 = isatty(param_1);
  if (iVar5 == 0) goto LAB_001fe8e0;
  iVar5 = ioctl(param_1,0x80045430,local_1c);
  if (iVar5 == 0) {
    local_4 = 0;
    __src = (void *)FUN_00142510(local_1c[0],&local_4,10,0);
    if (param_3 < (ulong)((long)local_1c + -(long)__src + 0x22)) goto LAB_001fe91c;
    builtin_strncpy(param_2,"/dev/pts/",10);
    memcpy(param_2 + 9,__src,(size_t)(auStack_3 + -(long)__src));
  }
  else {
    if (*(int *)(puVar4 + lVar3) != 0x16) {
      return *(int *)(puVar4 + lVar3);
    }
    if (param_3 < 0xb) {
LAB_001fe91c:
      *(undefined4 *)(puVar4 + lVar3) = 0x22;
      return 0x22;
    }
    iVar5 = __fxstat(0,param_1,param_4);
    if (iVar5 < 0) goto LAB_001fe9f0;
    uVar7._0_4_ = param_4->st_gid;
    uVar7._4_4_ = param_4->__pad0;
    uVar9 = uVar7._4_4_ & 0xfffff000 | (uint)(undefined4)uVar7 >> 8 & 0xfff;
    if (uVar9 == 2) {
LAB_001fe86c:
      uVar9 = (uint)(uVar7 >> 0xc) & 0xffffff00 | (undefined4)uVar7 & 0xff;
    }
    else {
      if (uVar9 != 4) {
        if (7 < uVar9 - 0x80) goto LAB_001fe8e0;
        goto LAB_001fe86c;
      }
      uVar9 = (uint)(uVar7 >> 0xc) & 0xffffff00 | (undefined4)uVar7 & 0xff;
      if (0x3f < uVar9 - 0x80) goto LAB_001fe8e0;
    }
    local_1c[0] = uVar9;
    sVar6 = strlen("pqrstuvwxyzabcde");
    if (sVar6 <= uVar9 >> 4) goto LAB_001fe8e0;
    param_2[8] = "pqrstuvwxyzabcde"[uVar9 >> 4];
    cVar2 = "0123456789abcdef"[uVar9 & 0xf];
    param_2[0] = '/';
    param_2[1] = 'd';
    param_2[2] = 'e';
    param_2[3] = 'v';
    param_2[4] = '/';
    param_2[5] = 't';
    param_2[6] = 't';
    param_2[7] = 'y';
    param_2[9] = cVar2;
    param_2[10] = '\0';
  }
  iVar5 = __xstat(0,param_2,(stat64 *)param_4);
  if (iVar5 < 0) {
LAB_001fe9f0:
    return *(int *)(puVar4 + lVar3);
  }
  if ((param_4->st_nlink & 0xf000) != 0x2000) goto LAB_001fe8e0;
  uVar8._0_4_ = param_4->st_gid;
  uVar8._4_4_ = param_4->__pad0;
  uVar9 = uVar8._4_4_ & 0xfffff000 | (uint)(undefined4)uVar8 >> 8 & 0xfff;
  if (uVar9 == 3) {
LAB_001fe9e4:
    *(undefined4 *)(puVar4 + lVar3) = uVar1;
    return 0;
  }
  if (uVar9 == 4) {
    if (((uint)(uVar8 >> 0xc) & 0xffffff00 | (undefined4)uVar8 & 0xff) - 0xc0 < 0x40)
    goto LAB_001fe9e4;
  }
  else if (uVar9 - 0x88 < 8) goto LAB_001fe9e4;
LAB_001fe8e0:
  *(undefined4 *)(puVar4 + lVar3) = 0x19;
  return 0x19;
}

