// 功能：功能未能确认；可见对 png_create_read_struct、png_create_info_struct 的调用。
// rea decompile_all
// name: FUN_00142058
// address: 0x142058
// body: available
// range: 0x142058-0x142457 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1bf23fd5758664fbdc046da0a5da20c6c4f5cbea757a3c63b61d9010734c5a3b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00142058(long param_1,int param_2,int param_3,int param_4,ushort *param_5,undefined8 param_6
                ,undefined8 param_7,undefined4 param_8,char param_9,char param_10)

{
  int iVar1;
  __jmp_buf_tag *__env;
  long lVar2;
  long lVar3;
  undefined1 *puVar4;
  int local_78;
  uint local_74;
  uint local_70;
  int local_6c;
  uint local_68;
  int local_64;
  long local_60;
  long local_58;
  undefined1 auStack_50 [80];
  
  local_78 = 0;
  if (((param_2 >= 0 && param_3 < 0) != param_2 < 0) ||
     ((param_9 == '\0' &&
      ((((*(uint *)(param_1 + 0x9c) < (uint)param_5[1] + param_2 ||
         (*(uint *)(param_1 + 0x98) < (uint)*param_5 + param_3)) || (param_4 != 0x20)) ||
       (*(char *)(param_1 + 0xb2) != '\a')))))) {
    return 6;
  }
  FUN_00111490(auStack_50,param_7,param_8);
  local_60 = png_create_read_struct("1.6.36",&local_78,FUN_001424c4,&DAT_0013d2f4);
  if (local_60 == 0) {
    return 0x40;
  }
  local_58 = png_create_info_struct();
  if (local_58 == 0) {
    local_78 = 0x40;
    png_destroy_read_struct(&local_60,0,0);
    return local_78;
  }
  __env = (__jmp_buf_tag *)png_set_longjmp_fn(local_60,longjmp,0x138);
  iVar1 = _setjmp(__env);
  if (iVar1 == 0) {
    png_set_read_fn(local_60,auStack_50,FUN_00145a00);
    png_read_info(local_60,local_58);
    png_get_IHDR(local_60,local_58,&local_74,&local_70,&local_6c,&local_68,&local_64,0,0);
    if (local_78 != 0) goto LAB_00142404;
    if (param_9 == '\0') {
      if ((param_5[1] != local_74) || (*param_5 != local_70)) goto LAB_00142404;
    }
    else {
      param_5[1] = (ushort)local_74;
      local_74 = local_74 & 0xffff;
      *param_5 = (ushort)local_70;
      *(undefined1 *)(param_1 + 0xb2) = 7;
      *(uint *)(param_1 + 0x98) = local_70 & 0xffff;
      *(uint *)(param_1 + 0x9c) = local_74;
      *(uint *)(param_1 + 0xa0) = local_74 << 2;
      *(undefined2 *)(param_1 + 0xb0) = 0x100;
      if ((0x7fff < (local_70 & 0xffff)) || (0x7fff < local_74)) {
        local_78 = 10;
        goto LAB_00142404;
      }
    }
    if (local_68 == 3) {
      png_set_palette_to_rgb(local_60);
    }
    if (local_68 == 0) {
      png_set_expand_gray_1_2_4_to_8(local_60);
    }
    iVar1 = png_get_valid(local_60,local_58,0x10);
    if (iVar1 != 0) {
      png_set_tRNS_to_alpha(local_60);
    }
    if (local_6c == 0x10) {
      png_set_strip_16(local_60);
    }
    if (local_6c < 8) {
      png_set_packing(local_60);
    }
    if ((local_68 & 0xfffffffb) == 0) {
      png_set_gray_to_rgb(local_60);
    }
    if (local_64 != 0) {
      png_set_interlace_handling(local_60);
    }
    png_set_filler(local_60,0xff,1);
    png_read_update_info(local_60,local_58);
    png_get_IHDR(local_60,local_58,&local_74,&local_70,&local_6c,&local_68,&local_64,0,0);
    if ((local_6c == 8) && ((local_68 & 0xfffffffb) == 2)) {
      if (param_10 == '\0') {
        if (local_68 == 2) {
          puVar4 = &LAB_0013d2b8;
        }
        else {
          puVar4 = &LAB_00146424;
        }
        png_set_read_user_transform_fn(local_60,puVar4);
        if ((param_9 == '\0') ||
           (local_78 = FUN_001131e8(param_1,(ulong)*(uint *)(param_1 + 0x98) *
                                            (long)*(int *)(param_1 + 0xa0)), local_78 == 0)) {
          lVar2 = FUN_00113dec(param_6,8,0,local_70,0,&local_78);
          if (local_78 == 0) {
            for (lVar3 = 0; (int)lVar3 < (int)local_70; lVar3 = lVar3 + 1) {
              *(long *)(lVar2 + lVar3 * 8) =
                   *(long *)(param_1 + 0xa8) +
                   (long)(param_2 << 2) + (long)((param_3 + (int)lVar3) * *(int *)(param_1 + 0xa0));
            }
            png_read_image(local_60,lVar2);
            FUN_0011266c(param_6,lVar2);
            png_read_end(local_60,local_58);
          }
          else {
            local_78 = 0x40;
          }
        }
      }
      goto LAB_00142404;
    }
  }
  local_78 = 3;
LAB_00142404:
  png_destroy_read_struct(&local_60,&local_58,0);
  FUN_001114a4(auStack_50);
  return local_78;
}

