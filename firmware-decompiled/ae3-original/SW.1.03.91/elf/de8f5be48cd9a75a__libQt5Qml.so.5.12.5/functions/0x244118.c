// 功能：功能未能确认；可见对 QV4::ExecutionEngine::throwSyntaxError 的调用。
// rea decompile_all
// name: FUN_00244118
// address: 0x244118
// body: available
// range: 0x244118-0x24428b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00244118(long *param_1,long *param_2)

{
  short sVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  uint uVar4;
  int iVar5;
  long local_10;
  undefined *local_8;
  
  if (*param_2 != 0) {
    uVar2 = FUN_0021e0e8(param_2,*param_1);
    puVar3 = *(undefined8 **)(*param_1 + 8);
    *(undefined8 **)(*param_1 + 8) = puVar3 + 1;
    *puVar3 = uVar2;
    if (*(char *)(*param_1 + 0x10) == '\0') {
      iVar5 = 0;
      uVar4 = 0;
      FUN_00214b30(&local_10,puVar3);
      do {
        if (*(int *)(local_10 + 4) <= iVar5) {
LAB_0024423c:
          FUN_001be5ec(&local_10);
          return uVar4;
        }
        sVar1 = FUN_001f59b4(&local_10,iVar5);
        if ((sVar1 == 0x67) && ((uVar4 & 1) == 0)) {
          uVar4 = uVar4 | 1;
        }
        else {
          sVar1 = FUN_001f59b4(&local_10,iVar5);
          if ((sVar1 == 0x69) && ((uVar4 >> 1 & 1) == 0)) {
            uVar4 = uVar4 | 2;
          }
          else {
            sVar1 = FUN_001f59b4(&local_10,iVar5);
            if ((sVar1 == 0x6d) && ((uVar4 >> 2 & 1) == 0)) {
              uVar4 = uVar4 | 4;
            }
            else {
              sVar1 = FUN_001f59b4(&local_10,iVar5);
              if ((sVar1 == 0x75) && ((uVar4 >> 3 & 1) == 0)) {
                uVar4 = uVar4 | 8;
              }
              else {
                sVar1 = FUN_001f59b4(&local_10,iVar5);
                if ((sVar1 != 0x79) || (uVar4 >> 4 != 0)) {
                  local_8 = &DAT_0038d348;
                  QV4::ExecutionEngine::throwSyntaxError
                            ((ExecutionEngine *)*param_1,(QString *)&local_8);
                  FUN_001be5ec((QString *)&local_8);
                  goto LAB_0024423c;
                }
                uVar4 = uVar4 | 0x10;
              }
            }
          }
        }
        iVar5 = iVar5 + 1;
      } while( true );
    }
  }
  return 0;
}

