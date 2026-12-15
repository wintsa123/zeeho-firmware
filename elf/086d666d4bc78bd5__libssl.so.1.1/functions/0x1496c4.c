// 功能：功能未能确认；可见对 memcpy、BIO_ctrl 的调用。
// rea decompile_all
// name: FUN_001496c4
// address: 0x1496c4
// body: available
// range: 0x1496c4-0x149867 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001496c4(long param_1,uint param_2,undefined4 *param_3)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  undefined1 *puVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined4 local_8;
  undefined2 local_4;
  undefined1 local_2;
  undefined1 local_1;
  
  local_2 = (undefined1)((param_2 & 0xffff) >> 8);
  local_8 = 0;
  local_1 = (undefined1)(param_2 & 0xffff);
  local_4 = 0;
  lVar4 = FUN_00120edc(*(undefined8 *)(*(long *)(param_1 + 0xb0) + 0x120),&local_8);
  if (lVar4 == 0) {
    FUN_0014345c(param_1,0x50,0x186,0x44,"ssl/statem/statem_dtls.c",0x45b);
    *param_3 = 0;
    uVar3 = 0;
  }
  else {
    *param_3 = 1;
    puVar9 = *(undefined1 **)(lVar4 + 8);
    lVar4 = 1;
    if (*(int *)(puVar9 + 0x28) == 0) {
      lVar4 = 0xc;
    }
    memcpy(*(void **)(*(long *)(param_1 + 0x88) + 8),*(void **)(puVar9 + 0x58),
           lVar4 + *(long *)(puVar9 + 8));
    lVar7 = *(long *)(puVar9 + 8);
    uVar1 = *(undefined2 *)(puVar9 + 0x10);
    uVar8 = *(undefined8 *)(puVar9 + 0x20);
    lVar6 = *(long *)(param_1 + 0xb0);
    *(long *)(param_1 + 0x98) = lVar7 + lVar4;
    *(undefined1 *)(lVar6 + 0x138) = *puVar9;
    *(undefined2 *)(lVar6 + 0x148) = uVar1;
    uVar11 = *(undefined8 *)(param_1 + 0x458);
    uVar13 = *(undefined8 *)(param_1 + 0x468);
    uVar1 = *(undefined2 *)(*(long *)(param_1 + 0x17c8) + 2);
    uVar12 = *(undefined8 *)(param_1 + 0x480);
    uVar5 = *(undefined8 *)(puVar9 + 0x30);
    uVar10 = *(undefined8 *)(param_1 + 0x510);
    *(long *)(lVar6 + 0x140) = lVar7;
    *(undefined8 *)(lVar6 + 0x150) = 0;
    *(undefined8 *)(lVar6 + 0x158) = uVar8;
    *(undefined4 *)(lVar6 + 0x20c) = 1;
    uVar2 = *(undefined2 *)(puVar9 + 0x50);
    *(undefined8 *)(param_1 + 0x468) = uVar5;
    *(undefined8 *)(param_1 + 0x480) = *(undefined8 *)(puVar9 + 0x38);
    *(undefined8 *)(param_1 + 0x458) = *(undefined8 *)(puVar9 + 0x40);
    *(undefined8 *)(param_1 + 0x510) = *(undefined8 *)(puVar9 + 0x48);
    FUN_0012138c(param_1 + 0x818,uVar2);
    uVar3 = 0x14;
    if (*(int *)(puVar9 + 0x28) == 0) {
      uVar3 = 0x16;
    }
    uVar3 = FUN_00149048(param_1,uVar3);
    *(undefined8 *)(param_1 + 0x458) = uVar11;
    *(undefined8 *)(param_1 + 0x468) = uVar13;
    *(undefined8 *)(param_1 + 0x480) = uVar12;
    *(undefined8 *)(param_1 + 0x510) = uVar10;
    FUN_0012138c(param_1 + 0x818,uVar1);
    *(undefined4 *)(*(long *)(param_1 + 0xb0) + 0x20c) = 0;
    BIO_ctrl(*(BIO **)(param_1 + 0x18),0xb,0,(void *)0x0);
  }
  return uVar3;
}

