// 功能：功能未能确认；可见对 std::__cxx11::string::c_str、fopen 的调用。
// rea decompile_all
// name: FUN_004097a8
// address: 0x4097a8
// body: available
// range: 0x4097a8-0x409bcb inclusive
// range: 0x409be0-0x409bef inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b35a6ba3902a8da508f06d7c8862ac3d0759d5a2c92d7b3604cad4df32a370aa
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004097a8(long param_1)

{
  undefined *puVar1;
  undefined8 uVar2;
  long lVar3;
  lock_guard<std::shared_mutex> alStack_38 [8];
  int local_30 [6];
  FILE *local_18;
  char *local_10;
  undefined4 local_8;
  int local_4;
  
  do {
    if (*(char *)(param_1 + 0xb9) == '\0') {
      if (*(long *)(param_1 + 0x170) != 0) {
        (**(code **)(**(long **)(param_1 + 0x170) + 0x28))(*(undefined8 *)(param_1 + 0x170));
      }
      return;
    }
    if (*(long *)(param_1 + 0x170) == 0) {
      FUN_00409514(param_1);
    }
    if (*(long *)(param_1 + 0x170) != 0) {
      (**(code **)(**(long **)(param_1 + 0x170) + 0x18))(*(undefined8 *)(param_1 + 0x170));
    }
    local_8 = 0;
    local_10 = (char *)std::__cxx11::string::c_str((string *)(param_1 + 0x148));
    local_18 = fopen(local_10,"r");
    if (local_18 == (FILE *)0x0) {
      _mmi_vlog(3,PTR_s_VideoPlayerManager_00424220,0xa0,"open inFile:%s fail\n",local_10);
    }
    else {
      fseek(local_18,0,2);
      lVar3 = ftell(local_18);
      local_30[5] = (int)lVar3;
      fseek(local_18,0,0);
      local_4 = 0;
      local_30[4] = 0;
      local_30[0] = 0;
      local_30[3] = 0;
      local_30[2] = 1;
      local_30[1] = 0;
      while (local_4 < local_30[5]) {
        if (*(char *)(param_1 + 0xb8) != '\0') {
          local_30[4] = local_30[5] - local_4;
          if (0x7d000 < local_30[5] - local_4) {
            local_30[4] = 0x7d000;
          }
          fread(*(void **)(param_1 + 0x1d8),1,(long)local_30[4],local_18);
          local_30[0] = 0;
          local_8 = FUN_0040960c(param_1,*(undefined8 *)(param_1 + 0x1d8),(long)local_30[4],local_30
                                );
          if (local_30[0] < 4) {
            _mmi_vlog(3,PTR_s_VideoPlayerManager_00424220,0xb8,"find264NALFragment fail");
            break;
          }
          if (*(long *)(param_1 + 0x170) != 0) {
            local_8 = (**(code **)(**(long **)(param_1 + 0x170) + 0x20))
                                (*(undefined8 *)(param_1 + 0x170),*(undefined8 *)(param_1 + 0x1d8),
                                 local_30[0]);
          }
          local_4 = local_4 + local_30[0];
          if (local_30[5] <= local_4) {
            if (*(int *)(param_1 + 0x168) != 1) break;
            local_4 = 0;
          }
          if (*(char *)(param_1 + 0xba) != '\0') {
            FUN_004094b0(param_1);
            *(undefined1 *)(param_1 + 0xba) = 0;
            break;
          }
          fseek(local_18,(long)local_4,0);
        }
        usleep(33000);
      }
      if (local_18 != (FILE *)0x0) {
        fclose(local_18);
      }
    }
    _mmi_vlog(6,PTR_s_VideoPlayerManager_00424220,0xd8,"playover");
    std::lock_guard<std::shared_mutex>::lock_guard(alStack_38,(shared_mutex *)(param_1 + 0xc0));
    puVar1 = PTR_s_VideoPlayerManager_00424220;
    uVar2 = FUN_0040a968(param_1 + 0xf8);
                    /* try { // try from 00409ad0 to 00409b7f has its CatchHandler @ 00409bcc */
    _mmi_vlog(6,puVar1,0xde,"mVideoInfos:%d",uVar2);
    lVar3 = FUN_0040a968(param_1 + 0xf8);
    if (lVar3 == 0) {
      std::__cxx11::string::operator=((string *)(param_1 + 0x148),"");
      *(undefined1 *)(param_1 + 0xb9) = 0;
    }
    else {
      uVar2 = FUN_0040a998(param_1 + 0xf8);
      FUN_0040a4e8(param_1 + 0x148,uVar2);
      puVar1 = PTR_s_VideoPlayerManager_00424220;
      uVar2 = std::__cxx11::string::c_str((string *)(param_1 + 0x148));
      _mmi_vlog(6,puVar1,0xe1,"mCurrentVideoInfo:%s",uVar2);
      FUN_0040ab84(param_1 + 0xf8);
      *(undefined1 *)(param_1 + 0xba) = 0;
    }
    std::lock_guard<std::shared_mutex>::~lock_guard(alStack_38);
  } while( true );
}

