// 功能：功能未能确认；可见对 xt_xlate_add 的调用。
// rea decompile_all
// name: FUN_001021b4
// address: 0x1021b4
// body: available
// range: 0x1021b4-0x1023a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f654edd64fc72d7f997c0605051156f006fcda205d7b0fd562b9c339bc0e8440
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_001021b4(undefined8 param_1,undefined8 param_2,ulong *param_3,undefined4 param_4,
            undefined4 param_5)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  
  xt_xlate_add(param_1,"meter %s {",param_2);
  uVar3 = FUN_00102024(param_1,(int)param_3[2],param_5,(char)param_3[5],
                       *(undefined1 *)((long)param_3 + 0x29));
  if ((uint)param_3[4] != 1000) {
    xt_xlate_add(param_1," timeout %us",(uint)param_3[4] / 1000);
  }
  xt_xlate_add(param_1," limit rate");
  if (((uint)param_3[2] >> 4 & 1) != 0) {
    xt_xlate_add(param_1," over");
  }
  uVar6 = *param_3;
  if (((uint)param_3[2] >> 5 & 1) == 0) {
    FUN_00102140(param_1,uVar6,param_4);
    if (param_3[1] != 5) {
      xt_xlate_add(param_1,"burst %lu packets");
    }
    goto LAB_00102344;
  }
  uVar4 = FUN_00101b14(uVar6);
  if (uVar4 < 0x100000) {
    uVar5 = 2;
    if (0x3ff < uVar4) goto LAB_001022a4;
  }
  else {
    uVar1 = ((uint)(uVar4 >> 4) & 0xfff0000) + 1;
    uVar2 = 0;
    if (uVar1 != 0) {
      uVar2 = 0xffffffff / uVar1;
    }
    if (uVar6 == uVar2) {
      uVar5 = 0;
    }
    else {
LAB_001022a4:
      uVar1 = ((uint)(uVar4 >> 4) & 0xfffffc0) + 1;
      uVar2 = 0;
      if (uVar1 != 0) {
        uVar2 = 0xffffffff / uVar1;
      }
      uVar5 = (ulong)((uVar6 != uVar2) + 1);
    }
  }
  uVar6 = 0;
  if ((ulong)(uint)(&DAT_00115410)[uVar5 * 4] != 0) {
    uVar6 = uVar4 / (uint)(&DAT_00115410)[uVar5 * 4];
  }
  xt_xlate_add(param_1," %llu %sbytes/second",uVar6,(&PTR_DAT_00115408)[uVar5 * 2]);
  uVar4 = uVar4 * param_3[1];
  if (uVar4 < 0x100000) {
    uVar6 = (ulong)((uVar4 < 0x400) + 1);
  }
  else {
    uVar6 = 0;
  }
  if (param_3[1] != 0) {
    uVar5 = 0;
    if ((ulong)(uint)(&DAT_00115410)[uVar6 * 4] != 0) {
      uVar5 = uVar4 / (uint)(&DAT_00115410)[uVar6 * 4];
    }
    xt_xlate_add(param_1," burst %llu %sbytes",uVar5,(&PTR_DAT_00115408)[uVar6 * 2]);
  }
LAB_00102344:
  xt_xlate_add(param_1,&DAT_00103be6);
  return uVar3;
}

