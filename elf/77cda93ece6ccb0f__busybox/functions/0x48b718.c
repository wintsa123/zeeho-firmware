// 功能：功能未能确认；检查 param_1 与掩码 0xffffff80 按位与的结果是否为零。
// rea decompile_all
// name: FUN_0048b718
// address: 0x48b718
// body: available
// range: 0x48b718-0x48b7b3 inclusive
// range: 0x48b7b8-0x48b7bb inclusive
// range: 0x48b7c0-0x48b893 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0048b718(uint param_1)

{
  long lVar1;
  int iVar2;
  ulong uVar3;
  undefined **ppuVar4;
  undefined **ppuVar5;
  code *pcVar6;
  undefined1 local_48 [4];
  uint local_44;
  undefined1 *local_40;
  undefined1 auStack_38 [8];
  uint *local_30;
  undefined1 **ppuStack_28;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined8 *local_10;
  undefined8 local_8;
  
  if (0x17f < param_1 + 0x80 || param_1 == 0xffffffff) {
    return 0xffffffff;
  }
  if ((param_1 & 0xffffff80) == 0) {
    return (ulong)param_1;
  }
  lVar1 = tpidr_el0;
  ppuVar5 = (undefined **)**(undefined8 **)((undefined *)0x18 + lVar1);
  ppuVar4 = (undefined **)ppuVar5[5];
  if (ppuVar4 == (undefined **)0x0) {
    if (ppuVar5 == &PTR_LAB_004f81f8) {
      ppuVar4 = &PTR_DAT_004f38e8;
    }
    else {
      FUN_0043ba30(ppuVar5);
      ppuVar4 = (undefined **)ppuVar5[5];
    }
  }
  pcVar6 = *(code **)((long)*ppuVar4 + 0x30);
  if (ppuVar4[1] == (undefined *)0x1 && pcVar6 != (code *)0x0) {
    if (*(long *)*ppuVar4 != 0) {
      pcVar6 = (code *)((ulong)pcVar6 ^ DAT_00525058);
    }
    FUN_0046fd28(pcVar6);
    uVar3 = (*pcVar6)(*ppuVar4,param_1);
  }
  else {
    local_48[0] = (undefined1)param_1;
    local_30 = &local_44;
    local_8 = 0;
    ppuStack_28 = &local_40;
    local_40 = local_48;
    local_10 = &local_8;
    local_20 = 1;
    uStack_1c = 0;
    local_18 = 1;
    pcVar6 = *(code **)((long)*ppuVar4 + 0x28);
    if (*(long *)*ppuVar4 != 0) {
      pcVar6 = (code *)((ulong)pcVar6 ^ DAT_00525058);
    }
    FUN_0046fd28(pcVar6);
    iVar2 = (*pcVar6)(*ppuVar4,&local_30,&local_40,local_40 + 1,0,auStack_38,0,1);
    uVar3 = 0xffffffff;
    if (iVar2 - 4U < 2 || iVar2 == 0) {
      uVar3 = (ulong)local_44;
    }
  }
  return uVar3;
}

