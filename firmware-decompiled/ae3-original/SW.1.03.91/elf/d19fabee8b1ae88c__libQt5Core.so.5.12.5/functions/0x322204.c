// 功能：功能未能确认；可见调用方 QXmlStreamWriter::writeEmptyElement。
// rea decompile_all
// name: FUN_00322204
// address: 0x322204
// body: available
// range: 0x322204-0x322357 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00322204(long *param_1,undefined8 param_2,undefined8 param_3)

{
  long lVar1;
  undefined4 uVar2;
  char cVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  ulong uVar7;
  ulong uVar8;
  undefined8 local_10;
  undefined4 local_8;
  undefined4 local_4;
  
  cVar3 = FUN_00321d1c(param_1,0);
  if ((cVar3 == '\0') && ((char)param_1[10] < '\0')) {
    FUN_003218ac(param_1,(int)param_1[6] + 1);
  }
  puVar4 = (undefined8 *)FUN_00327dbc(param_1);
  FUN_00327c20(&local_10,param_1,param_3);
  *puVar4 = local_10;
  *(undefined4 *)(puVar4 + 1) = local_8;
  *(undefined4 *)((long)puVar4 + 0xc) = local_4;
  puVar5 = (undefined8 *)FUN_00321a00(param_1,param_2,0,0);
  puVar4[4] = *puVar5;
  uVar6 = puVar5[2];
  *(undefined4 *)(puVar4 + 5) = *(undefined4 *)(puVar5 + 1);
  *(undefined4 *)((long)puVar4 + 0x2c) = *(undefined4 *)((long)puVar5 + 0xc);
  puVar4[6] = uVar6;
  uVar2 = *(undefined4 *)((long)puVar5 + 0x1c);
  *(undefined4 *)(puVar4 + 7) = *(undefined4 *)(puVar5 + 3);
  *(undefined4 *)((long)puVar4 + 0x3c) = uVar2;
  FUN_003287a4(param_1,&DAT_003f0cbb);
  if (*(int *)((long)puVar4 + 0x2c) != 0) {
    FUN_0031fea4(param_1,puVar4 + 4);
    FUN_003287a4(param_1,&DAT_0043e444);
  }
  FUN_0031fea4(param_1,puVar4);
  uVar7 = (ulong)*(uint *)(param_1 + 0x10);
  uVar8 = -(ulong)(*(uint *)(param_1 + 0x10) >> 0x1f) & 0xffffffe000000000 | uVar7 << 5;
  *(byte *)(param_1 + 10) = *(byte *)(param_1 + 10) | 10;
  for (; (int)uVar7 <= (int)param_1[1]; uVar7 = (ulong)((int)uVar7 + 1)) {
    lVar1 = *param_1 + uVar8;
    uVar8 = uVar8 + 0x20;
    FUN_00321900(param_1,lVar1);
  }
  *(int *)((long)puVar4 + 0x44) = (int)param_1[0x10];
  return;
}

