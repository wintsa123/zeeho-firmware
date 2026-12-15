// 功能：功能未能确认；可见将 1 写入 lVar10 偏移 0x40 处的操作。
// rea decompile_all
// name: FUN_00367fbc
// address: 0x367fbc
// body: available
// range: 0x367fbc-0x3682b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00367fbc(long param_1)

{
  undefined8 *puVar1;
  long lVar2;
  undefined1 uVar3;
  char cVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  long lVar7;
  undefined8 *puVar8;
  ulong uVar9;
  long lVar10;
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
  
  lVar10 = *(long *)(param_1 + 0xa8);
  if (*(char *)(param_1 + 0xbc) != '\0') {
    *(undefined1 *)(lVar10 + 0x40) = 1;
  }
  FUN_003645b8(param_1,*(undefined8 *)(*(long *)(param_1 + 0xa0) + 0x10));
  if (*(char *)(param_1 + 0xb5) != '\0') {
    *(undefined1 *)(lVar10 + 0x41) = *(undefined1 *)(param_1 + 0xb4);
    *(undefined1 *)(lVar10 + 0x42) = 1;
    return;
  }
  FUN_0035f61c(param_1);
  FUN_0035f0c8(auStack_50,param_1);
  FUN_003600c0(param_1);
  FUN_002b6e94(auStack_50,param_1);
  if (*(char *)(param_1 + 0xbc) != '\0') {
    FUN_002b5438(param_1,1000000,9);
  }
  if (*(char *)(*(long *)(*(long *)(param_1 + 0xa0) + 0x10) + 0x28) == '\0') {
    FUN_0035f230(param_1,1);
  }
  FUN_00360264(param_1);
  if (*(char *)(param_1 + 0xbc) != '\0') {
    FUN_003604d8(param_1);
  }
  if ((**(byte **)(param_1 + 0xa0) >> 4 & 1) != 0) {
    FUN_002b5170(param_1,0xaa0103eb);
  }
  FUN_00366374(param_1);
  FUN_003672d4(param_1);
  if (*(long *)(param_1 + 0x100) != *(long *)(param_1 + 0x108)) {
    uVar5 = FUN_0035f108(param_1);
    *(undefined4 *)(param_1 + 0x118) = uVar5;
    FUN_00360650(param_1,6);
    FUN_002b5170(param_1,0xd65f03c0);
  }
  FUN_0036090c(param_1);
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
    uVar3 = 5;
  }
  else {
    if (*(long *)(param_1 + 0x100) != *(long *)(param_1 + 0x108)) {
      uVar6 = FUN_0035ec90(&local_38,*(undefined4 *)(param_1 + 0x118));
      puVar1 = *(undefined8 **)(param_1 + 0x108);
      for (puVar8 = *(undefined8 **)(param_1 + 0x100); puVar1 != puVar8; puVar8 = puVar8 + 1) {
        FUN_0035ecc4(&local_38,*puVar8,uVar6);
      }
    }
    uVar9 = 0;
    while( true ) {
      lVar7 = *(long *)(param_1 + 0x178);
      if ((uint)(*(long *)(param_1 + 0x180) - lVar7 >> 3) <= (uint)uVar9) break;
      lVar2 = uVar9 * 8;
      uVar9 = (ulong)((uint)uVar9 + 1);
      uVar6 = FUN_0035ec90(&local_38,*(undefined4 *)(lVar7 + lVar2 + 4));
      FUN_0035ee14(&local_38,*(undefined4 *)(lVar7 + lVar2),uVar6);
    }
    if (*(int *)(param_1 + 0xb0) == 0) {
      cVar4 = FUN_003582f0();
      if (cVar4 == '\0') {
        FUN_002b9030(&local_60,&local_38);
      }
      else {
        FUN_002b9080(&local_38,"YarrJIT","Match-only 8-bit regular expression");
      }
      *(undefined8 *)(lVar10 + 0x20) = local_60;
      lVar7 = lVar10 + 0x28;
    }
    else {
      cVar4 = FUN_003582f0();
      if (cVar4 == '\0') {
        FUN_002b9030(&local_60,&local_38);
      }
      else {
        FUN_002b9080(&local_38,"YarrJIT","Match-only 16-bit regular expression");
      }
      *(undefined8 *)(lVar10 + 0x30) = local_60;
      lVar7 = lVar10 + 0x38;
    }
    FUN_002b8fe4(lVar7,auStack_58);
    FUN_0024de2c(auStack_58);
    if (*(char *)(param_1 + 0xb5) == '\0') goto LAB_0036816c;
    uVar3 = *(undefined1 *)(param_1 + 0xb4);
  }
  *(undefined1 *)(lVar10 + 0x41) = uVar3;
  *(undefined1 *)(lVar10 + 0x42) = 1;
LAB_0036816c:
  FUN_0035eb50(&local_38);
  return;
}

