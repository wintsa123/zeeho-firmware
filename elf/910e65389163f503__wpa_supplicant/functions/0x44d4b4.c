// 功能：功能未能确认；可见复制指定字节数的内存、向有长度限制的缓冲区写入格式化文本的操作。
// rea decompile_all
// name: FUN_0044d4b4
// address: 0x44d4b4
// body: available
// range: 0x44d4b4-0x44d6ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0044d4b4(long param_1,long param_2,char *param_3,int param_4,uint param_5)

{
  int iVar1;
  long lVar2;
  void *__dest;
  char *pcVar3;
  long lVar4;
  size_t __n;
  int local_e4;
  char local_e0 [56];
  char acStack_a8 [168];
  
  param_5 = param_5 & 0xffff;
  FUN_0041af0c(param_1 + 0x430);
  local_e4 = 0;
  if (*(long *)(param_1 + 0xb28) == 0) {
    FUN_0044cee4(param_1);
    if ((param_2 != 0) && (iVar1 = FUN_0044b8b0(param_2), iVar1 != 0)) {
      param_2 = 0;
    }
    lVar2 = FUN_0044cdd8(param_1,0,param_2);
    if (lVar2 != 0) {
      *(int *)(lVar2 + 0x3d0) = param_4;
      *(undefined4 *)(lVar2 + 0x3d8) = 1;
      if (param_4 == 0) {
        *(undefined4 *)(lVar2 + 0x33c) = 2;
      }
      local_e0[0] = '\0';
      if (((param_4 != 0) && (*(long *)(param_1 + 0xba0) != 0)) &&
         (*(long *)(*(long *)(param_1 + 0xba0) + 0x40) != 0)) {
        free(*(void **)(lVar2 + 0x18));
        __dest = (void *)FUN_0041b438(*(long *)(*(long *)(param_1 + 0xba0) + 0x40) + 1);
        *(void **)(lVar2 + 0x18) = __dest;
        if (__dest != (void *)0x0) {
          lVar4 = *(long *)(param_1 + 0xba0);
          __n = *(size_t *)(lVar4 + 0x40);
          *(size_t *)(lVar2 + 0x20) = __n;
          memcpy(__dest,(void *)(lVar4 + 0x1c),__n);
          if (0xdb60 < *(int *)(*(long *)(param_1 + 0xba0) + 8)) {
            *(undefined4 *)(lVar2 + 0x33c) = 1;
          }
          FUN_00416304(2,"WPS: Use specific AP SSID",*(undefined8 *)(lVar2 + 0x18),
                       *(undefined8 *)(lVar2 + 0x20));
        }
      }
      if (param_3 == (char *)0x0) {
        if (param_5 == 7) {
          snprintf(acStack_a8,0xa8,"\"dev_pw_id=%u%s\"",7,local_e0);
        }
        else {
          iVar1 = FUN_004507bc(&local_e4);
          if (iVar1 < 0) {
            pcVar3 = "WPS: Could not generate PIN";
            goto LAB_0044d4f8;
          }
          snprintf(acStack_a8,0xa8,"\"pin=%08d dev_pw_id=%u%s\"",local_e4,param_5,local_e0);
        }
      }
      else {
        snprintf(acStack_a8,0xa8,"\"pin=%s dev_pw_id=%u%s\"",param_3,param_5,local_e0);
      }
      iVar1 = FUN_00410a1c(lVar2,"phase1",acStack_a8,0);
      if (iVar1 < 0) {
        FUN_004161dc(2,"WPS: Failed to set phase1 \'%s\'",acStack_a8);
        return -1;
      }
      if (*(int *)(param_1 + 0xe30) != 0) {
        *(int *)(lVar2 + 0x290) = *(int *)(param_1 + 0xe30);
      }
      FUN_0041bba8(0x78,0,FUN_0044cff0,param_1,0);
      *(undefined4 *)(param_1 + 0xe20) = 1;
      FUN_0044cccc(param_1,lVar2,param_2);
      return local_e4;
    }
    pcVar3 = "WPS: Could not add network";
  }
  else {
    pcVar3 = "WPS: Reject request to start Registrar(as station) operation while AP mode is enabled"
    ;
  }
LAB_0044d4f8:
  FUN_004161dc(2,pcVar3);
  return -1;
}

