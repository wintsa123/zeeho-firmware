// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0x388 处的操作。
// rea decompile_all
// name: XML_ParseBuffer
// address: 0x10b450
// body: available
// range: 0x10b450-0x10b573 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aca06230c9ee433adb1fb7e2defaf95eb637615f5ef68b8e74916beb24d33df4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char XML_ParseBuffer(long param_1,int param_2,int param_3)

{
  long lVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  
  if (param_1 != 0) {
    iVar4 = *(int *)(param_1 + 0x388);
    if (iVar4 == 2) {
      uVar3 = 0x24;
    }
    else if (iVar4 == 3) {
      uVar3 = 0x21;
    }
    else {
      if (((iVar4 != 0) || (*(long *)(param_1 + 0x380) != 0)) ||
         (cVar2 = FUN_00106eec(), cVar2 != '\0')) {
        cVar2 = '\x01';
        lVar1 = *(long *)(param_1 + 0x38) + (long)param_2;
        *(long *)(param_1 + 0x38) = lVar1;
        *(long *)(param_1 + 0x48) = *(long *)(param_1 + 0x48) + (long)param_2;
        *(long *)(param_1 + 0x50) = lVar1;
        *(undefined8 *)(param_1 + 0x230) = *(undefined8 *)(param_1 + 0x30);
        *(undefined4 *)(param_1 + 0x388) = 1;
        *(char *)(param_1 + 0x38c) = (char)param_3;
        iVar4 = (**(code **)(param_1 + 0x210))
                          (param_1,*(undefined8 *)(param_1 + 0x30),lVar1,param_1 + 0x30);
        *(int *)(param_1 + 0x218) = iVar4;
        if (iVar4 != 0) {
          *(undefined8 *)(param_1 + 0x228) = *(undefined8 *)(param_1 + 0x220);
          *(undefined1 **)(param_1 + 0x210) = &LAB_00103f80;
          return '\0';
        }
        if (*(uint *)(param_1 + 0x388) < 2) {
          if (param_3 != 0) {
            *(undefined4 *)(param_1 + 0x388) = 2;
            return '\x01';
          }
        }
        else {
          cVar2 = (*(uint *)(param_1 + 0x388) == 3) + '\x01';
        }
        (**(code **)(*(long *)(param_1 + 0x120) + 0x60))
                  (*(long *)(param_1 + 0x120),*(undefined8 *)(param_1 + 0x230),
                   *(undefined8 *)(param_1 + 0x30),param_1 + 0x300);
        *(undefined8 *)(param_1 + 0x230) = *(undefined8 *)(param_1 + 0x30);
        return cVar2;
      }
      uVar3 = 1;
    }
    *(undefined4 *)(param_1 + 0x218) = uVar3;
  }
  return '\0';
}

