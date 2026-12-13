// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0011fbcc
// address: 0x11fbcc
// body: available
// range: 0x11fbcc-0x11fd8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0011fbcc(int param_1,uint param_2,void *param_3,long param_4,uint param_5)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  void *__src;
  long *plVar5;
  long *plVar6;
  undefined8 *local_8;
  
  if (((param_4 != 0 && (int)param_5 < 0) == (param_4 == 0)) && ((param_2 & 0xfffffffd) == 0)) {
    if ((param_2 & 2) == 0 || 0 < (int)param_5) {
      bVar1 = (param_2 & 2) != 0;
      if (bVar1 || param_1 != 8) {
        if (bVar1 || param_1 != 10) {
          if (bVar1 || param_1 != 2) {
            if ((param_1 == 1) && (iVar2 = FUN_0011404c(), iVar2 != 0)) {
              FUN_001146cc("MD5 used");
              iVar2 = FUN_00114060();
              if (iVar2 != 0) {
                FUN_00114164();
              }
            }
            lVar4 = FUN_0011e97c(param_1);
            if ((lVar4 == 0) || (iVar2 = *(int *)(lVar4 + 0x28), iVar2 == 0)) {
              return 5;
            }
            iVar3 = FUN_0011ed60(&local_8,param_1,param_2 & 2);
            if (iVar3 != 0) {
              return iVar3;
            }
            if ((param_2 & 2) != 0) {
              iVar3 = FUN_0011f774(local_8,*(long *)(param_4 + 0x18) + *(long *)(param_4 + 8),
                                   *(undefined8 *)(param_4 + 0x10));
              if (iVar3 != 0) {
                FUN_0011eb20(local_8);
                return iVar3;
              }
              param_4 = param_4 + 0x20;
              param_5 = param_5 - 1;
            }
            plVar5 = (long *)(param_4 + 8);
            plVar6 = plVar5 + (ulong)param_5 * 4;
            for (; plVar5 != plVar6; plVar5 = plVar5 + 4) {
              FUN_0011e9a8(local_8,plVar5[2] + *plVar5,plVar5[1]);
            }
            FUN_0011ef2c();
            __src = (void *)FUN_0011f06c(*local_8,param_1);
            memcpy(param_3,__src,(long)iVar2);
            FUN_0011eb20(local_8);
            return 0;
          }
          FUN_0015d6b0(param_3,param_4,param_5);
        }
        else {
          FUN_00155d6c(param_3,param_4,param_5);
        }
      }
      else {
        FUN_0015455c(param_3,param_4,param_5);
      }
      return 0;
    }
  }
  return 0x2d;
}

