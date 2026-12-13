// 功能：功能未能确认；函数体调用了 FUN_00424e84、FUN_0041654c。
// rea decompile_all
// name: FUN_00420f20
// address: 0x420f20
// body: available
// range: 0x420f20-0x42106f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00420f20(long param_1,undefined8 param_2,long param_3,ushort param_4,ushort param_5,
            undefined8 param_6)

{
  ushort uVar1;
  ushort uVar2;
  ulong uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined1 uVar6;
  undefined8 local_10;
  undefined1 *local_8;
  
  uVar3 = FUN_00424e84(*(undefined4 *)(param_1 + 0x41c),*(undefined8 *)(param_1 + 0x40));
  uVar3 = uVar3 & 0xffffffff;
  lVar4 = (*(code *)(*(undefined8 **)(param_1 + 0x370))[0xb])
                    (**(undefined8 **)(param_1 + 0x370),3,0,uVar3 + 0x4f,&local_10,&local_8);
  if (lVar4 == 0) {
    uVar5 = 0xffffffff;
  }
  else {
    uVar6 = 2;
    if (*(int *)(param_1 + 0x410) != 2 && *(int *)(param_1 + 0x410) != 8) {
      uVar6 = 0xfe;
    }
    uVar2 = param_4 | param_5 & 0x200;
    *local_8 = uVar6;
    uVar1 = uVar2 | 0x1008;
    if (uVar3 != 0) {
      uVar1 = uVar2 | 0x108;
    }
    local_8[2] = (char)uVar1;
    local_8[1] = (char)(uVar1 >> 8);
    if (*(int *)(param_1 + 0x410) == 2 || *(int *)(param_1 + 0x410) == 8) {
      *(undefined2 *)(local_8 + 3) = 0;
    }
    else {
      *(undefined2 *)(local_8 + 3) = *(undefined2 *)(param_3 + 3);
    }
    *(undefined8 *)(local_8 + 5) = *(undefined8 *)(param_3 + 5);
    *(undefined2 *)(local_8 + 0x4d + uVar3) = 0;
    FUN_0041654c(*(undefined8 *)(*(long *)(param_1 + 0x370) + 8),2,"WPA: Sending EAPOL-Key 4/4");
    uVar5 = FUN_0042081c(param_1,param_6,param_4,param_2,0xffff888e,lVar4,local_10,local_8 + 0x4d);
  }
  return uVar5;
}

