// 功能：功能未能确认；可见计算字符串长度的操作。
// rea decompile_all
// name: FUN_00469604
// address: 0x469604
// body: available
// range: 0x469604-0x46986b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00469604(long param_1)

{
  int iVar1;
  int iVar2;
  long lVar3;
  code *local_120;
  undefined *local_118;
  code *local_110;
  code *local_108;
  code *local_100;
  undefined1 *local_f8;
  undefined1 *local_f0;
  undefined1 *local_e8;
  undefined1 *local_e0;
  undefined1 *local_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined4 local_88;
  undefined1 auStack_84 [4];
  undefined8 local_80;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined8 local_30;
  undefined4 local_28;
  undefined2 local_24;
  undefined4 local_20;
  char *local_18;
  size_t local_10;
  long local_8;
  
  *(long *)(param_1 + 0x9e8) = param_1 + 0x9e8;
  *(long *)(param_1 + 0x9f0) = param_1 + 0x9e8;
  memset(auStack_84,0,0x7c);
  lVar3 = *(long *)(param_1 + 0x10);
  local_c0 = *(undefined4 *)(lVar3 + 0x1f8);
  local_bc = *(undefined4 *)(lVar3 + 0x254);
  local_b8 = *(undefined4 *)(lVar3 + 0x1e8);
  local_b4 = *(undefined4 *)(lVar3 + 0x6c);
  local_b0 = *(undefined8 *)(param_1 + 0x9d0);
  local_a8 = *(undefined8 *)(param_1 + 0x948);
  local_a0 = *(undefined8 *)(param_1 + 0x9d8);
  local_98 = *(undefined8 *)(lVar3 + 0x1c8);
  local_90 = *(undefined8 *)(lVar3 + 0x1d0);
  local_88 = *(undefined4 *)(lVar3 + 0x1fc);
  local_80 = *(undefined8 *)(lVar3 + 0x200);
  local_78 = *(undefined4 *)(lVar3 + 0x8c);
  local_74 = *(undefined4 *)(lVar3 + 0x2d4);
  local_70 = *(undefined4 *)(lVar3 + 0x2d8);
  local_68 = *(undefined8 *)(lVar3 + 0x300);
  local_60 = *(undefined8 *)(lVar3 + 0x308);
  local_58 = *(undefined8 *)(lVar3 + 0x310);
  local_50 = *(undefined8 *)(lVar3 + 0x318);
  local_48 = *(undefined4 *)(lVar3 + 800);
  local_44 = *(undefined4 *)(lVar3 + 0x324);
  local_40 = *(undefined4 *)(lVar3 + 0x328);
  local_3c = *(undefined4 *)(lVar3 + 0x32c);
  local_38 = *(undefined4 *)(lVar3 + 0x330);
  local_30 = *(undefined8 *)(param_1 + 0xa10);
  local_28 = *(undefined4 *)(lVar3 + 0x334);
  local_24 = *(undefined2 *)(lVar3 + 0x338);
  local_20 = *(undefined4 *)(lVar3 + 0x4c8);
  local_18 = *(char **)(lVar3 + 0x4d0);
  local_8 = param_1;
  if (local_18 == (char *)0x0) {
    local_18 = "hostapd";
    local_10 = 7;
  }
  else {
    local_10 = strlen(local_18);
  }
  local_120 = FUN_00468794;
  local_118 = &DAT_00468118;
  local_110 = FUN_00469bf0;
  local_108 = FUN_0046867c;
  local_100 = FUN_00468150;
  local_f8 = &LAB_0046811c;
  local_f0 = &LAB_00468b3c;
  local_e8 = &LAB_00469600;
  local_e0 = &LAB_00468514;
  local_d8 = &LAB_004689f4;
  local_d0 = 0;
  uStack_c8 = 0;
  lVar3 = FUN_0046bd08(&local_c0,&local_120);
  *(long *)(param_1 + 0x990) = lVar3;
  if ((lVar3 == 0) ||
     (((lVar3 = *(long *)(param_1 + 0x10), *(int *)(lVar3 + 100) != 0 ||
       (*(int *)(lVar3 + 0x254) != 0)) && (iVar2 = FUN_0046dae4(param_1,lVar3,1), iVar2 != 0)))) {
    iVar2 = -1;
  }
  else {
    iVar2 = 0;
    if (*(long *)(*(long *)(param_1 + 0x10) + 0x1e0) != 0) {
      iVar2 = 0;
      do {
        iVar1 = iVar2 + 1;
        FUN_0046de5c(*(undefined8 *)(param_1 + 0x10),param_1,0,0,iVar2,0,0,0,0,0);
        iVar2 = iVar1;
      } while (iVar1 != 4);
      FUN_00468858(param_1,0);
      iVar2 = -(uint)(*(long *)(*(long *)(param_1 + 0x990) + 0x120) == 0);
    }
  }
  return iVar2;
}

