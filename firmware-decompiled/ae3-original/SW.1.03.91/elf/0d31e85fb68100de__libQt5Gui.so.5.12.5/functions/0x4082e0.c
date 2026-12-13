// 功能：功能未能确认；函数体调用了 FUN_0040804c、FUN_003f5308。
// rea decompile_all
// name: FUN_004082e0
// address: 0x4082e0
// body: available
// range: 0x4082e0-0x4083ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004082e0(undefined1 *param_1,long param_2)

{
  uint uVar1;
  ushort uVar2;
  undefined2 uVar3;
  byte bVar4;
  long lVar5;
  uint uVar6;
  
  uVar1 = (uint)CONCAT11(*param_1,param_1[1]);
  if (uVar1 == 1) {
    FUN_0040804c(param_2,CONCAT11(param_1[2],param_1[3]));
  }
  else {
    lVar5 = *(long *)(param_2 + 0x90);
    if (uVar1 == 0) {
      FUN_003f5308(lVar5);
    }
    else {
      uVar6 = 0;
      uVar2 = *(ushort *)(*(long *)(lVar5 + 0xc0) + (ulong)*(uint *)(lVar5 + 0xac) * 0x14 + 0xc);
      do {
        bVar4 = (byte)uVar6;
        uVar6 = uVar6 + 1;
        *(byte *)(*(long *)(*(long *)(param_2 + 0x90) + 0xc0) +
                  (ulong)*(uint *)(*(long *)(param_2 + 0x90) + 0xac) * 0x14 + 0xe) = bVar4 & 0xf;
        uVar3 = CONCAT11(param_1[2],param_1[3]);
        FUN_00407fd4(param_2,uVar3,(uVar2 >> 2 & 1) << 1,0,1);
        FUN_003f494c(*(undefined8 *)(param_2 + 0x90),uVar3);
        param_1 = param_1 + 2;
      } while (uVar6 < uVar1);
      *(int *)(*(long *)(param_2 + 0x90) + 0xac) = *(int *)(*(long *)(param_2 + 0x90) + 0xac) + 1;
    }
  }
  return 1;
}

