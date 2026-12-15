// 功能：功能未能确认；可见对 glBindBuffer、glVertexAttribPointer 的调用。
// rea decompile_all
// name: FUN_004303e0
// address: 0x4303e0
// body: available
// range: 0x4303e0-0x430677 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a30c8d62ae5396ca2e8e850fe6f4179750abe85b52db3205551a62fc4d41c11f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004303e0(long param_1,long param_2,long param_3,long param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 uStack_8;
  
  glBindBuffer(0x8892,*(undefined4 *)(param_1 + 0x1a0));
  glBindBuffer(0x8893,*(undefined4 *)(param_1 + 0x1a4));
  FUN_00441e54(param_1);
  lVar3 = FUN_0044230c(param_1,&DAT_0046ddc8);
  uVar1 = *(undefined4 *)(lVar3 + 4);
  lVar3 = FUN_0044230c(param_1,&DAT_0046dde8);
  uVar2 = *(undefined4 *)(lVar3 + 4);
  glVertexAttribPointer(uVar1,3,0x1406,0,0,0);
  glVertexAttribPointer(uVar2,3,0x1406,0,0,0);
  glEnableVertexAttribArray(uVar1);
  glEnableVertexAttribArray(uVar2);
  lVar4 = *(long *)(param_2 + 8);
  local_28 = *(undefined4 *)(lVar4 + -0x40);
  local_1c = *(undefined4 *)(lVar4 + -0x3c);
  local_10 = *(undefined4 *)(lVar4 + -0x38);
  local_24 = *(undefined4 *)(lVar4 + -0x30);
  local_18 = *(undefined4 *)(lVar4 + -0x2c);
  local_c = *(undefined4 *)(lVar4 + -0x28);
  local_20 = *(undefined4 *)(lVar4 + -0x20);
  local_14 = *(undefined4 *)(lVar4 + -0x1c);
  uStack_8 = *(undefined4 *)(lVar4 + -0x18);
  FUN_004311a8(&local_28);
  uVar5 = FUN_0044230c(param_1,&DAT_0046de08);
  FUN_00441eb8(uVar5,&local_28);
  uVar5 = FUN_0044230c(param_1,&DAT_0046de28);
  FUN_00441e78(uVar5,lVar4 + -0x40);
  uVar5 = FUN_0044230c(param_1,&DAT_0046de48);
  FUN_00441e78(uVar5,*(long *)(param_3 + 8) + -0x40);
  uVar5 = FUN_0044230c(param_1,&DAT_0046de68);
  FUN_00441f70(uVar5,param_4);
  uVar5 = FUN_0044230c(param_1,&DAT_0046de88);
  FUN_00441f70(uVar5,param_4 + 0x10);
  uVar5 = FUN_0044230c(param_1,&DAT_0046dea8);
  FUN_00441f70(uVar5,param_4 + 0x20);
  lVar3 = 0;
  do {
    lVar6 = lVar3 + 0x34;
    glDrawElements(5,0x1a,0x1403,lVar3);
    lVar3 = lVar6;
  } while (lVar6 != 0x104);
  glDisableVertexAttribArray(uVar2);
  glDisableVertexAttribArray(uVar1);
  lVar3 = param_1 + 0x78;
  FUN_00441e70(param_1);
  FUN_00441e54(lVar3);
  lVar6 = FUN_0044230c(lVar3,&DAT_0046ddc8);
  uVar1 = *(undefined4 *)(lVar6 + 4);
  glVertexAttribPointer(uVar1,3,0x1406,0,0,0);
  glEnableVertexAttribArray(uVar1);
  uVar5 = FUN_0044230c(lVar3,&DAT_0046de28);
  FUN_00441e78(uVar5,lVar4 + -0x40);
  uVar5 = FUN_0044230c(lVar3,&DAT_0046de48);
  FUN_00441e78(uVar5,*(long *)(param_3 + 8) + -0x40);
  glDrawElements(6,0xc,0x1403,0x104);
  glDisableVertexAttribArray(uVar1);
  FUN_00441e70(lVar3);
  glBindBuffer(0x8892,0);
  glBindBuffer(0x8893,0);
  return;
}

