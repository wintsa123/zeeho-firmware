// 功能：功能未能确认；可见对 CsrBtHfXStateMapScoPcmIndHandler、CsrGeneralExceptionWithInfo 的调用。
// rea decompile_all
// name: CsrBtHfpHandler
// address: 0x3b36f0
// body: available
// range: 0x3b36f0-0x3b39f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void CsrBtHfpHandler(long param_1)

{
  char *param0;
  long lVar1;
  ushort uVar2;
  char cVar3;
  int iVar4;
  byte bVar5;
  uint uVar6;
  ushort *puVar7;
  timeval tStack_288;
  tm local_278;
  char local_240 [576];
  
  puVar7 = *(ushort **)(param_1 + 0x10);
  lVar1 = *(long *)(param_1 + 0x30) + (ulong)*(uint *)(param_1 + 0x40) * 0x120;
  if (*(short *)(param_1 + 0x18) == 0x104) {
    uVar2 = *puVar7;
    if ((ushort)(uVar2 + 0x8000) < 0xe) {
      bVar5 = *(byte *)(lVar1 + 8);
      if ((bVar5 < 5) &&
         (*(code **)(&DAT_006e7140 +
                    ((long)(int)(uint)bVar5 * 0xe + (long)(int)(uint)(ushort)(uVar2 + 0x8000)) * 8)
          != (code *)0x0)) {
        (**(code **)(&DAT_006e7140 +
                    ((long)(int)(uint)bVar5 * 0xe + (long)(int)(uint)(ushort)(uVar2 + 0x8000)) * 8))
                  ();
        return;
      }
    }
    else {
      if (uVar2 == 0x8717) {
        CsrBtHfXStateMapScoPcmIndHandler();
        return;
      }
      bVar5 = *(byte *)(lVar1 + 8);
    }
    CsrGeneralExceptionWithInfo
              (&DAT_005c3e88,bVar5,uVar2,"Unknown CM prim or undefined state IN HF statehandler",
               "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/handsfree/hf/code/csr_bt_hf_handler.c"
               ,0x169);
    CsrBtCmFreeUpstreamMessageContents(0x104,*(undefined8 *)(param_1 + 0x10));
    return;
  }
  if (*(short *)(param_1 + 0x18) != 0x10e) {
    CsrGeneralExceptionWithInfo
              (&DAT_005c3e88,*(undefined1 *)(lVar1 + 8),0xff,
               "Unknown primitive type received IN HF statehandler",
               "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/handsfree/hf/code/csr_bt_hf_handler.c"
               ,0x176);
    return;
  }
  uVar2 = *puVar7;
  uVar6 = (uint)uVar2;
  if (uVar2 < 0x23) {
    bVar5 = *(byte *)(lVar1 + 8);
    if ((bVar5 < 5) &&
       (*(code **)(&DAT_006e6bc8 + ((long)(int)(uint)bVar5 * 0x23 + (long)(int)(uint)uVar2) * 8) !=
        (code *)0x0)) {
      (**(code **)(&DAT_006e6bc8 + ((long)(int)(uint)bVar5 * 0x23 + (long)(int)(uint)uVar2) * 8))();
      uVar6 = (uint)*puVar7;
      goto LAB_003b3844;
    }
  }
  else {
    if (uVar2 == 0x100) goto LAB_003b3844;
    bVar5 = *(byte *)(lVar1 + 8);
  }
  CsrGeneralExceptionWithInfo
            (&DAT_005c3e88,bVar5,uVar2,"Unknown HF prim or undefined state IN HF statehandler",
             "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/handsfree/hf/code/csr_bt_hf_handler.c"
             ,0x14c);
  uVar6 = (uint)*puVar7;
LAB_003b3844:
  if (((*(long *)(&DAT_006e6bc8 + ((ulong)*(byte *)(lVar1 + 8) * 0x23 + (long)(int)uVar6) * 8) == 0)
      && (cVar3 = ap_is_log_enable(), cVar3 != '\0')) && (iVar4 = get_log_level(), 1 < iVar4)) {
    param0 = local_240 + 0x40;
    local_240[0] = '\0';
    local_240[1] = '\0';
    local_240[2] = '\0';
    local_240[3] = '\0';
    local_240[4] = '\0';
    local_240[5] = '\0';
    local_240[6] = '\0';
    local_240[7] = '\0';
    local_240[8] = '\0';
    local_240[9] = '\0';
    local_240[10] = '\0';
    local_240[0xb] = '\0';
    local_240[0xc] = '\0';
    local_240[0xd] = '\0';
    local_240[0xe] = '\0';
    local_240[0xf] = '\0';
    local_240[0x10] = '\0';
    local_240[0x11] = '\0';
    local_240[0x12] = '\0';
    local_240[0x13] = '\0';
    local_240[0x14] = '\0';
    local_240[0x15] = '\0';
    local_240[0x16] = '\0';
    local_240[0x17] = '\0';
    local_240[0x18] = '\0';
    local_240[0x19] = '\0';
    local_240[0x1a] = '\0';
    local_240[0x1b] = '\0';
    local_240[0x1c] = '\0';
    local_240[0x1d] = '\0';
    local_240[0x1e] = '\0';
    local_240[0x1f] = '\0';
    local_240[0x20] = '\0';
    local_240[0x21] = '\0';
    local_240[0x22] = '\0';
    local_240[0x23] = '\0';
    local_240[0x24] = '\0';
    local_240[0x25] = '\0';
    local_240[0x26] = '\0';
    local_240[0x27] = '\0';
    local_240[0x28] = '\0';
    local_240[0x29] = '\0';
    local_240[0x2a] = '\0';
    local_240[0x2b] = '\0';
    local_240[0x2c] = '\0';
    local_240[0x2d] = '\0';
    local_240[0x2e] = '\0';
    local_240[0x2f] = '\0';
    local_240[0x30] = '\0';
    local_240[0x31] = '\0';
    local_240[0x32] = '\0';
    local_240[0x33] = '\0';
    local_240[0x34] = '\0';
    local_240[0x35] = '\0';
    local_240[0x36] = '\0';
    local_240[0x37] = '\0';
    local_240[0x38] = '\0';
    local_240[0x39] = '\0';
    local_240[0x3a] = '\0';
    local_240[0x3b] = '\0';
    local_240[0x3c] = '\0';
    local_240[0x3d] = '\0';
    local_240[0x3e] = '\0';
    local_240[0x3f] = '\0';
    memset(param0,0,0x200);
    gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
    localtime_r(&tStack_288.tv_sec,&local_278);
    snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
             local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
             local_278.tm_sec,tStack_288.tv_usec / 1000);
    fprintf(_stdout,"[%s]: [I][%s] : func NULL %x,%x%s",local_240,"goc Stack",
            (uint)*(byte *)(lVar1 + 8),(uint)*puVar7,"\n");
    snprintf(param0,0x200,"[%s]: [I][%s] : func NULL %x,%x",local_240,"goc Stack",
             (uint)*(byte *)(lVar1 + 8),(uint)*puVar7);
    printf_file_limit_size(param0);
  }
  return;
}

