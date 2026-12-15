// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00111b2c
// address: 0x111b2c
// body: available
// range: 0x111b2c-0x111c5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x111bf0 to 0x1102b8 FUN_001102b8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00111b2c(char *param_1)

{
  char cVar1;
  undefined1 *puVar2;
  void *pvVar3;
  undefined8 uVar4;
  int iVar5;
  char *pcVar6;
  ulong __n;
  
  if ((param_1 != (char *)0x0) && (*param_1 == '\x03')) {
    iVar5 = 0;
LAB_00111b40:
    do {
      while (cVar1 = param_1[1], cVar1 == '\x01') {
        param_1 = param_1 + (ulong)*(ushort *)(param_1 + 2) + 3;
LAB_00111b60:
        if (iVar5 == 0) {
          param_1 = param_1 + 1;
          iVar5 = 0;
          pcVar6 = param_1;
          do {
            cVar1 = *pcVar6;
            if (cVar1 == '\x01') {
              pcVar6 = pcVar6 + (ulong)*(ushort *)(pcVar6 + 1) + 2;
            }
            else if (cVar1 == '\x03') {
              iVar5 = iVar5 + 1;
            }
            else if (cVar1 == '\x04') {
              iVar5 = iVar5 + -1;
            }
            else if (cVar1 == '\0') {
              return 0;
            }
            pcVar6 = pcVar6 + 1;
          } while (iVar5 != 0);
          __n = (long)pcVar6 - (long)param_1 & 0xffff;
          puVar2 = (undefined1 *)FUN_0010ef94(__n + 3);
          if (puVar2 == (undefined1 *)0x0) {
            return 0;
          }
          *puVar2 = 3;
          pvVar3 = memcpy(puVar2 + 1,param_1,__n);
          *(undefined2 *)((long)pvVar3 + __n) = 4;
          uVar4 = FUN_001102b8(puVar2);
          return uVar4;
        }
      }
      param_1 = param_1 + 1;
      if (cVar1 == '\x03') {
        iVar5 = iVar5 + 1;
        goto LAB_00111b40;
      }
      if (cVar1 == '\x04') {
        iVar5 = iVar5 + -1;
        goto LAB_00111b60;
      }
    } while (cVar1 != '\0');
  }
  return 0;
}

