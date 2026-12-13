// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0x158 处的操作。
// rea decompile_all
// name: FUN_00368a14
// address: 0x368a14
// body: available
// range: 0x368a14-0x368c4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00368a14(long param_1,long param_2)

{
  int iVar1;
  undefined4 uVar2;
  long lVar3;
  long lVar4;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined1 auStack_c0 [24];
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  
  lVar3 = *(long *)(param_1 + 0x120) + param_2 * 0x70;
  lVar4 = *(long *)(lVar3 + 8);
  iVar1 = *(int *)(lVar4 + 8);
  FUN_00363a38(param_1 + 0x140,param_1);
  FUN_003612b8(param_1,7,*(int *)(lVar4 + 0x30) + 1);
  if ((iVar1 < 0x100) || (*(int *)(param_1 + 0xb0) != 0)) {
    local_d8 = 0;
    uStack_d0 = 0;
    local_c8 = 0;
    FUN_00361818(&local_a8,param_1);
    local_60 = local_a8;
    uStack_58 = uStack_a0;
    local_50 = local_98;
    FUN_002b67b0(&local_d8,&local_60);
    if (*(int *)(lVar4 + 0x28) != -1) {
      FUN_002b55a4(&local_90,param_1,0,7);
      local_48 = local_90;
      uStack_40 = uStack_88;
      local_38 = local_80;
      FUN_002b67b0(&local_d8,&local_48);
    }
    uVar2 = thunk_FUN_0035e534(*(undefined4 *)(param_1 + 0x138),*(undefined4 *)(lVar4 + 0x2c));
    FUN_00368360(&local_78,param_1,iVar1,uVar2,6);
    local_30 = local_78;
    uStack_28 = uStack_70;
    local_20 = local_68;
    FUN_002b67b0(&local_d8,&local_30);
    FUN_0035f49c(param_1,1);
    if ((*(char *)(param_1 + 0xb6) != '\0') && (0xffff < iVar1)) {
      FUN_00361838(auStack_c0,param_1);
      FUN_0035f2e8(param_1,1);
      uVar2 = FUN_002b53dc(param_1);
      FUN_002b5170(param_1,0x14000000);
      local_14 = 0x45;
      if (*(char *)(param_1 + 0x90) == '\0') {
        local_14 = 0x41;
      }
      local_10 = 0xf;
      local_18 = uVar2;
      FUN_002b67b0(&local_d8,&local_18);
      FUN_002b6e94(auStack_c0,param_1);
      FUN_0035f49c(param_1,1);
    }
    FUN_0035f49c(param_1,1,7);
    FUN_002b75ec(param_1,*(undefined4 *)(lVar3 + 0x28));
    FUN_003600f8(&local_d8,param_1);
    FUN_0035eb60(&local_d8);
  }
  if ((*(char *)(param_1 + 0xb6) != '\0') && (0xffff < iVar1)) {
    FUN_002b5170(param_1,0x531f78e7);
  }
  FUN_002b5170(param_1,0x4b070021);
  *(undefined1 *)(param_1 + 0x158) = 1;
  return;
}

