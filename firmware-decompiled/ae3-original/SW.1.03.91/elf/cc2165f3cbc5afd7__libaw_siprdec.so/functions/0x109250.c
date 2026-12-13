// 功能：功能未能确认；可见对 Copy、weight_a 的调用。
// rea decompile_all
// name: preemph
// address: 0x109250
// body: available
// range: 0x109250-0x1093b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eb1a9ecb9cf9b8f0b67deb5542407ba32c5d3bf1b6b1957cf9b10fee70e72b16
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void preemph(undefined8 param_1,undefined8 param_2,undefined2 *param_3,undefined2 *param_4,
            long param_5)

{
  uint uVar1;
  int iVar2;
  undefined2 extraout_w0;
  undefined8 uVar3;
  undefined8 uVar4;
  uint uVar5;
  long lVar6;
  undefined2 *puVar7;
  undefined2 *puVar8;
  undefined2 *puVar9;
  undefined2 *puVar10;
  double __x;
  undefined1 auStack_e8 [40];
  undefined1 auStack_c0 [32];
  undefined2 auStack_a0 [32];
  undefined1 auStack_60 [32];
  undefined2 auStack_40 [32];
  
  Copy(param_3 + -0x10,auStack_c0,0x2e);
  Copy(param_4 + -0x10,auStack_60,0x2e);
  weight_a(param_1,auStack_e8,0x4000,0x10);
  uVar5 = 0x7fff;
  syn_filt_32(param_2,0x10,auStack_a0,auStack_40,0x1e);
  syn_filt_32(auStack_e8,0x10,param_3,param_4,0xa0);
  Copy(auStack_e8,param_2,0x11);
  puVar7 = param_4;
  puVar8 = param_3;
  puVar9 = auStack_40;
  puVar10 = auStack_a0;
  do {
    uVar3 = Mpy_32_16(*puVar10,*puVar9,uVar5);
    iVar2 = 0x7fff - uVar5;
    uVar1 = uVar5 - 0x444;
    uVar5 = uVar1 & 0xffff;
    uVar4 = Mpy_32_16(*puVar8,*puVar7,iVar2);
    uVar3 = L_add(uVar3,uVar4);
    L_Extract(uVar3,puVar8,puVar7);
    puVar7 = puVar7 + 1;
    puVar8 = puVar8 + 1;
    puVar9 = puVar9 + 1;
    puVar10 = puVar10 + 1;
  } while ((uVar1 & 0xffff) != 7);
  lVar6 = 0;
  do {
    uVar3 = L_Comp(param_3[lVar6],param_4[lVar6]);
    __x = (double)L_shl(uVar3,6);
    round(__x);
    *(undefined2 *)(param_5 + lVar6 * 2) = extraout_w0;
    lVar6 = lVar6 + 1;
  } while (lVar6 != 0xa0);
  return;
}

