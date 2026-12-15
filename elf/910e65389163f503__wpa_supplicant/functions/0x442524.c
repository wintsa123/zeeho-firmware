// 功能：功能未能确认；检查条件 param_4 == 0。
// rea decompile_all
// name: FUN_00442524
// address: 0x442524
// body: available
// range: 0x442524-0x442867 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00442524(long *param_1,long *param_2,int param_3,int param_4)

{
  int iVar1;
  undefined8 uVar2;
  undefined4 *puVar3;
  long *plVar4;
  
  if ((ulong)(*param_2 - param_2[1]) < 6) {
    return 0xffffffff;
  }
  FUN_00440eb8(param_2,0xffffffdd);
  uVar2 = FUN_00417188(param_2,1);
  puVar3 = (undefined4 *)FUN_00417188(param_2,4);
  *puVar3 = 0x4f25000;
  iVar1 = FUN_00451df4(param_2);
  if (iVar1 < 0) {
    return 0xffffffff;
  }
  if (param_4 == 0) {
    if (param_3 < 0) goto LAB_0044277c;
LAB_00442730:
    if ((ulong)(*param_2 - param_2[1]) < 6) {
      return 0xffffffff;
    }
    FUN_00440f10(param_2,0x1012);
    FUN_00440f10(param_2,2);
    FUN_004161dc(2,"P2P: WPS IE Device Password ID: %d",param_3);
    FUN_00440f10(param_2,param_3);
    if (param_4 == 0) goto LAB_0044277c;
  }
  else {
    if ((ulong)(*param_2 - param_2[1]) < 5) {
      return 0xffffffff;
    }
    FUN_00440f10(param_2,0x1044);
    FUN_00440f10(param_2,1);
    FUN_00440eb8(param_2,1);
    if (-1 < param_3) goto LAB_00442730;
  }
  if ((ulong)(*param_2 - param_2[1]) < 5) {
    return 0xffffffff;
  }
  FUN_00440f10(param_2,0x103b);
  FUN_00440f10(param_2,1);
  FUN_00440eb8(param_2,0);
  iVar1 = FUN_00451c14(param_2,*param_1 + 0x458);
  if (iVar1 < 0) {
    return 0xffffffff;
  }
  iVar1 = FUN_00441000(param_2,0x1021,*(undefined8 *)(*param_1 + 0x438));
  if (iVar1 < 0) {
    return 0xffffffff;
  }
  iVar1 = FUN_00441000(param_2,0x1023,*(undefined8 *)(*param_1 + 0x440));
  if (iVar1 < 0) {
    return 0xffffffff;
  }
  iVar1 = FUN_00441000(param_2,0x1024,*(undefined8 *)(*param_1 + 0x448));
  if (iVar1 < 0) {
    return 0xffffffff;
  }
  iVar1 = FUN_00441000(param_2,0x1042,*(undefined8 *)(*param_1 + 0x450));
  if (iVar1 < 0) {
    return 0xffffffff;
  }
  if ((ulong)(*param_2 - param_2[1]) < 0xc) {
    return 0xffffffff;
  }
  FUN_00440f10(param_2,0x1054);
  FUN_00440f10(param_2,8);
  FUN_00440fc8(param_2,*param_1 + 0x3f0,8);
  iVar1 = FUN_00441000(param_2,0x1011,*(undefined8 *)(*param_1 + 0x430));
  if (iVar1 < 0) {
    return 0xffffffff;
  }
  if ((ulong)(*param_2 - param_2[1]) < 6) {
    return 0xffffffff;
  }
  FUN_00440f10(param_2,0x1008);
  FUN_00440f10(param_2,2);
  FUN_00440f10(param_2,*(undefined2 *)(*param_1 + 0x468));
LAB_0044277c:
  iVar1 = FUN_00451e60(param_2,0,0,0);
  if (iVar1 < 0) {
    return 0xffffffff;
  }
  if ((param_4 != 0) && (*(long *)(*param_1 + 0x420) != 0)) {
    if ((ulong)(*param_2 - param_2[1]) < *(long *)(*param_1 + 0x420) * 8 + 4U) {
      return 0xffffffff;
    }
    FUN_00440f10(param_2,0x1055);
    FUN_00440f10(param_2,((uint)*(undefined8 *)(*param_1 + 0x420) & 0x1fff) << 3);
    FUN_00440fc8(param_2,*param_1 + 0x3f8,*(long *)(*param_1 + 0x420) << 3);
  }
  plVar4 = param_1 + 0x84;
  do {
    if (*plVar4 == 0) break;
    if (*(long *)(*plVar4 + 8) + 4U <= (ulong)(*param_2 - param_2[1])) {
      FUN_00440f10(param_2,0x1049);
      FUN_00440f10(param_2,*(undefined2 *)(*plVar4 + 8));
      FUN_00440fc8(param_2,*(undefined8 *)(*plVar4 + 0x10),*(undefined8 *)(*plVar4 + 8));
    }
    plVar4 = plVar4 + 1;
  } while (param_1 + 0x8e != plVar4);
  FUN_00441214(param_2,uVar2);
  return 0;
}

