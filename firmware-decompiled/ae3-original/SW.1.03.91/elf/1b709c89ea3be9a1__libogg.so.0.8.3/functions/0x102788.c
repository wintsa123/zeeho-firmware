// 功能：功能未能确认；可见对 ogg_sync_check、memcmp 的调用。
// rea decompile_all
// name: ogg_sync_pageseek
// address: 0x102788
// body: available
// range: 0x102788-0x102913 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6597ebe73ef51289a4c582f43610fff3fc06ad0d507f467bbb9eaf961aa962e9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long ogg_sync_pageseek(long *param_1,long *param_2)

{
  void *__s1;
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  void *pvVar4;
  long lVar5;
  long lVar6;
  undefined4 local_28 [2];
  void *local_20;
  long lStack_18;
  long local_10;
  long local_8;
  
  lVar6 = *param_1;
  iVar1 = *(int *)((long)param_1 + 0xc);
  lVar5 = param_1[2];
  iVar3 = ogg_sync_check();
  if (iVar3 == 0) {
    iVar1 = iVar1 - (int)lVar5;
    __s1 = (void *)(lVar6 + (int)lVar5);
    if ((int)param_1[3] == 0) {
      if ((long)iVar1 < 0x1b) {
        return 0;
      }
      iVar3 = memcmp(__s1,&DAT_00103ee8,4);
      if (iVar3 != 0) goto LAB_00102884;
      iVar3 = *(byte *)((long)__s1 + 0x1a) + 0x1b;
      if (iVar1 < iVar3) {
        return 0;
      }
      lVar5 = 0;
      while( true ) {
        if ((int)(uint)*(byte *)((long)__s1 + 0x1a) <= (int)lVar5) break;
        *(uint *)((long)param_1 + 0x1c) =
             (uint)*(byte *)((long)__s1 + lVar5 + 0x1b) + *(int *)((long)param_1 + 0x1c);
        lVar5 = lVar5 + 1;
      }
      *(int *)(param_1 + 3) = iVar3;
    }
    if (*(int *)((long)param_1 + 0x1c) + (int)param_1[3] <= iVar1) {
      uVar2 = *(undefined4 *)((long)__s1 + 0x16);
      *(undefined4 *)((long)__s1 + 0x16) = 0;
      lStack_18 = (long)(int)param_1[3];
      local_10 = (long)__s1 + lStack_18;
      local_8 = (long)*(int *)((long)param_1 + 0x1c);
      local_28[0] = uVar2;
      local_20 = __s1;
      ogg_page_checksum_set(&local_20);
      iVar3 = memcmp(local_28,(undefined4 *)((long)__s1 + 0x16),4);
      if (iVar3 == 0) {
        lVar5 = param_1[2];
        iVar3 = (int)param_1[3];
        iVar1 = *(int *)((long)param_1 + 0x1c);
        if (param_2 != (long *)0x0) {
          lVar6 = *param_1 + (long)(int)lVar5;
          *param_2 = lVar6;
          param_2[1] = (long)iVar3;
          param_2[2] = lVar6 + iVar3;
          param_2[3] = (long)iVar1;
        }
        iVar1 = iVar1 + iVar3;
        *(undefined8 *)((long)param_1 + 0x14) = 0;
        *(undefined4 *)((long)param_1 + 0x1c) = 0;
        *(int *)(param_1 + 2) = (int)lVar5 + iVar1;
        return (long)iVar1;
      }
      *(undefined4 *)((long)__s1 + 0x16) = uVar2;
LAB_00102884:
      param_1[3] = 0;
      pvVar4 = memchr((void *)((long)__s1 + 1),0x4f,(long)iVar1 - 1);
      if (pvVar4 == (void *)0x0) {
        pvVar4 = (void *)(*param_1 + (long)*(int *)((long)param_1 + 0xc));
      }
      *(int *)(param_1 + 2) = (int)pvVar4 - (int)*param_1;
      return (long)__s1 - (long)pvVar4;
    }
  }
  return 0;
}

