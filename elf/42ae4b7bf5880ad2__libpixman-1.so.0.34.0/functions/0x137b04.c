// 功能：功能未能确认；可见对 pixman_image_create_bits、pixman_image_composite32 的调用。
// rea decompile_all
// name: pixman_glyph_cache_insert
// address: 0x137b04
// body: available
// range: 0x137b04-0x137caf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 82789753a54fa9577bb4d109357ec1c33344d63e93941ef4dc0ec9685be01dc3
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 *
pixman_glyph_cache_insert
          (int *param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4,undefined4 param_5,
          int *param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined8 *__ptr;
  long lVar5;
  ulong uVar6;
  char *pcVar7;
  ulong uVar8;
  
  if (param_1[2] < 1) {
    pcVar7 = "The expression cache->freeze_count > 0 was false";
  }
  else {
    if (*param_6 == 0) {
      iVar1 = param_6[0x28];
      iVar2 = param_6[0x29];
      if (0x7fff < *param_1) {
        return (undefined8 *)0x0;
      }
      __ptr = malloc(0x30);
      if (__ptr == (undefined8 *)0x0) {
        return (undefined8 *)0x0;
      }
      iVar3 = param_6[0x24];
      *__ptr = param_2;
      __ptr[1] = param_3;
      *(undefined4 *)(__ptr + 2) = param_4;
      *(undefined4 *)((long)__ptr + 0x14) = param_5;
      lVar5 = pixman_image_create_bits(iVar3,iVar1,iVar2,0,0xffffffff);
      __ptr[3] = lVar5;
      if (lVar5 == 0) {
        free(__ptr);
        return (undefined8 *)0x0;
      }
      pixman_image_composite32(1,param_6,0,lVar5,0,0,0,0,0,0,iVar1,iVar2);
      uVar4 = *(uint *)(__ptr[3] + 0x90);
      if (((uVar4 & 0xf000) != 0) && ((uVar4 & 0xfff) != 0)) {
        pixman_image_set_component_alpha(__ptr[3],1);
      }
      lVar5 = *(long *)(param_1 + 4);
      __ptr[4] = lVar5;
      __ptr[5] = param_1 + 4;
      *(undefined8 **)(lVar5 + 8) = __ptr + 4;
      *(undefined8 **)(param_1 + 4) = __ptr + 4;
      FUN_00138e9c(__ptr[3]);
      uVar6 = FUN_00137828(*__ptr,__ptr[1]);
      do {
        uVar8 = uVar6 & 0x7fff;
        uVar6 = (ulong)((int)uVar6 + 1);
      } while (1 < *(ulong *)(param_1 + (uVar8 + 4) * 2));
      if (*(ulong *)(param_1 + (uVar8 + 4) * 2) == 1) {
        param_1[1] = param_1[1] + -1;
      }
      *param_1 = *param_1 + 1;
      *(undefined8 **)(param_1 + (uVar8 + 4) * 2) = __ptr;
      return __ptr;
    }
    pcVar7 = "The expression image->type == BITS was false";
  }
  FUN_0014391c("pixman_glyph_cache_insert",pcVar7);
  return (undefined8 *)0x0;
}

