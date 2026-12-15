// 功能：功能未能确认；可见计算字符串长度的操作。
// rea decompile_all
// name: FUN_004162f4
// address: 0x4162f4
// body: available
// range: 0x4162f4-0x41656f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_004162f4(long param_1)

{
  int iVar1;
  int iVar2;
  long lVar3;
  undefined1 *local_120;
  undefined *local_118;
  code *local_110;
  code *local_108;
  code *local_100;
  undefined1 *local_f8;
  undefined1 *local_f0;
  undefined1 *local_e8;
  undefined1 *local_e0;
  undefined1 *local_d8;
  code *local_d0;
  undefined1 *local_c8;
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
  local_c0 = *(undefined4 *)(lVar3 + 0x200);
  local_bc = *(undefined4 *)(lVar3 + 0x25c);
  local_b8 = *(undefined4 *)(lVar3 + 0x1f0);
  local_b4 = *(undefined4 *)(lVar3 + 0x6c);
  local_b0 = *(undefined8 *)(param_1 + 0x9d0);
  local_a8 = *(undefined8 *)(param_1 + 0x948);
  local_a0 = *(undefined8 *)(param_1 + 0x9d8);
  local_98 = *(undefined8 *)(lVar3 + 0x1d0);
  local_90 = *(undefined8 *)(lVar3 + 0x1d8);
  local_88 = *(undefined4 *)(lVar3 + 0x204);
  local_80 = *(undefined8 *)(lVar3 + 0x208);
  local_78 = *(undefined4 *)(lVar3 + 0x8c);
  local_74 = *(undefined4 *)(lVar3 + 0x32c);
  local_70 = *(undefined4 *)(lVar3 + 0x330);
  local_68 = *(undefined8 *)(lVar3 + 0x358);
  local_60 = *(undefined8 *)(lVar3 + 0x360);
  local_58 = *(undefined8 *)(lVar3 + 0x368);
  local_50 = *(undefined8 *)(lVar3 + 0x370);
  local_48 = *(undefined4 *)(lVar3 + 0x378);
  local_44 = *(undefined4 *)(lVar3 + 0x37c);
  local_40 = *(undefined4 *)(lVar3 + 0x380);
  local_3c = *(undefined4 *)(lVar3 + 900);
  local_38 = *(undefined4 *)(lVar3 + 0x388);
  local_30 = *(undefined8 *)(param_1 + 0xa60);
  local_28 = *(undefined4 *)(lVar3 + 0x38c);
  local_24 = *(undefined2 *)(lVar3 + 0x390);
  local_20 = *(undefined4 *)(lVar3 + 0x3e4);
  local_18 = *(char **)(lVar3 + 1000);
  local_8 = param_1;
  if (local_18 == (char *)0x0) {
    local_18 = "hostapd";
    local_10 = 7;
  }
  else {
    local_10 = strlen(local_18);
  }
  local_120 = &LAB_00415408;
  local_118 = &DAT_00414cd8;
  local_110 = FUN_004168b8;
  local_108 = FUN_0041540c;
  local_100 = FUN_00414d34;
  local_f8 = &LAB_00414d00;
  local_f0 = &LAB_00415808;
  local_e8 = &LAB_004162f0;
  local_e0 = &LAB_00415274;
  local_d8 = &LAB_004156c0;
  local_d0 = FUN_00414ea4;
  local_c8 = &LAB_00414cdc;
  lVar3 = FUN_004310fc(&local_c0,&local_120);
  *(long *)(param_1 + 0x990) = lVar3;
  if ((lVar3 == 0) ||
     (((lVar3 = *(long *)(param_1 + 0x10), *(int *)(lVar3 + 100) != 0 ||
       (*(int *)(lVar3 + 0x25c) != 0)) && (iVar2 = FUN_004141a0(param_1,lVar3,1), iVar2 != 0)))) {
    iVar2 = -1;
  }
  else {
    iVar2 = 0;
    if (*(long *)(*(long *)(param_1 + 0x10) + 0x1e8) != 0) {
      iVar2 = 0;
      do {
        iVar1 = iVar2 + 1;
        FUN_00414520(*(undefined8 *)(param_1 + 0x10),param_1,0,0,iVar2,0,0,0,0,0);
        iVar2 = iVar1;
      } while (iVar1 != 4);
      FUN_00415524(param_1,0);
      iVar2 = -(uint)(*(long *)(*(long *)(param_1 + 0x990) + 0x120) == 0);
    }
  }
  return iVar2;
}

