// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0xf7b 处的操作。
// rea decompile_all
// name: FUN_001db6e0
// address: 0x1db6e0
// body: available
// range: 0x1db6e0-0x1dba7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001db6e0(undefined4 *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  if (param_2 == 8000 || param_2 == 16000) {
    *(short *)(param_1 + 0x8e) = (short)param_2 / 8000;
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    FUN_001f5438(*(undefined8 *)(param_1 + 6));
    FUN_001f5438(*(undefined8 *)(param_1 + 8));
    FUN_001f5438(*(undefined8 *)(param_1 + 10));
    FUN_001f5438(*(undefined8 *)(param_1 + 0xc));
    memset(param_1 + 0xea3,0,0x120);
    memset(param_1 + 0xeeb,0,0x120);
    memset(param_1 + 0xf33,0,0x120);
    *(undefined8 *)(param_1 + 0xf7b) = 0;
    *(undefined8 *)(param_1 + 0xf7d) = 0;
    *(undefined8 *)(param_1 + 0xf7f) = 0;
    *(undefined8 *)(param_1 + 0xf81) = 0;
    *(undefined8 *)(param_1 + 0xf83) = 0;
    *(undefined8 *)(param_1 + 0xf85) = 0;
    *(undefined8 *)(param_1 + 0xf87) = 0;
    *(undefined8 *)(param_1 + 0xf89) = 0;
    *(undefined8 *)(param_1 + 0xf8b) = 0;
    *(undefined8 *)(param_1 + 0xf8d) = 0;
    *(undefined8 *)(param_1 + 0xf8f) = 0;
    *(undefined8 *)(param_1 + 0xf91) = 0;
    *(undefined8 *)(param_1 + 0xf93) = 0;
    *(undefined8 *)(param_1 + 0xf95) = 0;
    *(undefined8 *)(param_1 + 0xf97) = 0;
    *(undefined8 *)(param_1 + 0xf99) = 0;
    *(undefined8 *)(param_1 + 0xf9b) = 0;
    *(undefined8 *)(param_1 + 0xf9d) = 0;
    param_1[0x8f] = 0x29a;
    param_1[0xdad] = 0;
    iVar1 = FUN_001da7cc(*(undefined8 *)(param_1 + 0x90));
    if (iVar1 == 0) {
      iVar1 = FUN_001daa18(*(undefined8 *)(param_1 + 0x92));
      if (iVar1 == 0) {
        memset((void *)((long)param_1 + 0x252),0,13000);
        memset(param_1 + 0xd48,0,400);
        param_1[0xd47] = 100;
        *(undefined2 *)(param_1 + 0xdac) = 1;
        *(undefined2 *)((long)param_1 + 0x36b2) = 0xffff;
        *(undefined2 *)(param_1 + 0xdae) = 0;
        *(undefined2 *)((long)param_1 + 0x36ba) = 0;
        *(undefined2 *)(param_1 + 0xdaf) = 0;
        *(undefined2 *)((long)param_1 + 0x36be) = 0;
        *(undefined8 *)(param_1 + 0xdb0) = 0;
        *(undefined8 *)(param_1 + 0xdb2) = 0;
        *(undefined8 *)(param_1 + 0xdb4) = 0;
        *(undefined8 *)(param_1 + 0xdb6) = 0;
        *(undefined8 *)(param_1 + 0xdb8) = 0;
        *(undefined8 *)(param_1 + 0xdba) = 0;
        *(undefined8 *)(param_1 + 0xdbc) = 0;
        *(undefined8 *)(param_1 + 0xdbe) = 0;
        *(undefined8 *)(param_1 + 0xdc0) = 0;
        *(undefined8 *)(param_1 + 0xdc2) = 0;
        *(undefined8 *)(param_1 + 0xdc4) = 0;
        *(undefined8 *)(param_1 + 0xdc6) = 0;
        *(undefined8 *)(param_1 + 0xdc8) = 0;
        *(undefined8 *)(param_1 + 0xdca) = 0;
        *(undefined8 *)(param_1 + 0xdcc) = 0;
        *(undefined8 *)(param_1 + 0xdce) = 0;
        *(undefined2 *)(param_1 + 0xdd0) = 0;
        *(undefined8 *)((long)param_1 + 0x3742) = 0;
        *(undefined8 *)((long)param_1 + 0x374a) = 0;
        *(undefined8 *)((long)param_1 + 0x3752) = 0;
        *(undefined8 *)((long)param_1 + 0x375a) = 0;
        *(undefined8 *)((long)param_1 + 0x3762) = 0;
        *(undefined8 *)((long)param_1 + 0x376a) = 0;
        *(undefined8 *)((long)param_1 + 0x3772) = 0;
        *(undefined8 *)((long)param_1 + 0x377a) = 0;
        *(undefined8 *)((long)param_1 + 0x3782) = 0;
        *(undefined8 *)((long)param_1 + 0x378a) = 0;
        *(undefined8 *)((long)param_1 + 0x3792) = 0;
        *(undefined8 *)((long)param_1 + 0x379a) = 0;
        *(undefined8 *)((long)param_1 + 0x37a2) = 0;
        *(undefined8 *)((long)param_1 + 0x37aa) = 0;
        *(undefined8 *)((long)param_1 + 0x37b2) = 0;
        *(undefined8 *)((long)param_1 + 0x37ba) = 0;
        *(undefined8 *)((long)param_1 + 0x37c2) = 0;
        *(undefined8 *)((long)param_1 + 0x37ca) = 0;
        *(undefined8 *)((long)param_1 + 0x37d2) = 0;
        *(undefined8 *)((long)param_1 + 0x37da) = 0;
        *(undefined8 *)((long)param_1 + 0x37e2) = 0;
        *(undefined8 *)((long)param_1 + 0x37ea) = 0;
        *(undefined8 *)((long)param_1 + 0x37f2) = 0;
        *(undefined8 *)((long)param_1 + 0x37fa) = 0;
        *(undefined8 *)((long)param_1 + 0x3802) = 0;
        *(undefined8 *)((long)param_1 + 0x380a) = 0;
        *(undefined8 *)((long)param_1 + 0x3812) = 0;
        *(undefined8 *)((long)param_1 + 0x381a) = 0;
        *(undefined8 *)((long)param_1 + 0x3822) = 0;
        *(undefined8 *)((long)param_1 + 0x382a) = 0;
        *(undefined8 *)((long)param_1 + 0x3832) = 0;
        *(undefined8 *)((long)param_1 + 0x383a) = 0;
        if (param_2 == 8000) {
          FUN_001db654(param_1,&DAT_0021b268);
        }
        else {
          FUN_001db654(param_1,&DAT_0021b2f0);
        }
        memset(param_1 + 0xfae,0,0x104);
        *(undefined8 *)(param_1 + 0xfef) = 0;
        *(undefined8 *)(param_1 + 0xff1) = 0;
        *(undefined8 *)(param_1 + 0xff3) = 0;
        *(undefined8 *)(param_1 + 0xff5) = 0;
        *(undefined8 *)(param_1 + 0xff7) = 0;
        *(undefined8 *)(param_1 + 0xff9) = 0;
        *(undefined8 *)(param_1 + 0xffb) = 0;
        *(undefined8 *)(param_1 + 0xffd) = 0;
        *(undefined8 *)(param_1 + 0xfff) = 0;
        *(undefined8 *)(param_1 + 0x1001) = 0;
        *(undefined8 *)(param_1 + 0x1003) = 0;
        *(undefined8 *)(param_1 + 0x1005) = 0;
        *(undefined8 *)(param_1 + 0x1007) = 0;
        *(undefined8 *)(param_1 + 0x1009) = 0;
        *(undefined8 *)(param_1 + 0x100b) = 0;
        *(undefined8 *)(param_1 + 0x100d) = 0;
        *(undefined2 *)(param_1 + 0x100f) = 0;
        *(undefined2 *)(param_1 + 0x10d3) = 0;
        *(undefined2 *)((long)param_1 + 0x434e) = 1;
        memset(param_1 + 0x1051,0,0x104);
        memset(param_1 + 0x1092,0,0x104);
        iVar2 = 0x41;
        iVar3 = 0x1081;
        for (iVar1 = 0; iVar1 < 0x1f; iVar1 = iVar1 + 1) {
          param_1[(long)iVar1 + 0x1010] = iVar3 << 8;
          iVar2 = (int)(short)((short)iVar2 + -1);
          iVar3 = iVar3 + ~(iVar2 << 1);
        }
        for (; iVar1 < 0x41; iVar1 = iVar1 + 1) {
          param_1[(long)iVar1 + 0x1010] = iVar3 << 8;
        }
        *(undefined2 *)(param_1 + 0x10d7) = 0x7fff;
        *(undefined2 *)((long)param_1 + 0x435e) = 0x8000;
        *(undefined2 *)(param_1 + 0x10d8) = 0;
        *(undefined2 *)((long)param_1 + 0x4362) = 0x401;
        *(undefined2 *)(param_1 + 0x10d9) = 0;
        param_1[0x10da] = 0;
        *(undefined2 *)(param_1 + 0x10db) = 0;
        param_1[4] = 1;
        *(undefined2 *)((long)param_1 + 0x436e) = 0;
        *(undefined2 *)((long)param_1 + 0x4372) = 0x100;
        *(undefined2 *)(param_1 + 0x10dd) = 0x100;
        *(undefined2 *)((long)param_1 + 0x4376) = 0xc00;
        *(undefined2 *)(param_1 + 0x10de) = 0x100;
        *(undefined2 *)((long)param_1 + 0x437a) = 0x600;
        *(undefined2 *)(param_1 + 0x10df) = 0x500;
        WebRtcAecm_CalcLinearEnergies = &LAB_001db300;
        WebRtcAecm_StoreAdaptiveChannel = FUN_001db424;
        WebRtcAecm_ResetAdaptiveChannel = FUN_001db370;
        uVar4 = 0;
      }
      else {
        uVar4 = 0xffffffff;
      }
    }
    else {
      uVar4 = 0xffffffff;
    }
  }
  else {
    uVar4 = 0xffffffff;
  }
  return uVar4;
}

