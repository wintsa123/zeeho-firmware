// 功能：功能未能确认；可见对 _mcount、__sw_hweight64 的调用。
// rea decompile_all
// name: kbase_gpuprops_set
// address: 0x10b060
// body: available
// range: 0x10b060-0x10b2cb inclusive
// range: 0x10b2d0-0x10b2db inclusive
// range: 0x10b2e0-0x10b31b inclusive
// range: 0x10b320-0x10b347 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void kbase_gpuprops_set(long param_1)

{
  uint uVar1;
  byte bVar2;
  long lVar3;
  undefined1 uVar4;
  undefined2 uVar5;
  undefined4 uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong *puVar11;
  uint uVar12;
  
  _mcount();
  FUN_0010af40(param_1 + 0x2790,param_1);
  lVar3 = _totalram_pages;
  uVar12 = *(uint *)(param_1 + 0x2884);
  *(ushort *)(param_1 + 0x2798) = (ushort)(uVar12 >> 0xc) & 0xf;
  *(ushort *)(param_1 + 0x2794) = (ushort)uVar12 & 0xf;
  *(ushort *)(param_1 + 0x2796) = (ushort)(uVar12 >> 4) & 0xff;
  *(undefined4 *)(param_1 + 0x27a0) = 0x18;
  *(uint *)(param_1 + 0x2790) = uVar12 >> 0x10;
  *(long *)(param_1 + 0x27b8) = lVar3 << 0xc;
  *(byte *)(param_1 + 0x27c0) = (byte)*(undefined4 *)(param_1 + 0x281c) & 0xf;
  *(undefined4 *)(param_1 + 0x27ac) = *(undefined4 *)(param_1 + 0x287c);
  *(undefined4 *)(param_1 + 0x27a8) = *(undefined4 *)(param_1 + 0x2878);
  *(undefined4 *)(param_1 + 0x27b0) = *(undefined4 *)(param_1 + 0x2880);
  *(undefined4 *)(param_1 + 0x27a4) = *(undefined4 *)(param_1 + 0x2874);
  *(char *)(param_1 + 0x27c8) = (char)*(undefined4 *)(param_1 + 0x2818);
  *(char *)(param_1 + 0x27c9) = (char)((uint)*(undefined4 *)(param_1 + 0x2818) >> 0x10);
  *(byte *)(param_1 + 0x27ca) = ((byte)((uint)*(undefined4 *)(param_1 + 0x2820) >> 8) & 0xf) + 1;
  *(uint *)(param_1 + 0x27dc) = *(uint *)(param_1 + 0x2870) >> 8 & 0xf;
  *(int *)(param_1 + 0x27d8) = 1 << (ulong)(*(uint *)(param_1 + 0x2870) & 0x1f);
  if (*(int *)(param_1 + 0x2888) == 0) {
    *(undefined4 *)(param_1 + 0x27e0) = 0x100;
  }
  else {
    *(int *)(param_1 + 0x27e0) = *(int *)(param_1 + 0x2888);
  }
  if (*(int *)(param_1 + 0x288c) == 0) {
    *(undefined4 *)(param_1 + 0x27e4) = 0x100;
  }
  else {
    *(int *)(param_1 + 0x27e4) = *(int *)(param_1 + 0x288c);
  }
  if (*(int *)(param_1 + 0x2890) == 0) {
    *(undefined4 *)(param_1 + 0x27e8) = 0x100;
  }
  else {
    *(int *)(param_1 + 0x27e8) = *(int *)(param_1 + 0x2890);
  }
  if (*(int *)(param_1 + 0x289c) == 0) {
    *(undefined4 *)(param_1 + 0x27f4) = *(undefined4 *)(param_1 + 0x27e0);
    uVar1 = *(uint *)(param_1 + 0x2894);
  }
  else {
    *(int *)(param_1 + 0x27f4) = *(int *)(param_1 + 0x289c);
    uVar1 = *(uint *)(param_1 + 0x2894);
  }
  bVar2 = (byte)(uVar1 >> 0x18);
  if ((uVar12 & 0xf00f0000) == 0xa0010000) {
    *(undefined1 *)(param_1 + 0x27ef) = 0;
    *(byte *)(param_1 + 0x27f0) = (byte)(uVar1 >> 0x16) & 3;
    *(short *)(param_1 + 0x27ec) = (short)uVar1;
    *(byte *)(param_1 + 0x27ee) = bVar2;
  }
  else {
    *(byte *)(param_1 + 0x27ef) = bVar2 & 0x3f;
    *(short *)(param_1 + 0x27ec) = (short)uVar1;
    *(char *)(param_1 + 0x27ee) = (char)(uVar1 >> 0x10);
    *(byte *)(param_1 + 0x27f0) = bVar2 >> 6;
  }
  if ((uVar1 & 0xffff) == 0) {
    *(undefined2 *)(param_1 + 0x27ec) = 0x400;
    *(undefined1 *)(param_1 + 0x27ee) = 4;
    *(undefined1 *)(param_1 + 0x27ef) = 10;
  }
  *(undefined4 *)(param_1 + 0x28a8) = *(undefined4 *)(param_1 + 0x2820);
  uVar6 = __sw_hweight64(*(undefined8 *)(param_1 + 0x2808));
  *(undefined4 *)(param_1 + 0x28a4) = uVar6;
  if ((*(uint *)(param_1 + 0x28a8) & 1) == 0) {
    uVar7 = *(ulong *)(param_1 + 0x27f8);
    uVar10 = uVar7;
  }
  else {
    uVar7 = *(ulong *)(param_1 + 0x27f8);
    uVar10 = *(ulong *)(param_1 + 0x2808);
  }
  uVar8 = -uVar10 & uVar10;
  uVar12 = 0;
  puVar11 = (ulong *)(param_1 + 0x28b0);
  if (uVar10 != 0) {
    while( true ) {
      uVar10 = uVar10 - uVar8;
      uVar9 = -uVar8;
      uVar8 = -uVar10 & uVar10;
      uVar12 = uVar12 + 1;
      uVar7 = uVar8 - 1 & uVar9 & uVar7;
      *puVar11 = uVar7;
      uVar5 = __sw_hweight64(uVar7);
      *(undefined2 *)(puVar11 + 1) = uVar5;
      if (uVar10 == 0 || 0xf < uVar12) break;
      uVar7 = *(ulong *)(param_1 + 0x27f8);
      puVar11 = puVar11 + 2;
    }
    if (uVar10 != 0) {
      printk(&DAT_001500b0,0x10);
    }
    uVar7 = *(ulong *)(param_1 + 0x27f8);
  }
  *(uint *)(param_1 + 0x28a0) = uVar12;
  *(char *)(param_1 + 0x2784) = (char)((uint)*(undefined4 *)(param_1 + 0x2818) >> 8);
  *(char *)(param_1 + 0x2785) = (char)((uint)*(undefined4 *)(param_1 + 0x2818) >> 0x18);
  *(byte *)(param_1 + 0x2786) = (byte)*(undefined4 *)(param_1 + 0x2820) & 1;
  *(char *)(param_1 + 0x2787) = (char)*(undefined4 *)(param_1 + 0x2824);
  *(char *)(param_1 + 0x2788) = (char)((uint)*(undefined4 *)(param_1 + 0x2824) >> 8);
  uVar4 = __sw_hweight64(uVar7);
  *(undefined1 *)(param_1 + 0x2780) = uVar4;
  uVar4 = __sw_hweight64(*(undefined8 *)(param_1 + 0x2808));
  *(undefined1 *)(param_1 + 0x2781) = uVar4;
  uVar4 = __sw_hweight32(*(undefined4 *)(param_1 + 0x2828));
  *(undefined1 *)(param_1 + 0x2782) = uVar4;
  uVar4 = __sw_hweight32(*(undefined4 *)(param_1 + 0x282c));
  *(undefined1 *)(param_1 + 0x2783) = uVar4;
  return;
}

