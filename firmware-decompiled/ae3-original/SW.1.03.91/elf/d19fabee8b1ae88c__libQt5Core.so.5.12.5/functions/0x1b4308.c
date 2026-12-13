// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_001b4308
// address: 0x1b4308
// body: available
// range: 0x1b4308-0x1b44b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001b4308(long param_1,uint param_2,int param_3,byte *param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  byte *__s2;
  int iVar5;
  undefined1 auStack_100 [256];
  
  if (param_3 < 0) {
    param_3 = param_3 + param_2;
  }
  if ((uint)(param_3 + param_5) <= param_2) {
    if (param_5 == 0) {
      return param_3;
    }
    if (param_2 != 0) {
      if (param_5 == 1) {
        if ((param_3 < 0) && (param_3 = param_3 + param_2, param_3 < 0)) {
          param_3 = 0;
        }
        if (param_3 < (int)param_2) {
          __s2 = (byte *)(param_1 + (long)param_3 + -1);
          do {
            __s2 = __s2 + 1;
            if ((byte *)(param_1 + (int)param_2) == __s2) goto LAB_001b43e8;
          } while (*__s2 != *param_4);
LAB_001b439c:
          return (int)__s2 - (int)param_1;
        }
      }
      else {
        if (500 < (int)param_2 && 5 < param_5) {
          FUN_001b4024(param_4,param_5,auStack_100);
          if (param_3 < 0) {
            param_3 = 0;
          }
          iVar2 = FUN_001b4090(param_1,param_2,param_3,param_4,param_5,auStack_100);
          return iVar2;
        }
        __s2 = (byte *)(param_1 + param_3);
        uVar1 = param_5 - 1;
        iVar5 = 0;
        iVar2 = 0;
        for (lVar4 = 0; (int)lVar4 < param_5; lVar4 = lVar4 + 1) {
          iVar2 = (uint)param_4[lVar4] + iVar2 * 2;
          iVar5 = (uint)__s2[lVar4] + iVar5 * 2;
        }
        iVar5 = iVar5 - (uint)__s2[uVar1];
        for (; __s2 <= (byte *)(param_1 + (int)(param_2 - param_5)); __s2 = __s2 + 1) {
          iVar5 = (uint)__s2[uVar1] + iVar5;
          if (((iVar2 == iVar5) && (*param_4 == *__s2)) &&
             (iVar3 = memcmp(param_4,__s2,(long)param_5), iVar3 == 0)) goto LAB_001b439c;
          if (uVar1 < 0x20) {
            iVar5 = iVar5 - ((uint)*__s2 << (ulong)(uVar1 & 0x1f));
          }
          iVar5 = iVar5 << 1;
        }
      }
    }
  }
LAB_001b43e8:
  return -1;
}

