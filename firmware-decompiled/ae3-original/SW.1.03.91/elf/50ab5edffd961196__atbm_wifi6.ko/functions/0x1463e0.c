// 功能：功能未能确认；可见对 _mcount、printk 的调用。
// rea decompile_all
// name: FUN_001463e0
// address: 0x1463e0
// body: available
// range: 0x1463e0-0x146443 inclusive
// range: 0x146448-0x14645b inclusive
// range: 0x146460-0x1464bb inclusive
// range: 0x1464c0-0x1464d3 inclusive
// range: 0x1464d8-0x146523 inclusive
// range: 0x146528-0x146557 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001463e0(long *param_1)

{
  undefined *puVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  code *pcVar5;
  long lVar6;
  long lVar7;
  
  _mcount();
  lVar3 = *param_1;
  pcVar5 = *(code **)(*(long *)(lVar3 + 0x100) + 0x78);
  if (pcVar5 == (code *)0x0) goto LAB_00146428;
  if (param_1[2] == 0) {
    lVar7 = param_1[1];
    if (*(int *)(lVar7 + 0xc70) == 4) {
      if ((*(byte *)((long)param_1 + 0x1ef) >> 3 & 1) == 0) goto LAB_00146428;
      lVar6 = 0;
LAB_00146544:
      lVar7 = *(long *)(lVar7 + 0x438) + -0x480;
    }
    else {
      lVar6 = 0;
    }
  }
  else {
    lVar6 = param_1[2] + 0x1000;
    if ((*(byte *)((long)param_1 + 0x1ef) >> 3 & 1) == 0) {
      if (((*(uint *)(lVar3 + 0x58) >> 0x15 & 1) == 0) ||
         (lVar7 = param_1[1], *(int *)(lVar7 + 0xc70) == 4)) goto LAB_00146428;
    }
    else {
      lVar7 = param_1[1];
      if (*(int *)(lVar7 + 0xc70) == 4) goto LAB_00146544;
    }
  }
  iVar2 = (*pcVar5)(lVar3,0,lVar7 + 0xc70,lVar6,param_1 + 0x3d);
  if (iVar2 == 0) {
    *(uint *)(param_1 + 5) = *(uint *)(param_1 + 5) | 1;
    if ((*(byte *)((long)param_1 + 0x1ef) & 0x26) == 0) {
      *(int *)(lVar7 + 0x150) = *(int *)(lVar7 + 0x150) + -1;
      return 0;
    }
    return 0;
  }
  if (iVar2 != -0x1c && iVar2 != -0x5f) {
    puVar1 = (undefined *)(lVar6 + 8);
    if (lVar6 == 0) {
      puVar1 = &DAT_00180400;
    }
    printk(&DAT_002becd0,atbm_log,(long)(char)param_1[0x3e],puVar1);
  }
LAB_00146428:
  switch((int)param_1[0x3d]) {
  case 0xfac01:
  case 0xfac02:
  case 0xfac04:
  case 0xfac05:
  case 0xfac06:
    uVar4 = 0;
    break;
  default:
    uVar4 = 0xffffffea;
  }
  return uVar4;
}

