// 功能：功能未能确认；函数体调用了 FUN_0042c49c、FUN_004280bc。
// rea decompile_all
// name: FUN_00439964
// address: 0x439964
// body: available
// range: 0x439964-0x439b63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00439964(undefined8 param_1,undefined8 param_2,long param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined1 param_8,
            undefined8 param_9,undefined8 param_10)

{
  int iVar1;
  uint uVar2;
  ushort uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined1 local_138;
  undefined1 local_137;
  undefined1 local_130;
  undefined1 local_12f;
  undefined1 local_128;
  undefined1 local_127;
  undefined1 local_126;
  undefined1 local_125;
  undefined1 auStack_120 [16];
  long local_110 [2];
  undefined1 auStack_100 [64];
  undefined2 local_c0 [4];
  undefined8 local_b8;
  undefined1 *puStack_b0;
  undefined2 local_a8;
  undefined8 local_a0;
  undefined1 *puStack_98;
  undefined2 local_90;
  undefined8 local_88;
  undefined1 *puStack_80;
  undefined2 local_78;
  undefined8 local_70;
  undefined1 *local_68;
  undefined2 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined2 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined2 local_30;
  undefined8 local_28;
  undefined1 *local_20;
  undefined2 local_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  local_c0[0] = 10;
  local_a8 = 9;
  local_90 = 0xb;
  puStack_80 = &local_138;
  local_88 = 2;
  local_78 = 0xc;
  local_68 = &local_130;
  local_60 = 0xf;
  local_58 = *(undefined8 *)(param_3 + 0x90);
  uVar5 = *(undefined8 *)(param_3 + 0x50);
  local_50 = *(undefined8 *)(param_3 + 0x88);
  local_a0 = 0x10;
  local_70 = 2;
  local_48 = 0x10;
  local_40 = *(undefined8 *)(param_3 + 0xa0);
  local_38 = *(undefined8 *)(param_3 + 0x98);
  local_30 = 0x11;
  local_28 = 4;
  local_20 = &local_128;
  local_18 = 0;
  local_10 = 0;
  uStack_8 = 0;
  local_b8 = uVar5;
  puStack_b0 = auStack_100;
  puStack_98 = auStack_120;
  iVar1 = FUN_0042c49c(param_3 + 0x10,uVar5);
  if (iVar1 < 0) {
    uVar5 = 0xffffffff;
  }
  else {
    FUN_004280bc(2,"FT: PMK-R1 (for peer AP)",auStack_100,uVar5);
    FUN_00428090(2,"FT: PMKR1Name (for peer AP)",auStack_120,0x10);
    local_138 = (undefined1)*(undefined4 *)(param_3 + 0x70);
    local_137 = (undefined1)((uint)*(undefined4 *)(param_3 + 0x70) >> 8);
    FUN_00429244(local_110);
    lVar4 = *(long *)(param_3 + 0x80);
    if (local_110[0] < lVar4) {
      uVar3 = (short)lVar4 - (short)local_110[0];
    }
    else {
      uVar3 = (ushort)(lVar4 != 0);
    }
    local_12f = (undefined1)(uVar3 >> 8);
    local_130 = (undefined1)uVar3;
    lVar4 = *(long *)(param_3 + 0xa8);
    if (local_110[0] < lVar4) {
      uVar2 = (int)lVar4 - (int)local_110[0];
    }
    else {
      uVar2 = (uint)(lVar4 != 0);
    }
    local_125 = (undefined1)(uVar2 >> 0x18);
    local_128 = (undefined1)uVar2;
    local_126 = (undefined1)(uVar2 >> 0x10);
    local_127 = (undefined1)(uVar2 >> 8);
    uVar5 = FUN_00438e90(param_1,0x20,param_2,local_c0,param_6,*(undefined8 *)(param_3 + 0x78),
                         param_7,param_8,param_9,param_10);
  }
  return uVar5;
}

