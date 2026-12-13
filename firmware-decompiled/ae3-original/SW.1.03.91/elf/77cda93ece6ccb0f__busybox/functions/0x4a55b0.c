// 功能：功能未能确认；函数体调用了 FUN_0045fb18、FUN_0045eb20。
// rea decompile_all
// name: FUN_004a55b0
// address: 0x4a55b0
// body: available
// range: 0x4a55b0-0x4a56e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_004a55b0(int param_1,uint *param_2,uint *param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  bool bVar5;
  ushort local_8;
  ushort local_6;
  
  if (param_1 == -1) {
    iVar1 = FUN_0045fb18(1);
    iVar2 = -1;
    param_1 = 1;
    if (iVar1 == 0) {
      iVar1 = FUN_0045fb18(2);
      param_1 = 2;
      if (iVar1 == 0) {
        iVar1 = FUN_0045fb18();
        param_1 = 0;
        if (iVar1 == 0) {
          iVar2 = FUN_0045eb20("/dev/tty",0);
          param_1 = iVar2;
        }
      }
    }
  }
  else {
    iVar2 = -1;
  }
  local_8 = 0;
  local_6 = 0;
  iVar1 = FUN_00402610(param_1,0x5413,&local_8);
  bVar5 = iVar1 != 0 || local_8 == 0;
  if (param_3 != (uint *)0x0) {
    uVar3 = (uint)local_8;
    lVar4 = FUN_0041a800("LINES");
    if (lVar4 != 0) {
      uVar3 = FUN_00419e48();
    }
    bVar5 = lVar4 == 0 && bVar5;
    if (0x752d < uVar3 - 2) {
      uVar3 = 0x18;
    }
    *param_3 = uVar3;
  }
  if (param_2 != (uint *)0x0) {
    uVar3 = (uint)local_6;
    lVar4 = FUN_0041a800("COLUMNS");
    if (lVar4 != 0) {
      uVar3 = FUN_00419e48();
      bVar5 = false;
    }
    if (0x752d < uVar3 - 2) {
      uVar3 = 0x50;
    }
    *param_2 = uVar3;
  }
  if (-1 < iVar2) {
    FUN_004024f0(iVar2);
  }
  return bVar5;
}

