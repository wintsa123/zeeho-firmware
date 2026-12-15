// 功能：功能未能确认；可见对 pixman_region32_init_rects、pixman_region32_intersect 的调用。
// rea decompile_all
// name: pixman_image_fill_boxes
// address: 0x10901c
// body: available
// range: 0x10901c-0x1092cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 82789753a54fa9577bb4d109357ec1c33344d63e93941ef4dc0ec9685be01dc3
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
pixman_image_fill_boxes(int param_1,long param_2,undefined8 *param_3,int param_4,int *param_5)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  long lVar8;
  int *piVar9;
  uint uVar10;
  ulong uVar11;
  int local_24;
  undefined8 local_20;
  undefined1 auStack_18 [24];
  
  FUN_00138e9c(param_2);
  if ((*(short *)((long)param_3 + 6) != -1) || (param_1 != 3)) {
    if (param_1 == 0) {
      param_3 = &local_20;
      local_20 = 0;
    }
    else if (param_1 != 1) goto LAB_00109148;
  }
  uVar5 = *(uint *)(param_2 + 0x90);
  uVar6 = (uint)*(byte *)((long)param_3 + 1) << 0x10 | (uint)*(byte *)((long)param_3 + 7) << 0x18 |
          *(ushort *)((long)param_3 + 2) & 0xff00 | (uint)*(byte *)((long)param_3 + 5);
  uVar11 = (ulong)uVar6;
  if (((((uVar5 & 0xfffe7fff) == 0x20020888) || ((uVar5 & 0xfffe7fff) == 0x20080888)) ||
      ((uVar5 & 0xfffeffff) == 0x10020565)) || (uVar5 == 0x8018000 || uVar5 == 0x1011000)) {
    uVar10 = uVar5 >> 0x10 & 0xff;
    if (uVar10 == 3) {
      uVar11 = (ulong)((uint)*(byte *)((long)param_3 + 1) |
                       (uint)*(byte *)((long)param_3 + 5) << 0x10 | uVar6 & 0xff00ff00);
    }
    else if (uVar10 == 8) {
      uVar6 = (uVar6 & 0xff00ff00) >> 8 | (uVar6 & 0xff00ff) << 8;
      uVar11 = (ulong)(uVar6 >> 0x10 | uVar6 << 0x10);
    }
    else if (uVar10 == 9) {
      uVar11 = (ulong)((uint)*(byte *)((long)param_3 + 7) | uVar6 << 8);
    }
    if (uVar5 == 0x1011000) {
      uVar11 = uVar11 >> 0x1f;
    }
    else if (uVar5 == 0x8018000) {
      uVar11 = uVar11 >> 0x18;
    }
    else if ((uVar5 & 0xfffeffff) == 0x10020565) {
      uVar5 = (uint)(uVar11 >> 3);
      uVar11 = (ulong)((uint)(uVar11 >> 5) & 0x7e0 | uVar5 & 0x1f | (uVar5 & 0x1f001f) >> 5);
    }
    iVar7 = pixman_region32_init_rects(auStack_18,param_5,param_4);
    if (iVar7 == 0) {
      return 0;
    }
    if ((*(int *)(param_2 + 0x24) != 0) &&
       (iVar7 = pixman_region32_intersect(auStack_18,auStack_18,param_2 + 8), iVar7 == 0)) {
      return 0;
    }
    piVar9 = (int *)pixman_region32_rectangles(auStack_18,&local_24);
    for (iVar7 = 0; iVar7 < local_24; iVar7 = iVar7 + 1) {
      iVar2 = *piVar9;
      piVar3 = piVar9 + 1;
      piVar1 = piVar9 + 2;
      piVar4 = piVar9 + 3;
      piVar9 = piVar9 + 4;
      pixman_fill(*(undefined8 *)(param_2 + 0xa8),*(undefined4 *)(param_2 + 0xb8),
                  *(undefined1 *)(param_2 + 0x93),iVar2,*piVar3,*piVar1 - iVar2,*piVar4 - *piVar3,
                  uVar11);
    }
    pixman_region32_fini(auStack_18);
    return 1;
  }
  param_1 = 1;
LAB_00109148:
  lVar8 = pixman_image_create_solid_fill(param_3);
  if (lVar8 == 0) {
    return 0;
  }
  for (iVar7 = 0; iVar7 < param_4; iVar7 = iVar7 + 1) {
    iVar2 = *param_5;
    piVar3 = param_5 + 1;
    piVar9 = param_5 + 3;
    piVar1 = param_5 + 2;
    param_5 = param_5 + 4;
    pixman_image_composite32
              (param_1,lVar8,0,param_2,0,0,0,0,iVar2,*piVar3,*piVar1 - iVar2,*piVar9 - *piVar3);
  }
  pixman_image_unref(lVar8);
  return 1;
}

