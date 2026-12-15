// 功能：功能未能确认；可见对 ioctl、__errno_location 的调用。
// rea decompile_all
// name: FUN_0010b86c
// address: 0x10b86c
// body: available
// range: 0x10b86c-0x10ba5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 12cc95dbc0cbd1be4f143b1fe60344805d434de6eaeca97493b7d3053cfb1f55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0010b86c(long param_1,int param_2,code *param_3,undefined8 param_4)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  long *plVar7;
  int iVar8;
  uint uVar9;
  long lVar10;
  int *local_a8;
  uint local_a0;
  uint uStack_9c;
  undefined8 local_98;
  long local_90;
  int local_88;
  int iStack_84;
  int local_80 [32];
  
  plVar7 = *(long **)(param_1 + 0x30);
  iVar8 = 0;
  uVar3 = *(int *)(param_1 + 0x60) - 0x30;
  uVar9 = 0;
  while( true ) {
    uVar4 = param_2 - iVar8;
    local_a0 = 0x20;
    if (0 < (int)uVar4) {
      if (0x20 < (int)uVar4) {
        uVar4 = 0x20;
      }
      local_a0 = uVar4;
    }
    local_a8 = local_80;
    uStack_9c = uVar9;
    while( true ) {
      iVar5 = ioctl(*(int *)(param_1 + 0x10),0xc0109207,&local_a8);
      uVar9 = local_a0;
      if (*(int *)(param_1 + 0x2c) != 0) {
        *(undefined4 *)(param_1 + 0x2c) = 0;
        return -2;
      }
      if (iVar5 != -1) break;
      piVar6 = __errno_location();
      if (*piVar6 != 4) goto LAB_0010b938;
    }
    if (iVar5 < 0) break;
    for (lVar10 = 0; (int)lVar10 < (int)local_a0; lVar10 = lVar10 + 1) {
      lVar1 = *plVar7 + (long)local_80[lVar10];
      if (*(char *)(lVar1 + 8) != '@') {
        uVar2 = *(uint *)(lVar1 + 0x24);
        local_98 = *(undefined8 *)(lVar1 + 0x10);
        local_90 = (long)*(int *)(lVar1 + 0x18);
        uVar4 = uVar2;
        if (uVar3 < uVar2) {
          uVar4 = uVar3;
        }
        local_88 = uVar4 + 0x40;
        iStack_84 = uVar2 + 0x40;
        if ((*(long *)(param_1 + 0xd8) == 0) ||
           (iVar5 = bpf_filter(*(long *)(param_1 + 0xd8),lVar1), iVar5 != 0)) {
          *(int *)((long)plVar7 + 0x14) = *(int *)((long)plVar7 + 0x14) + 1;
          iVar8 = iVar8 + 1;
          (*param_3)(param_4,&local_98,lVar1);
        }
      }
    }
    if (param_2 < 1 || iVar8 == param_2) {
      iVar5 = ioctl(*(int *)(param_1 + 0x10),0x9208,(ulong)uVar9);
      if (iVar5 == -1) {
        piVar6 = __errno_location();
        FUN_0011b094(param_1 + 0xe0,0x100,*piVar6,"Can\'t mflush fd %d",
                     *(undefined4 *)(param_1 + 0x10));
        iVar8 = -1;
      }
      return iVar8;
    }
  }
LAB_0010b938:
  piVar6 = __errno_location();
  if (*piVar6 == 0xb) {
    return 0;
  }
  FUN_0011b094(param_1 + 0xe0,0x100,*piVar6,"Can\'t mfetch fd %d",*(undefined4 *)(param_1 + 0x10));
  return -1;
}

