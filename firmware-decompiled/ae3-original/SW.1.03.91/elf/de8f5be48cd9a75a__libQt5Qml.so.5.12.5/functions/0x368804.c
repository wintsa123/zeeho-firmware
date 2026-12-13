// 功能：功能未能确认；函数体调用了 FUN_002b5170、FUN_002b53dc。
// rea decompile_all
// name: FUN_00368804
// address: 0x368804
// body: available
// range: 0x368804-0x368a13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00368804(long param_1,long param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  long lVar4;
  long lVar5;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined1 auStack_90 [24];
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
  undefined4 uStack_14;
  undefined4 local_10;
  
  lVar5 = *(long *)(param_1 + 0x120) + param_2 * 0x70;
  lVar4 = *(long *)(lVar5 + 8);
  iVar1 = *(int *)(lVar4 + 8);
  FUN_002b5170(param_1,0x52800007);
  if ((iVar1 < 0x100) || (*(int *)(param_1 + 0xb0) != 0)) {
    local_a8 = 0;
    uStack_a0 = 0;
    local_98 = 0;
    uVar2 = FUN_002b53dc(param_1);
    FUN_00361818(&local_78,param_1);
    local_30 = local_78;
    uStack_28 = uStack_70;
    local_20 = local_68;
    FUN_002b67b0(&local_a8,&local_30);
    uVar3 = thunk_FUN_0035e534(*(undefined4 *)(param_1 + 0x138),*(undefined4 *)(lVar4 + 0x2c));
    FUN_00368360(&local_60,param_1,iVar1,uVar3,6);
    local_48 = local_60;
    uStack_40 = uStack_58;
    local_38 = local_50;
    FUN_002b67b0(&local_a8,&local_48);
    FUN_0035f49c(param_1,1);
    if ((*(char *)(param_1 + 0xb6) != '\0') && (0xffff < iVar1)) {
      FUN_00361838(auStack_90,param_1);
      FUN_0035f2e8(param_1,1);
      uVar3 = FUN_002b53dc(param_1);
      FUN_002b5170(param_1,0x14000000);
      uStack_14 = 0x45;
      if (*(char *)(param_1 + 0x90) == '\0') {
        uStack_14 = 0x41;
      }
      local_10 = 0xf;
      local_18 = uVar3;
      FUN_002b67b0(&local_a8,&local_18);
      FUN_002b6e94(auStack_90,param_1);
      FUN_0035f49c(param_1,1);
    }
    FUN_0035f49c(param_1,1,7);
    if (*(int *)(lVar4 + 0x28) == -1) {
      FUN_002b75ec(param_1,uVar2);
    }
    else {
      FUN_002b55a4(auStack_90,param_1,1,7);
      FUN_0036016c(auStack_90,uVar2,param_1);
    }
    FUN_003600f8(&local_a8,param_1);
    FUN_0035eb60(&local_a8);
  }
  uVar2 = FUN_0035f108(param_1);
  iVar1 = *(int *)(lVar4 + 0x30);
  *(undefined4 *)(lVar5 + 0x28) = uVar2;
  FUN_00361100(param_1,7,iVar1 + 1);
  return;
}

