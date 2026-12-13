// 功能：功能未能确认；可见对 _setjmp、snprintf 的调用。
// rea decompile_all
// name: FUN_00443ae8
// address: 0x443ae8
// body: available
// range: 0x443ae8-0x443c73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00443ae8(char *param_1,int param_2)

{
  __jmp_buf_tag *__env;
  uint *puVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  FILE *__stream;
  char *pcVar6;
  ulong uVar7;
  char acStack_e8 [104];
  undefined1 auStack_80 [16];
  uint local_70;
  
  __env = (__jmp_buf_tag *)(DAT_004be038 + 0x70);
  *(char **)(DAT_004be038 + 8) = param_1;
  uVar3 = _setjmp(__env);
  if (uVar3 != 0) {
    return (ulong)uVar3;
  }
  if ((param_2 != 0) || (lVar5 = FUN_00407d64(param_1,"/dev/hd"), lVar5 == 0)) goto LAB_00443bd0;
  snprintf(acStack_e8,100,"/proc/ide/%s/media",param_1 + 5);
  __stream = (FILE *)FUN_004860d0(acStack_e8);
  if ((__stream == (FILE *)0x0) ||
     (pcVar6 = fgets_unlocked(acStack_e8,100,__stream), pcVar6 == (char *)0x0)) {
    iVar4 = FUN_004076b0(param_1,auStack_80);
    if (iVar4 != 0) {
      if (__stream == (FILE *)0x0) goto LAB_00443bd0;
      bVar2 = false;
      goto LAB_00443b9c;
    }
    uVar7 = 0x92;
    bVar2 = (local_70 & 0x92) == 0;
    if (__stream != (FILE *)0x0) goto LAB_00443b9c;
  }
  else {
    lVar5 = FUN_00407d64(acStack_e8,"cdrom");
    if (lVar5 == 0) {
      lVar5 = FUN_00407d64(acStack_e8,"tape");
      bVar2 = lVar5 != 0;
    }
    else {
      bVar2 = true;
    }
LAB_00443b9c:
    uVar3 = fclose(__stream);
    uVar7 = (ulong)uVar3;
  }
  if (bVar2) {
    return uVar7;
  }
LAB_00443bd0:
  puVar1 = DAT_004be030;
  *DAT_004be030 = 0;
  iVar4 = FUN_004432b8(1);
  if (iVar4 < 1) {
    if (iVar4 == 0) {
      FUN_00442df8();
      uVar7 = DAT_004be038;
      if (4 < *(int *)(DAT_004be038 + 0x10)) {
        uVar7 = FUN_00441f44(*(undefined4 *)(DAT_004be038 + 0x44));
      }
    }
    else {
      FUN_00441bf8();
      uVar3 = printf("Disk %s doesn\'t contain a valid partition table\n",param_1);
      uVar7 = (ulong)uVar3;
    }
    uVar7 = FUN_00441bd8(uVar7);
  }
  else if ((param_2 != 0) || (uVar7 = (ulong)*puVar1, *puVar1 == 0xd)) {
    uVar7 = FUN_0040801c("can\'t open \'%s\'",param_1);
  }
  return uVar7;
}

