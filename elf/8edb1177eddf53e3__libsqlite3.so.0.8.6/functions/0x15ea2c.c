// 功能：功能未能确认；检查 param_3 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_0015ea2c
// address: 0x15ea2c
// body: available
// range: 0x15ea2c-0x15ecb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0015ea2c(long param_1,uint *param_2,ulong param_3)

{
  uint uVar1;
  undefined4 uVar2;
  ulong uVar3;
  uint uVar4;
  ulong uVar5;
  int iVar6;
  long lVar7;
  char local_21;
  uint local_20;
  int local_1c;
  uint local_18;
  undefined4 local_14;
  long local_10;
  long local_8;
  
  FUN_001299f4();
  lVar7 = *(long *)(param_1 + 8);
  if (*(char *)(lVar7 + 0x21) == '\0') {
    local_1c = FUN_0015b0dc(lVar7,&local_10,&local_20,1,0);
    iVar6 = local_1c;
    if (local_1c != 0) goto LAB_0015eb88;
LAB_0015ec5c:
    uVar2 = 10;
    if ((param_3 & 1) != 0) {
      uVar2 = 0xd;
    }
    FUN_0014230c(local_10,uVar2);
    FUN_001142b8(*(undefined8 *)(local_10 + 0x70));
    *param_2 = local_20;
    iVar6 = 0;
  }
  else {
    FUN_0011da6c(*(undefined8 *)(lVar7 + 0x10));
    FUN_00129d40(param_1,4);
    uVar3 = (ulong)DAT_001cb868;
    uVar4 = local_20;
    do {
      do {
        local_20 = uVar4 + 1;
        uVar5 = (ulong)local_20;
        uVar1 = FUN_0011da88(lVar7,uVar5);
        uVar4 = (uint)uVar5;
      } while (uVar4 == uVar1);
      uVar1 = 0;
      if (*(uint *)(lVar7 + 0x30) != 0) {
        uVar1 = (uint)uVar3 / *(uint *)(lVar7 + 0x30);
      }
    } while (uVar4 == uVar1 + 1);
    local_1c = FUN_0015b0dc(lVar7,&local_8,&local_18,uVar5 & 0xffffffff,1);
    iVar6 = local_1c;
    if (local_1c != 0) goto LAB_0015eb88;
    if (local_18 == local_20) {
      local_10 = local_8;
LAB_0015ec24:
      FUN_0015b774(lVar7,local_20,1,0,&local_1c);
      if ((local_1c == 0) && (local_1c = FUN_0015afac(param_1,4,local_20), local_1c == 0))
      goto LAB_0015ec5c;
    }
    else {
      local_21 = '\0';
      local_14 = 0;
      local_1c = FUN_0015e734(*(undefined8 *)(lVar7 + 0x10),0,0);
      FUN_00114910(local_8);
      iVar6 = local_1c;
      if (local_1c != 0) goto LAB_0015eb88;
      local_1c = FUN_001148b8(lVar7,local_20,&local_10,0);
      iVar6 = local_1c;
      if (local_1c != 0) goto LAB_0015eb88;
      local_1c = FUN_00142660(lVar7,local_20,&local_21,&local_14);
      if ((byte)(local_21 - 1U) < 2) {
        local_1c = FUN_00142210(0x1174c);
      }
      if (local_1c == 0) {
        local_1c = FUN_0015bab0(lVar7,local_10,local_21,local_14,local_18,0);
        FUN_00114910(local_10);
        iVar6 = local_1c;
        if ((local_1c != 0) ||
           (local_1c = FUN_001148b8(lVar7,local_20,&local_10,0), iVar6 = local_1c, local_1c != 0))
        goto LAB_0015eb88;
        local_1c = FUN_00158474(*(undefined8 *)(local_10 + 0x70));
        if (local_1c == 0) goto LAB_0015ec24;
      }
    }
    FUN_00114910(local_10);
    iVar6 = local_1c;
  }
LAB_0015eb88:
  FUN_0011d968(param_1);
  return iVar6;
}

