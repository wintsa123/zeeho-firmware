// 功能：功能未能确认；可见将 1 写入 puVar11 偏移 8 处的操作。
// rea decompile_all
// name: FUN_0036c2c8
// address: 0x36c2c8
// body: available
// range: 0x36c2c8-0x36c5fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0036c2c8(long param_1)

{
  long lVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined1 uVar4;
  char cVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  uint uVar9;
  ulong uVar10;
  undefined8 *puVar11;
  undefined8 local_68;
  undefined8 local_60;
  undefined1 auStack_58 [8];
  undefined1 auStack_50 [24];
  undefined **local_38;
  long local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  long lStack_18;
  undefined8 *local_10;
  undefined8 local_8;
  
  puVar11 = *(undefined8 **)(param_1 + 0xa8);
  if (*(char *)(param_1 + 0xbc) != '\0') {
    *(undefined1 *)(puVar11 + 8) = 1;
  }
  FUN_0036bfec(param_1,*(undefined8 *)(*(long *)(param_1 + 0xa0) + 0x10));
  if (*(char *)(param_1 + 0xb5) != '\0') {
    *(undefined1 *)((long)puVar11 + 0x41) = *(undefined1 *)(param_1 + 0xb4);
    *(undefined1 *)((long)puVar11 + 0x42) = 1;
    return;
  }
  FUN_0035f6bc(param_1);
  FUN_0035f0e8(auStack_50,param_1);
  FUN_00360088(param_1);
  FUN_002b6e94(auStack_50,param_1);
  if (*(char *)(param_1 + 0xbc) != '\0') {
    FUN_002b5438(param_1,1000000,9);
  }
  for (uVar9 = 0; uVar9 < *(int *)(*(long *)(param_1 + 0xa0) + 4) + 1U; uVar9 = uVar9 + 1) {
    FUN_002b8e84(param_1,0xffffffff,(ulong)(uVar9 << 3) << 0x20 | 3);
  }
  if (*(char *)(*(long *)(*(long *)(param_1 + 0xa0) + 0x10) + 0x28) == '\0') {
    FUN_0035ff10(param_1,1);
  }
  FUN_003603dc(param_1);
  if (*(char *)(param_1 + 0xbc) != '\0') {
    FUN_00360a30(param_1);
  }
  if ((**(byte **)(param_1 + 0xa0) >> 4 & 1) != 0) {
    FUN_002b5170(param_1,0xaa0103eb);
  }
  FUN_00369c54(param_1);
  FUN_0036ac38(param_1);
  if (*(long *)(param_1 + 0x100) != *(long *)(param_1 + 0x108)) {
    uVar6 = FUN_0035f108(param_1);
    *(undefined4 *)(param_1 + 0x118) = uVar6;
    FUN_00360ba8(param_1,6);
    FUN_002b5170(param_1,0xd65f03c0);
  }
  FUN_00360e64(param_1);
  local_30 = 0;
  uStack_28 = 0;
  local_68 = *(undefined8 *)(*(long *)(param_1 + 0x98) + 0x3d0);
  local_10 = &local_68;
  local_38 = &PTR_FUN_003e7940;
  local_20 = 0;
  local_8 = 0;
  lStack_18 = param_1;
  FUN_002b9a90(&local_38,0xfffffffffffffffe,0);
  local_38 = &PTR_FUN_003e7958;
  if (local_30 == 0) {
    uVar4 = 5;
  }
  else {
    if (*(long *)(param_1 + 0x100) != *(long *)(param_1 + 0x108)) {
      uVar7 = FUN_0035ec90(&local_38,*(undefined4 *)(param_1 + 0x118));
      puVar2 = *(undefined8 **)(param_1 + 0x108);
      for (puVar8 = *(undefined8 **)(param_1 + 0x100); puVar2 != puVar8; puVar8 = puVar8 + 1) {
        FUN_0035ecc4(&local_38,*puVar8,uVar7);
      }
    }
    uVar10 = 0;
    while( true ) {
      lVar1 = *(long *)(param_1 + 0x178);
      if ((uint)(*(long *)(param_1 + 0x180) - lVar1 >> 3) <= (uint)uVar10) break;
      lVar3 = uVar10 * 8;
      uVar10 = (ulong)((uint)uVar10 + 1);
      uVar7 = FUN_0035ec90(&local_38,*(undefined4 *)(lVar1 + lVar3 + 4));
      FUN_0035ee14(&local_38,*(undefined4 *)(lVar1 + lVar3),uVar7);
    }
    if (*(int *)(param_1 + 0xb0) == 0) {
      cVar5 = FUN_003582f0();
      if (cVar5 == '\0') {
        FUN_002b9030(&local_60,&local_38);
      }
      else {
        FUN_002b9080(&local_38,"YarrJIT","8-bit regular expression");
      }
      puVar8 = puVar11 + 1;
      *puVar11 = local_60;
    }
    else {
      cVar5 = FUN_003582f0();
      if (cVar5 == '\0') {
        FUN_002b9030(&local_60,&local_38);
      }
      else {
        FUN_002b9080(&local_38,"YarrJIT","16-bit regular expression");
      }
      puVar11[2] = local_60;
      puVar8 = puVar11 + 3;
    }
    FUN_002b8fe4(puVar8,auStack_58);
    FUN_0024de2c(auStack_58);
    if (*(char *)(param_1 + 0xb5) == '\0') goto LAB_0036c4b4;
    uVar4 = *(undefined1 *)(param_1 + 0xb4);
  }
  *(undefined1 *)((long)puVar11 + 0x41) = uVar4;
  *(undefined1 *)((long)puVar11 + 0x42) = 1;
LAB_0036c4b4:
  FUN_0035eb50(&local_38);
  return;
}

