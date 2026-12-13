// 功能：功能未能确认；可见将 1 写入 lVar5 偏移 0x1c 处的操作。
// rea decompile_all
// name: FUN_004b6e94
// address: 0x4b6e94
// body: available
// range: 0x4b6e94-0x4b6f9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004b6e94(long *param_1,ulong param_2)

{
  int iVar1;
  char *pcVar2;
  long *plVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  
  do {
    lVar6 = *param_1;
    pcVar2 = (char *)FUN_00402160(lVar6,0x3d);
    if (*pcVar2 == '\0') {
      plVar3 = (long *)FUN_004b4700(lVar6,(int)pcVar2 - (int)lVar6);
      lVar5 = 0;
      if (plVar3 != (long *)0x0) {
        lVar5 = *plVar3;
      }
      if (((uint)param_2 >> 1 & 1) == 0) {
        if (((uint)param_2 & (uint)(lVar5 != 0)) == 0) {
          if (((uint)(lVar5 != 0) & (uint)((param_2 & 0xffffffff) >> 2) & 1) == 0) {
            if ((((param_2 & 7) != 0) || (lVar5 == 0)) ||
               (((uint)(param_2 >> 3) & 0x1fffffff) != (uint)*(ushort *)(lVar5 + 0x14))) {
              uVar4 = FUN_004a5d8c(&DAT_0050d25d,lVar6);
              goto LAB_004b6f6c;
            }
          }
          else {
            *(undefined4 *)(lVar5 + 0x1c) = 1;
          }
        }
        else {
          *(undefined4 *)(lVar5 + 0x18) = 1;
          FUN_0041a908(*(undefined8 *)(lVar5 + 8));
        }
      }
      else if (lVar5 != 0) {
        *(undefined4 *)(lVar5 + 0x18) = 0;
        FUN_0041adf8(lVar6);
      }
    }
    else {
      uVar4 = FUN_004a59b4(lVar6);
LAB_004b6f6c:
      iVar1 = FUN_004b6c34(uVar4,param_2 & 0xffffffff);
      if (iVar1 != 0) {
        return 1;
      }
    }
    param_1 = param_1 + 1;
    if (*param_1 == 0) {
      return 0;
    }
  } while( true );
}

