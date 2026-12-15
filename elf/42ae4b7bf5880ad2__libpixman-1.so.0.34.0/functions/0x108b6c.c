// 功能：功能未能确认；可见对 pixman_region32_init、pixman_region32_extents 的调用。
// rea decompile_all
// name: pixman_image_composite32
// address: 0x108b6c
// body: available
// range: 0x108b6c-0x108f37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 82789753a54fa9577bb4d109357ec1c33344d63e93941ef4dc0ec9685be01dc3
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void pixman_image_composite32
               (uint param_1,int *param_2,long param_3,long param_4,int param_5,int param_6,
               int param_7,int param_8,int param_9,int param_10,undefined4 param_11,
               undefined4 param_12)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 *puVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  undefined8 in_stack_fffffffffffffed0;
  undefined4 uVar8;
  undefined8 in_stack_fffffffffffffed8;
  undefined4 uVar9;
  int local_8c;
  undefined8 local_88;
  code *local_80;
  int local_78;
  int local_74;
  int local_70;
  int iStack_6c;
  undefined1 auStack_68 [24];
  uint local_50 [2];
  int *local_48;
  long lStack_40;
  long local_38;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  uint local_10;
  uint local_c;
  int local_8;
  
  uVar8 = (undefined4)((ulong)in_stack_fffffffffffffed0 >> 0x20);
  uVar9 = (undefined4)((ulong)in_stack_fffffffffffffed8 >> 0x20);
  FUN_00138e9c(param_2);
  if (param_3 != 0) {
    FUN_00138e9c(param_3);
  }
  FUN_00138e9c(param_4);
  local_10 = param_2[0x22];
  uVar6 = param_2[0x23];
  if ((param_3 == 0) || (local_c = *(uint *)(param_3 + 0x88), (local_c >> 0xd & 1) != 0)) {
    uVar7 = 0;
    local_c = 0x2002;
  }
  else {
    uVar7 = *(uint *)(param_3 + 0x8c);
  }
  uVar2 = *(undefined4 *)(param_4 + 0x8c);
  local_8 = *(int *)(param_4 + 0x88);
  if ((((((uVar7 & 0xfffeffff) == 0x20028888) && (*param_2 == 0)) &&
       (*(long *)(param_2 + 0x2a) == *(long *)(param_3 + 0xa8))) &&
      ((param_2[0x10] == *(int *)(param_3 + 0x40) && ((local_c & 1 & local_10) != 0)))) &&
     (param_5 == param_7 && param_6 == param_8)) {
    if (uVar6 == 0x20030888) {
      uVar6 = 0x20000;
    }
    else {
      if (uVar6 != 0x20020888) goto LAB_00108c74;
      uVar6 = 0x30000;
    }
    uVar7 = uVar6;
  }
LAB_00108c74:
  pixman_region32_init(auStack_68);
  iVar3 = FUN_00108978(auStack_68,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       CONCAT44(uVar8,param_9),CONCAT44(uVar9,param_10),param_11,param_12);
  if (iVar3 != 0) {
    puVar4 = (undefined8 *)pixman_region32_extents(auStack_68);
    local_78 = (int)*puVar4 - (param_9 - param_5);
    local_74 = (int)((ulong)*puVar4 >> 0x20) - (param_10 - param_6);
    local_70 = (int)puVar4[1];
    iStack_6c = (int)((ulong)puVar4[1] >> 0x20);
    _local_70 = CONCAT44(iStack_6c - (param_10 - param_6),local_70 - (param_9 - param_5));
    iVar3 = FUN_00108654(param_2,&local_78,&local_10);
    if (iVar3 != 0) {
      local_78 = local_78 - (param_5 - param_7);
      local_74 = local_74 - (param_6 - param_8);
      _local_70 = CONCAT44(iStack_6c - (param_6 - param_8),local_70 - (param_5 - param_7));
      iVar3 = FUN_00108654(param_3,&local_78,&local_c);
      if (iVar3 != 0) {
        if ((((local_10 ^ 0xffffffff) & 0x800880) == 0) ||
           (((local_10 ^ 0xffffffff) & 0x1080080) == 0)) {
          local_10 = local_10 | 0x2000;
        }
        if ((((local_c ^ 0xffffffff) & 0x800880) == 0) ||
           (((local_c ^ 0xffffffff) & 0x1080080) == 0)) {
          local_c = local_c | 0x2000;
        }
        local_50[0] = (uint)(byte)(&UNK_00143987)
                                  [(long)(int)((local_10 & local_c) >> 0xd & 1 | local_8 >> 0xc & 2U
                                              ) + (ulong)param_1 * 4];
        FUN_001398e4(DAT_001592e0,
                     (&UNK_00143987)
                     [(long)(int)((local_10 & local_c) >> 0xd & 1 | local_8 >> 0xc & 2U) +
                      (ulong)param_1 * 4],uVar6,local_10,uVar7,local_c,uVar2,local_8,&local_88,
                     &local_80);
        local_48 = param_2;
        lStack_40 = param_3;
        local_38 = param_4;
        piVar5 = (int *)pixman_region32_rectangles(auStack_68,&local_8c);
        while (iVar3 = local_8c + -1, bVar1 = local_8c != 0, local_8c = iVar3, bVar1) {
          local_30 = (param_5 + *piVar5) - param_9;
          local_2c = (param_6 + piVar5[1]) - param_10;
          local_28 = (param_7 + *piVar5) - param_9;
          local_24 = (param_8 + piVar5[1]) - param_10;
          local_20 = *piVar5;
          local_1c = piVar5[1];
          local_18 = piVar5[2] - *piVar5;
          local_14 = piVar5[3] - piVar5[1];
          (*local_80)(local_88,local_50);
          piVar5 = piVar5 + 4;
        }
      }
    }
  }
  pixman_region32_fini(auStack_68);
  return;
}

