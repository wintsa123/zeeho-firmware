// 功能：功能未能确认；可见对 _Uaarch64_is_signal_frame、_Uaarch64_get_accessors 的调用。
// rea decompile_all
// name: _Uaarch64_step
// address: 0x1051d8
// body: available
// range: 0x1051d8-0x105597 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d2d29f2ea3be4fb7e23bc64a0625733cff18e2eef56f4e69f3eb3ffaea3a6ec2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong _Uaarch64_step(undefined8 *param_1)

{
  undefined4 uVar1;
  byte bVar2;
  int iVar3;
  ulong uVar4;
  byte bVar5;
  long lVar6;
  ulong local_10;
  ulong local_8;
  
  uVar1 = *(undefined4 *)(param_1 + 0xdd);
  *(undefined4 *)(param_1 + 0xdd) = 1;
  iVar3 = _Uaarch64_is_signal_frame();
  if (iVar3 < 1) {
    if (iVar3 != 0) {
      FUN_00105198(param_1,param_1[0x46],param_1[0x47],param_1 + 3);
    }
    *(undefined4 *)(param_1 + 0xdd) = uVar1;
    uVar4 = FUN_00108aec(param_1);
    if ((int)uVar4 != -5) {
      if ((int)uVar4 < 0) {
        lVar6 = _Uaarch64_get_accessors(param_1[1]);
        iVar3 = (**(code **)(lVar6 + 0x18))(param_1[1],param_1[3],&local_10,0,*param_1);
        if ((((iVar3 < 0) ||
             (iVar3 = (**(code **)(lVar6 + 0x18))(param_1[1],param_1[3] + 8,&local_8,0,*param_1),
             iVar3 < 0)) || ((local_10 & 0xff0000009f000000) != 0xf900000090000000)) ||
           ((local_8 & 0xffffffffff000000) != 0xd61f022091000000)) {
          bVar2 = *(byte *)(param_1 + 0xd7);
          bVar5 = 1;
        }
        else {
          bVar2 = *(byte *)(param_1 + 0xd7);
          bVar5 = 0xfe;
        }
        *(byte *)(param_1 + 0xd7) = bVar2 & 0xfc | bVar5 & 3;
        uVar4 = param_1[0xd7];
        param_1[0xd7] = uVar4 & 0xfffffffc0000000f;
        *(byte *)(param_1 + 0xd7) = (byte)(uVar4 & 0xfffffffc0000000f) & 7;
        *(undefined4 *)((long)param_1 + 0x6bc) = 0xfffffffc;
        *(uint *)(param_1 + 0xd8) = *(uint *)(param_1 + 0xd8) | 0x3fffffff;
        param_1[0xd8] = param_1[0xd8] | 0xfffffffc0000000;
        lVar6 = param_1[0x46];
        param_1[0x4a] = lVar6;
        param_1[0x4b] = param_1[0x47];
        param_1[0x46] = 0;
        param_1[0x47] = 0;
        if ((lVar6 == 0) && (param_1[0x4b] == 0)) {
          param_1[3] = 0;
        }
        else {
          uVar4 = FUN_00105198(param_1,param_1[0x4a],param_1[0x4b],param_1 + 3);
          if ((int)uVar4 < 0) {
            return uVar4;
          }
        }
      }
      uVar4 = (ulong)(param_1[3] != 0);
    }
  }
  else {
    lVar6 = param_1[2];
    iVar3 = FUN_00105198(param_1,lVar6,0,&local_8);
    if (-1 < iVar3) {
      iVar3 = _Uaarch64_is_signal_frame(param_1);
      param_1[0xdb] = param_1[2];
      param_1[0xdc] = param_1[3];
      if (0 < iVar3) {
        param_1[0xda] = lVar6 + 0x130;
        param_1[0xb] = 0;
        *(byte *)(param_1 + 0xd7) = *(byte *)(param_1 + 0xd7) | 3;
        param_1[0xd] = 0;
        param_1[0xf] = 0;
        param_1[0x11] = 0;
        param_1[0xd7] = param_1[0xd7] & 0xfffffffc00000000 | param_1[0xd7] & 0xf | 0x1300;
        param_1[10] = lVar6 + 0x138;
        param_1[0xc] = lVar6 + 0x140;
        param_1[0xe] = lVar6 + 0x148;
        param_1[0x10] = lVar6 + 0x150;
        param_1[0x12] = lVar6 + 0x158;
        param_1[0x14] = lVar6 + 0x160;
        param_1[0x16] = lVar6 + 0x168;
        param_1[0x18] = lVar6 + 0x170;
        param_1[0x1a] = lVar6 + 0x178;
        param_1[0x1c] = lVar6 + 0x180;
        param_1[0x1e] = lVar6 + 0x188;
        param_1[0x20] = lVar6 + 400;
        param_1[0x13] = 0;
        param_1[0x15] = 0;
        param_1[0x17] = 0;
        param_1[0x19] = 0;
        param_1[0x1b] = 0;
        param_1[0x1d] = 0;
        param_1[0x1f] = 0;
        param_1[0x21] = 0;
        param_1[0x22] = lVar6 + 0x198;
        param_1[0x23] = 0;
        *(undefined4 *)(param_1 + 0xd9) = 1;
        param_1[0x24] = lVar6 + 0x1a0;
        param_1[0x25] = 0;
        param_1[0x26] = lVar6 + 0x1a8;
        param_1[0x28] = lVar6 + 0x1b0;
        param_1[0x2a] = lVar6 + 0x1b8;
        param_1[0x2c] = lVar6 + 0x1c0;
        param_1[0x2e] = lVar6 + 0x1c8;
        param_1[0x30] = lVar6 + 0x1d0;
        param_1[0x32] = lVar6 + 0x1d8;
        param_1[0x34] = lVar6 + 0x1e0;
        param_1[0x36] = lVar6 + 0x1e8;
        param_1[0x38] = lVar6 + 0x1f0;
        param_1[0x3a] = lVar6 + 0x1f8;
        param_1[0x3c] = lVar6 + 0x200;
        param_1[0x3e] = lVar6 + 0x208;
        param_1[0x40] = lVar6 + 0x210;
        param_1[0x42] = lVar6 + 0x218;
        param_1[0x27] = 0;
        param_1[0x29] = 0;
        param_1[0x2b] = 0;
        param_1[0x2d] = 0;
        param_1[0x2f] = 0;
        param_1[0x31] = 0;
        param_1[0x33] = 0;
        param_1[0x35] = 0;
        param_1[0x37] = 0;
        param_1[0x39] = 0;
        param_1[0x3b] = 0;
        param_1[0x3d] = 0;
        param_1[0x3f] = 0;
        param_1[0x41] = 0;
        param_1[0x43] = 0;
        param_1[0x44] = lVar6 + 0x220;
        param_1[0x45] = 0;
        param_1[0x46] = lVar6 + 0x228;
        param_1[0x48] = lVar6 + 0x230;
        param_1[0x4c] = lVar6 + 0x240;
        param_1[0x49] = 0;
        param_1[0x4a] = lVar6 + 0x238;
        param_1[0x4b] = 0;
        param_1[0x4d] = 0;
        param_1[0x47] = 0;
        FUN_00105198(param_1,param_1[0x48],param_1[0x49],param_1 + 2);
        FUN_00105198(param_1,param_1[0x4a],param_1[0x4b],param_1 + 3);
        *(byte *)(param_1 + 0xcc) = *(byte *)(param_1 + 0xcc) & 0xf9;
        return 1;
      }
    }
    uVar4 = 0xffffffff;
  }
  return uVar4;
}

