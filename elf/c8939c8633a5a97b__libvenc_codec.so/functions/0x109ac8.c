// 功能：功能未能确认；可见对 memcpy、rgb2yuv_fixpoint_overlay 的调用。
// rea decompile_all
// name: UpdateIspOverlayInfo_new
// address: 0x109ac8
// body: available
// range: 0x109ac8-0x10a24f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f32e23e59658910e612abc4b2c059c3912f86d4aa73f41cc597fa4f298ee5c28
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined8
UpdateIspOverlayInfo_new(long param_1,byte *param_2,undefined4 *param_3,void *param_4,uint param_5)

{
  undefined4 *puVar1;
  int iVar2;
  undefined8 uVar3;
  byte local_48;
  byte bStack_47;
  byte bStack_46;
  undefined4 local_40;
  undefined4 local_38;
  byte *local_30;
  ushort *local_28;
  uint local_20;
  uint local_1c;
  void *local_18;
  undefined4 *local_10;
  uint local_4;
  
  local_38 = CONCAT13(local_38._3_1_,
                      CONCAT12(local_38._2_1_,CONCAT11(local_38._1_1_,(undefined1)local_38)));
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: UpdateIspOverlayInfo new\n",_BitStreamReset,"cedarc",
           "UpdateIspOverlayInfo_new",0x400);
  }
  if (*param_2 == 0) {
    *(undefined1 *)(param_1 + 0x88) = 0;
    uVar3 = 0;
  }
  else if ((*(int *)(param_2 + 4) < 0) || (2 < *(int *)(param_2 + 4))) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mthe encoder do not support the set overlay argb[%d]\n\x1b[0m\n"
             ,CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc","UpdateIspOverlayInfo_new",
             0x412,(ulong)*(uint *)(param_2 + 4));
    }
    uVar3 = 0xffffffff;
  }
  else {
    *(undefined4 *)(param_1 + 0x90) = *(undefined4 *)(param_2 + 4);
    *(undefined4 *)(param_1 + 0x94) = 0;
    *(byte *)(param_1 + 0xa8) = *param_2;
    *(undefined4 *)(param_1 + 0xe0) = *(undefined4 *)(param_2 + 0xc08);
    *(undefined4 *)(param_1 + 0xe4) = *(undefined4 *)(param_2 + 0xc0c);
    local_1c = 0;
    local_18 = param_4;
    local_10 = param_3;
    for (local_4 = 0; (int)local_4 < (int)(uint)*param_2; local_4 = local_4 + 1) {
      local_28 = (ushort *)(param_2 + (long)(int)local_4 * 0x30 + 8);
      if (((((0x3ff < *local_28) || (0x3ff < *(ushort *)(param_2 + (long)(int)local_4 * 0x30 + 10)))
           || (0x3ff < *(ushort *)(param_2 + (long)(int)local_4 * 0x30 + 0xc))) ||
          ((0x3ff < *(ushort *)(param_2 + (long)(int)local_4 * 0x30 + 0xe) ||
           (*(ushort *)(param_2 + (long)(int)local_4 * 0x30 + 10) < *local_28)))) ||
         (*(ushort *)(param_2 + (long)(int)local_4 * 0x30 + 0xe) <
          *(ushort *)(param_2 + (long)(int)local_4 * 0x30 + 0xc))) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mthe set start_mb[%d,%d, end_mb[%d, %d] is illegal\n\x1b[0m\n"
                 ,CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc",
                 "UpdateIspOverlayInfo_new",0x432,(ulong)*local_28,
                 (ulong)*(ushort *)(param_2 + (long)(int)local_4 * 0x30 + 0xc),
                 (ulong)*(ushort *)(param_2 + (long)(int)local_4 * 0x30 + 10),
                 (uint)*(ushort *)(param_2 + (long)(int)local_4 * 0x30 + 0xe));
        }
        return 0xffffffff;
      }
      local_20 = 0;
      memset(&local_38,0,4);
      memset(&local_40,0,4);
      memset(&local_48,0,4);
      local_38 = CONCAT13((char)local_28[3],
                          CONCAT12((char)local_28[2],CONCAT11((char)local_28[1],(char)*local_28)));
      *local_10 = local_38;
      local_10 = local_10 + 2;
      local_30 = (byte *)&local_40;
      if (*param_2 - 1 == local_4) {
        local_40 = local_40 | 0x80000000;
      }
      else {
        local_40 = local_40 & 0x7fffffff;
      }
      if ((byte)local_28[4] != 0) {
        if (0xf < *(byte *)((long)local_28 + 9)) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31mthe set extar_alpha[%d] is large than max extra_alpha[15]\n\x1b[0m\n"
                   ,CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc",
                   "UpdateIspOverlayInfo_new",0x452,(ulong)*(byte *)((long)local_28 + 9));
          }
          return 0xffffffff;
        }
        local_40 = CONCAT13((byte)(local_40 >> 0x18) & 0xf0 | 0x10 |
                            *(byte *)((long)local_28 + 9) & 0xf,(undefined3)local_40);
      }
      iVar2 = *(int *)(local_28 + 8);
      if (iVar2 == 1) {
        local_40 = local_40 | 0x40000000;
      }
      else if ((iVar2 != 0) && (iVar2 == 2)) {
        local_40 = local_40 | 0x20000000;
      }
      if ((*(int *)(local_28 + 8) == 0) || (*(int *)(local_28 + 8) == 2)) {
        local_20 = *(uint *)(local_28 + 0x10);
        if (param_5 < local_1c + local_20) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31mthe blk data buf is overrided at blk[%d], please check the total blk data\n\x1b[0m\n"
                   ,CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc",
                   "UpdateIspOverlayInfo_new",0x476,(ulong)local_4);
          }
          return 0xffffffff;
        }
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: copy the overlay data, size = %d\n",_BitStreamReset,"cedarc",
                 "UpdateIspOverlayInfo_new",0x479,local_20);
        }
        memcpy(local_18,*(void **)(local_28 + 0xc),(ulong)local_20);
        local_40 = local_40 & 0xffc00000 | local_1c >> 8 & 0x3fffff;
        local_1c = local_1c + local_20 + 0xff & 0xffffff00;
        local_18 = (void *)((long)param_4 + (ulong)local_1c);
      }
      local_40._0_3_ =
           CONCAT12(local_40._2_1_ & 0x80 |
                    local_40._2_1_ & 0x3f | ((byte)*(undefined4 *)(local_28 + 0x12) & 1) << 6,
                    (undefined2)local_40);
      puVar1 = local_10 + 1;
      *local_10 = *(undefined4 *)local_30;
      local_30 = &local_48;
      local_10 = puVar1;
      if (*(int *)(local_28 + 8) == 1) {
        if ((byte)local_28[5] == 0) {
          rgb2yuv_fixpoint_overlay(local_28 + 5,param_1,&local_48);
        }
        else {
          local_48 = *(byte *)((long)local_28 + 0xb);
          bStack_47 = (byte)local_28[6];
          bStack_46 = *(byte *)((long)local_28 + 0xd);
        }
      }
      puVar1 = local_10 + 1;
      *local_10 = *(undefined4 *)local_30;
      local_10 = puVar1;
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: blk_%d, extra_alpha_flag:%d,extra_alpha:%d, final_flag:%d\n\n",
               _BitStreamReset,"cedarc","UpdateIspOverlayInfo_new",0x49e,local_4,
               (uint)(local_40._3_1_ >> 4 & 1),(uint)(local_40._3_1_ & 0xf),
               (uint)(local_40._3_1_ >> 7));
      }
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: reverse_luma_flag:%d, cover_flag:%d, cover_yuv[%d,%d,%d],overlay_blk_addr:%p, bitmap_size:%d, offset:%d\n\n"
               ,_BitStreamReset,"cedarc","UpdateIspOverlayInfo_new",0x4a8,
               (uint)(local_40._3_1_ >> 5 & 1),(uint)(local_40._3_1_ >> 6 & 1),(uint)local_48,
               (uint)bStack_47,(uint)bStack_46,local_18,local_20,local_1c);
      }
    }
    *(undefined1 *)(param_1 + 0x88) = 1;
    *(uint *)(param_1 + 0x94) = local_1c;
    uVar3 = 0;
  }
  return uVar3;
}

