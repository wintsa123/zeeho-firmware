// 功能：功能未能确认；可见对 _ULaarch64_is_signal_frame、_Uaarch64_get_accessors 的调用。
// rea decompile_all
// name: _ULaarch64_step
// address: 0x1046a4
// body: available
// range: 0x1046a4-0x10499f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 52c929a97b208279f52ebb4bd97d46a770307071fa6605388ae007871981c9fd
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong _ULaarch64_step(undefined8 *param_1)

{
  undefined4 uVar1;
  byte bVar2;
  int iVar3;
  ulong uVar4;
  undefined8 *puVar5;
  byte bVar6;
  long lVar7;
  ulong local_10;
  ulong local_8;
  
  uVar1 = *(undefined4 *)(param_1 + 0x7c);
  *(undefined4 *)(param_1 + 0x7c) = 1;
  iVar3 = _ULaarch64_is_signal_frame();
  if (iVar3 < 1) {
    if ((iVar3 != 0) && ((undefined8 *)param_1[0x28] != (undefined8 *)0x0)) {
      param_1[3] = *(undefined8 *)param_1[0x28];
    }
    *(undefined4 *)(param_1 + 0x7c) = uVar1;
    uVar4 = FUN_001070a0(param_1);
    if ((int)uVar4 != -5) {
      if ((int)uVar4 < 0) {
        lVar7 = _Uaarch64_get_accessors(param_1[1]);
        iVar3 = (**(code **)(lVar7 + 0x18))(param_1[1],param_1[3],&local_10,0,*param_1);
        if ((((iVar3 < 0) ||
             (iVar3 = (**(code **)(lVar7 + 0x18))(param_1[1],param_1[3] + 8,&local_8,0,*param_1),
             iVar3 < 0)) || ((local_10 & 0xff0000009f000000) != 0xf900000090000000)) ||
           ((local_8 & 0xffffffffff000000) != 0xd61f022091000000)) {
          bVar2 = *(byte *)(param_1 + 0x76);
          bVar6 = 1;
        }
        else {
          bVar2 = *(byte *)(param_1 + 0x76);
          bVar6 = 0xfe;
        }
        *(byte *)(param_1 + 0x76) = bVar2 & 0xfc | bVar6 & 3;
        uVar4 = param_1[0x76];
        param_1[0x76] = uVar4 & 0xfffffffc0000000f;
        *(byte *)(param_1 + 0x76) = (byte)(uVar4 & 0xfffffffc0000000f) & 7;
        *(undefined4 *)((long)param_1 + 0x3b4) = 0xfffffffc;
        *(uint *)(param_1 + 0x77) = *(uint *)(param_1 + 0x77) | 0x3fffffff;
        param_1[0x77] = param_1[0x77] | 0xfffffffc0000000;
        puVar5 = (undefined8 *)param_1[0x28];
        param_1[0x28] = 0;
        param_1[0x2a] = puVar5;
        if (puVar5 == (undefined8 *)0x0) {
          param_1[3] = 0;
        }
        else {
          param_1[3] = *puVar5;
        }
      }
      uVar4 = (ulong)(param_1[3] != 0);
    }
  }
  else {
    lVar7 = param_1[2];
    if (lVar7 != 0) {
      iVar3 = _ULaarch64_is_signal_frame(param_1);
      param_1[0x7a] = param_1[2];
      param_1[0x7b] = param_1[3];
      if (0 < iVar3) {
        param_1[0x79] = lVar7 + 0x130;
        *(undefined4 *)(param_1 + 0x78) = 1;
        *(byte *)(param_1 + 0x76) = *(byte *)(param_1 + 0x76) | 3;
        param_1[0x76] = param_1[0x76] & 0xfffffffc00000000 | param_1[0x76] & 0xf | 0x1300;
        param_1[10] = lVar7 + 0x138;
        param_1[0xb] = lVar7 + 0x140;
        param_1[0xc] = lVar7 + 0x148;
        param_1[0xd] = lVar7 + 0x150;
        param_1[0xe] = lVar7 + 0x158;
        param_1[0xf] = lVar7 + 0x160;
        param_1[0x10] = lVar7 + 0x168;
        param_1[0x11] = lVar7 + 0x170;
        param_1[0x12] = lVar7 + 0x178;
        param_1[0x13] = lVar7 + 0x180;
        param_1[0x14] = lVar7 + 0x188;
        param_1[0x15] = lVar7 + 400;
        param_1[0x16] = lVar7 + 0x198;
        param_1[0x17] = lVar7 + 0x1a0;
        param_1[0x18] = lVar7 + 0x1a8;
        param_1[0x19] = lVar7 + 0x1b0;
        param_1[0x1a] = lVar7 + 0x1b8;
        param_1[0x1b] = lVar7 + 0x1c0;
        param_1[0x1c] = lVar7 + 0x1c8;
        param_1[0x1d] = lVar7 + 0x1d0;
        param_1[0x1e] = lVar7 + 0x1d8;
        param_1[0x1f] = lVar7 + 0x1e0;
        param_1[0x20] = lVar7 + 0x1e8;
        param_1[0x21] = lVar7 + 0x1f0;
        param_1[0x22] = lVar7 + 0x1f8;
        param_1[0x23] = lVar7 + 0x200;
        param_1[0x24] = lVar7 + 0x208;
        param_1[0x25] = lVar7 + 0x210;
        param_1[0x26] = lVar7 + 0x218;
        param_1[0x27] = lVar7 + 0x220;
        param_1[0x28] = lVar7 + 0x228;
        param_1[0x29] = lVar7 + 0x230;
        param_1[0x2a] = lVar7 + 0x238;
        param_1[0x2b] = lVar7 + 0x240;
        if (lVar7 + 0x230 != 0) {
          param_1[2] = *(undefined8 *)(lVar7 + 0x230);
        }
        if (lVar7 + 0x238 != 0) {
          param_1[3] = *(undefined8 *)(lVar7 + 0x238);
        }
        *(byte *)(param_1 + 0x6b) = *(byte *)(param_1 + 0x6b) & 0xf9;
        return 1;
      }
    }
    uVar4 = 0xffffffff;
  }
  return uVar4;
}

