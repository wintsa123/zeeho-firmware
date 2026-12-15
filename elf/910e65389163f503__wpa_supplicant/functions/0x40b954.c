// 功能：功能未能确认；可见比较两个字符串、向有长度限制的缓冲区写入格式化文本的操作。
// rea decompile_all
// name: FUN_0040b954
// address: 0x40b954
// body: available
// range: 0x40b954-0x40baf7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0040b954(long param_1,char *param_2,char *param_3)

{
  uint *puVar1;
  undefined *puVar2;
  int iVar3;
  code *pcVar4;
  char *__s;
  undefined8 uVar5;
  long lVar6;
  uint local_194;
  uint local_190 [100];
  
  local_194 = 100;
  iVar3 = strcmp(param_2,"STATION");
  if (iVar3 == 0) {
    uVar5 = 0;
  }
  else {
    iVar3 = strcmp(param_2,"AP");
    if (iVar3 == 0) {
      uVar5 = 2;
    }
    else {
      iVar3 = strcmp(param_2,"P2P_GO");
      if (iVar3 == 0) {
        uVar5 = 3;
      }
      else {
        iVar3 = strcmp(param_2,"P2P_CLIENT");
        if (iVar3 == 0) {
          uVar5 = 4;
        }
        else {
          iVar3 = strcmp(param_2,"IBSS");
          if (iVar3 == 0) {
            uVar5 = 9;
          }
          else {
            iVar3 = strcmp(param_2,"TDLS");
            uVar5 = 8;
            if (iVar3 != 0) {
              return -1;
            }
          }
        }
      }
    }
  }
  FUN_004161dc(2,"CTRL_IFACE: GET_PREF_FREQ_LIST iface_type=%d (%s)",uVar5,param_3);
  pcVar4 = *(code **)(*(long *)(param_1 + 0x240) + 0x3d0);
  if (pcVar4 != (code *)0x0) {
    iVar3 = (*pcVar4)(*(undefined8 *)(param_1 + 0x160),uVar5,&local_194,local_190);
    if (iVar3 == 0) {
      lVar6 = 0;
      __s = param_3;
      while( true ) {
        if (local_194 <= (uint)lVar6) {
          return (int)__s - (int)param_3;
        }
        puVar1 = local_190 + lVar6;
        puVar2 = &DAT_005034e4;
        if ((uint)lVar6 != 0) {
          puVar2 = &DAT_004c8066;
        }
        lVar6 = lVar6 + 1;
        iVar3 = snprintf(__s,(size_t)(param_3 + (0x1000 - (long)__s)),"%s%u",puVar2,(ulong)*puVar1);
        if (param_3 + (0x1000 - (long)__s) <= (char *)(long)iVar3) break;
        __s = __s + iVar3;
      }
    }
  }
  return -1;
}

