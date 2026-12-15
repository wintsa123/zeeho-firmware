// 功能：功能未能确认；可见对 rtk_get_patch_entry、syscall 的调用。
// rea decompile_all
// name: rtk_get_v1_final_fw
// address: 0x1cb2b4
// body: available
// range: 0x1cb2b4-0x1cb7f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ushort rtk_get_v1_final_fw(long param_1)

{
  uint uVar1;
  FILE *pFVar2;
  __suseconds_t _Var3;
  int iVar4;
  void *__ptr;
  long lVar5;
  void *__dest;
  int *piVar6;
  tm *ptVar7;
  long lVar8;
  ushort uVar9;
  long lVar10;
  timeval tStack_228;
  char local_218 [24];
  char acStack_200 [512];
  
  lVar10 = *(long *)(param_1 + 0x30);
  __ptr = (void *)rtk_get_patch_entry();
  if (__ptr == (void *)0x0) {
    *(undefined1 *)(param_1 + 0x1b) = 0;
    uVar9 = 0;
  }
  else {
    *(uint *)(param_1 + 0x28) =
         (uint)*(ushort *)((long)__ptr + 2) + (int)*(undefined8 *)(param_1 + 0x20);
    pFVar2 = _stdout;
    lVar5 = syscall(0xb2);
    iVar4 = fprintf(pFVar2,"[%s-D] %04d total_len = 0x%x%s","GOC",(int)lVar5,
                    *(uint *)(param_1 + 0x28),"\n");
    iVar4 = driver_get_log_level(iVar4);
    if ((1 < iVar4) && (func_printf_file != (code *)0x0)) {
      memset(acStack_200,0,0x200);
      local_218[0] = '\0';
      local_218[1] = '\0';
      local_218[2] = '\0';
      local_218[3] = '\0';
      local_218[4] = '\0';
      local_218[5] = '\0';
      local_218[6] = '\0';
      local_218[7] = '\0';
      local_218[8] = '\0';
      local_218[9] = '\0';
      local_218[10] = '\0';
      local_218[0xb] = '\0';
      local_218[0xc] = '\0';
      local_218[0xd] = '\0';
      local_218[0xe] = '\0';
      local_218[0xf] = '\0';
      local_218[0x10] = '\0';
      local_218[0x11] = '\0';
      local_218[0x12] = '\0';
      local_218[0x13] = '\0';
      gettimeofday(&tStack_228,(__timezone_ptr_t)0x0);
      ptVar7 = localtime(&tStack_228.tv_sec);
      strftime(local_218,0x14,"%Y-%m-%d %T",ptVar7);
      _Var3 = tStack_228.tv_usec;
      lVar5 = syscall(0xb2);
      lVar8 = syscall(0xb2);
      snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %stotal_len = 0x%x",local_218,_Var3 / 1000,
               (int)lVar5,(int)lVar8,"goc  :",*(uint *)(param_1 + 0x28));
      (*func_printf_file)(acStack_200);
    }
    __dest = malloc((ulong)*(uint *)(param_1 + 0x28));
    *(void **)(param_1 + 0x40) = __dest;
    pFVar2 = _stderr;
    if (__dest == (void *)0x0) {
      lVar5 = syscall(0xb2);
      piVar6 = __errno_location();
      iVar4 = fprintf(pFVar2,"[%s-E] %04d Can\'t alloc memory for multi fw&config, errno:%d%s","GOC"
                      ,(int)lVar5,*piVar6,"\n");
      iVar4 = driver_get_log_level(iVar4);
      if ((0 < iVar4) && (func_printf_file != (code *)0x0)) {
        memset(acStack_200,0,0x200);
        local_218[0] = '\0';
        local_218[1] = '\0';
        local_218[2] = '\0';
        local_218[3] = '\0';
        local_218[4] = '\0';
        local_218[5] = '\0';
        local_218[6] = '\0';
        local_218[7] = '\0';
        local_218[8] = '\0';
        local_218[9] = '\0';
        local_218[10] = '\0';
        local_218[0xb] = '\0';
        local_218[0xc] = '\0';
        local_218[0xd] = '\0';
        local_218[0xe] = '\0';
        local_218[0xf] = '\0';
        local_218[0x10] = '\0';
        local_218[0x11] = '\0';
        local_218[0x12] = '\0';
        local_218[0x13] = '\0';
        gettimeofday(&tStack_228,(__timezone_ptr_t)0x0);
        ptVar7 = localtime(&tStack_228.tv_sec);
        strftime(local_218,0x14,"%Y-%m-%d %T",ptVar7);
        lVar5 = syscall(0xb2);
        lVar8 = syscall(0xb2);
        snprintf(acStack_200,0x1ff,
                 "%s.%ld %04d %04d %sCan\'t alloc memory for multi fw&config, errno:%d",local_218,
                 tStack_228.tv_usec / 1000,(int)lVar5,(int)lVar8,"goc  :",*piVar6);
        (*func_printf_file)(acStack_200);
      }
      *(undefined1 *)(param_1 + 0x1b) = 0;
      uVar9 = 0;
    }
    else {
      memcpy(__dest,(void *)(*(long *)(param_1 + 0x30) + (ulong)*(uint *)((long)__ptr + 4)),
             (ulong)*(ushort *)((long)__ptr + 2));
      *(undefined4 *)(*(long *)(param_1 + 0x40) + ((ulong)*(ushort *)((long)__ptr + 2) - 4)) =
           *(undefined4 *)(lVar10 + 8);
      uVar9 = *(ushort *)((long)__ptr + 2);
      *(undefined4 *)((long)__ptr + 8) =
           *(undefined4 *)(*(long *)(param_1 + 0x40) + ((ulong)uVar9 - 8));
      *(undefined4 *)((long)__ptr + 0xc) =
           *(undefined4 *)(*(long *)(param_1 + 0x40) + ((ulong)uVar9 - 0xc));
      pFVar2 = _stdout;
      lVar5 = syscall(0xb2);
      uVar1 = *(uint *)((long)__ptr + 0xc);
      iVar4 = fprintf(pFVar2,
                      "[%s-D] %04d BTCOEX:20%06d-%04x svn_version:%u lmp_subversion:0x%x hci_version:0x%x hci_revision:0x%x chip_type:%d Cut:%d libbt-vendor version:%s, patch->fw_version = %x\n%s"
                      ,"GOC",(int)lVar5,(uVar1 >> 0x10 & 0x7ff) + (uVar1 >> 0x1b) * 10000,
                      uVar1 & 0xffff,*(uint *)((long)__ptr + 8),(uint)*(ushort *)(param_1 + 8),
                      (uint)*(byte *)(param_1 + 0x18),(uint)*(byte *)(param_1 + 0x19),
                      (uint)*(byte *)(param_1 + 0x1a),*(byte *)(param_1 + 0xf) + 1,"5.2.1",
                      *(uint *)(lVar10 + 8),"");
      iVar4 = driver_get_log_level(iVar4);
      if ((1 < iVar4) && (func_printf_file != (code *)0x0)) {
        memset(acStack_200,0,0x200);
        local_218[0] = '\0';
        local_218[1] = '\0';
        local_218[2] = '\0';
        local_218[3] = '\0';
        local_218[4] = '\0';
        local_218[5] = '\0';
        local_218[6] = '\0';
        local_218[7] = '\0';
        local_218[8] = '\0';
        local_218[9] = '\0';
        local_218[10] = '\0';
        local_218[0xb] = '\0';
        local_218[0xc] = '\0';
        local_218[0xd] = '\0';
        local_218[0xe] = '\0';
        local_218[0xf] = '\0';
        local_218[0x10] = '\0';
        local_218[0x11] = '\0';
        local_218[0x12] = '\0';
        local_218[0x13] = '\0';
        gettimeofday(&tStack_228,(__timezone_ptr_t)0x0);
        ptVar7 = localtime(&tStack_228.tv_sec);
        strftime(local_218,0x14,"%Y-%m-%d %T",ptVar7);
        lVar5 = syscall(0xb2);
        lVar8 = syscall(0xb2);
        uVar1 = *(uint *)((long)__ptr + 0xc);
        snprintf(acStack_200,0x1ff,
                 "%s.%ld %04d %04d %sBTCOEX:20%06d-%04x svn_version:%u lmp_subversion:0x%x hci_version:0x%x hci_revision:0x%x chip_type:%d Cut:%d libbt-vendor version:%s, patch->fw_version = %x\n"
                 ,local_218,tStack_228.tv_usec / 1000,(int)lVar5,(int)lVar8,"goc  :",
                 (uVar1 >> 0x10 & 0x7ff) + (uVar1 >> 0x1b) * 10000,uVar1 & 0xffff,
                 *(uint *)((long)__ptr + 8),(uint)*(ushort *)(param_1 + 8),
                 (uint)*(byte *)(param_1 + 0x18),(uint)*(byte *)(param_1 + 0x19),
                 (uint)*(byte *)(param_1 + 0x1a),*(byte *)(param_1 + 0xf) + 1,"5.2.1",
                 *(uint *)(lVar10 + 8));
        (*func_printf_file)(acStack_200);
      }
    }
    if (*(short *)(param_1 + 8) == 0x1200) {
      *(undefined2 *)(param_1 + 0xc) = 0;
    }
    else {
      *(undefined2 *)(param_1 + 0xc) = *(undefined2 *)(lVar10 + 8);
    }
    if (__ptr != (void *)0x0) {
      free(__ptr);
    }
  }
  return uVar9;
}

