// 功能：功能未能确认；可见对 strtol 的调用。
// rea decompile_all
// name: FUN_0017e5f8
// address: 0x17e5f8
// body: available
// range: 0x17e5f8-0x17e753 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5dbcf3ce990adbda729f5c376afe1a207e57db3a36f835dbcb3b2821a626fa64
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0017e5f8(long param_1,long *param_2,ulong param_3,uint param_4)

{
  undefined4 uVar1;
  int iVar2;
  ulong uVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 uVar6;
  code *pcVar7;
  long lVar8;
  long lVar9;
  
  lVar9 = *(long *)(*(long *)(*(long *)(param_1 + 8) + 0xb0) + 0x38);
  uVar3 = strtol(*(char **)(*(long *)(*param_2 + 0x290) + (param_3 & 0xffffffff) * 8),(char **)0x0,
                 10);
  lVar8 = *(long *)(param_1 + 0x130);
  FUN_00141ca0(lVar8);
  *(undefined8 *)(lVar8 + 0x30) = 0;
  *(undefined8 *)(lVar8 + 0x38) = 0;
  *(undefined8 *)(lVar8 + 0x40) = 0;
  *(undefined8 *)(lVar8 + 0x48) = 0;
  *(undefined8 *)(lVar8 + 0x50) = 0;
  *(undefined8 *)(lVar8 + 0x58) = 0;
  *(undefined8 *)(lVar8 + 0x60) = 0;
  *(undefined8 *)(lVar8 + 0x68) = 0;
  *(undefined8 *)(lVar8 + 0x98) = 0;
  *(undefined8 *)(lVar8 + 0xa0) = 0;
  *(undefined8 *)(lVar8 + 0xa8) = 0;
  *(undefined8 *)(lVar8 + 0xb0) = 0;
  *(undefined8 *)(lVar8 + 0xb8) = 0;
  *(undefined8 *)(lVar8 + 0xc0) = 0;
  *(undefined8 *)(lVar8 + 200) = 0;
  *(undefined8 *)(lVar8 + 0xd0) = 0;
  *(undefined8 *)(lVar8 + 0xd8) = 0;
  *(undefined8 *)(lVar8 + 0xe0) = 0;
  *(undefined8 *)(lVar8 + 0xe8) = 0;
  *(undefined8 *)(lVar8 + 0x70) = 0;
  *(undefined8 *)(lVar8 + 0x78) = 0;
  uVar4 = *(undefined8 *)(param_1 + 0x130);
  lVar5 = param_2[0xb];
  pcVar7 = *(code **)(lVar9 + 0x90);
  *(undefined4 *)(lVar8 + 0x90) = 0;
  *(undefined4 *)(lVar8 + 0xf0) = 0;
  *(undefined8 *)(lVar8 + 0xf8) = 0;
  *(undefined8 *)(lVar8 + 0x100) = 0;
  *(undefined8 *)(lVar8 + 0x108) = 0;
  *(undefined8 *)(lVar8 + 0x120) = 0;
  iVar2 = (*pcVar7)(uVar4,lVar5,uVar3 & 0xffffffff,param_4 | 8);
  if (iVar2 == 0) {
    lVar5 = *(long *)(param_1 + 0x130);
    uVar4 = *(undefined8 *)(lVar5 + 0x38);
    *(undefined8 *)(param_1 + 0x30) = *(undefined8 *)(lVar5 + 0x30);
    *(undefined8 *)(param_1 + 0x38) = uVar4;
    uVar4 = *(undefined8 *)(lVar5 + 0x48);
    *(undefined8 *)(param_1 + 0x40) = *(undefined8 *)(lVar5 + 0x40);
    *(undefined8 *)(param_1 + 0x48) = uVar4;
    uVar4 = *(undefined8 *)(lVar5 + 0x58);
    *(undefined8 *)(param_1 + 0x50) = *(undefined8 *)(lVar5 + 0x50);
    *(undefined8 *)(param_1 + 0x58) = uVar4;
    uVar4 = *(undefined8 *)(lVar5 + 0x68);
    *(undefined8 *)(param_1 + 0x60) = *(undefined8 *)(lVar5 + 0x60);
    *(undefined8 *)(param_1 + 0x68) = uVar4;
    uVar4 = *(undefined8 *)(lVar5 + 200);
    uVar6 = *(undefined8 *)(lVar5 + 0xd0);
    *(undefined8 *)(param_1 + 0x70) = *(undefined8 *)(lVar5 + 0x70);
    *(undefined8 *)(param_1 + 0x78) = *(undefined8 *)(lVar5 + 0x78);
    uVar1 = *(undefined4 *)(lVar5 + 0x90);
    *(undefined8 *)(param_1 + 200) = uVar4;
    *(undefined8 *)(param_1 + 0xd0) = uVar6;
    uVar4 = *(undefined8 *)(lVar5 + 0xe0);
    *(undefined8 *)(param_1 + 0xd8) = *(undefined8 *)(lVar5 + 0xd8);
    *(undefined8 *)(param_1 + 0xe0) = uVar4;
    uVar4 = *(undefined8 *)(lVar5 + 0xa0);
    uVar6 = *(undefined8 *)(lVar5 + 0xe8);
    *(undefined8 *)(param_1 + 0x98) = *(undefined8 *)(lVar5 + 0x98);
    *(undefined8 *)(param_1 + 0xa0) = uVar4;
    uVar4 = *(undefined8 *)(lVar5 + 0xb0);
    *(undefined8 *)(param_1 + 0xa8) = *(undefined8 *)(lVar5 + 0xa8);
    *(undefined8 *)(param_1 + 0xb0) = uVar4;
    *(undefined8 *)(param_1 + 0xe8) = uVar6;
    *(undefined8 *)(param_1 + 0xb8) = *(undefined8 *)(lVar5 + 0xb8);
    *(undefined4 *)(param_1 + 0x90) = uVar1;
    *(undefined4 *)(param_1 + 0xc0) = *(undefined4 *)(lVar5 + 0xc0);
    *(undefined4 *)(param_1 + 0xc4) = *(undefined4 *)(lVar5 + 0xc4);
    *(undefined4 *)(param_1 + 0xf0) = *(undefined4 *)(lVar5 + 0xf0);
    *(undefined8 *)(param_1 + 0xf8) = *(undefined8 *)(lVar5 + 0xf8);
    uVar4 = *(undefined8 *)(lVar5 + 0x108);
    *(undefined8 *)(param_1 + 0x100) = *(undefined8 *)(lVar5 + 0x100);
    *(undefined8 *)(param_1 + 0x108) = uVar4;
  }
  return;
}

