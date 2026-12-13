// 功能：功能未能确认；可见对 png_image_free 的调用。
// rea decompile_all
// name: png_image_finish_read
// address: 0x10fea8
// body: available
// range: 0x10fea8-0x11003f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2f14aa3cb6d3f37873ea8fab6f89a2cda8afd706e1a195be021d858a6820668c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint png_image_finish_read(long *param_1,undefined8 param_2,long param_3,uint param_4,long param_5)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  uint uVar6;
  long *local_50;
  long lStack_48;
  uint local_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined8 uStack_24;
  undefined8 local_1c;
  undefined8 uStack_14;
  undefined8 local_c;
  undefined4 local_4;
  
  if (param_1 == (long *)0x0) {
    uVar6 = 0;
  }
  else {
    if ((int)param_1[1] == 1) {
      uVar2 = *(uint *)((long)param_1 + 0x14);
      uVar1 = uVar2 & 8;
      uVar6 = 1;
      if ((uVar2 >> 3 & 1) == 0) {
        uVar6 = (uVar2 & 3) + 1;
      }
      uVar3 = 0;
      if (uVar6 != 0) {
        uVar3 = 0x7fffffff / uVar6;
      }
      if (uVar3 < *(uint *)((long)param_1 + 0xc)) {
        pcVar5 = "png_image_finish_read: row_stride too large";
      }
      else {
        uVar6 = *(uint *)((long)param_1 + 0xc) * uVar6;
        local_40 = param_4;
        if (param_4 == 0) {
          local_40 = uVar6;
        }
        uVar3 = -local_40;
        if (-1 < (int)local_40) {
          uVar3 = local_40;
        }
        if ((*param_1 == 0) || (param_3 == 0 || uVar3 < uVar6)) {
          pcVar5 = "png_image_finish_read: invalid argument";
        }
        else {
          if (uVar1 == 0) {
            uVar2 = (uVar2 >> 2 & 1) + 1;
            uVar6 = 0;
            if (uVar2 != 0) {
              uVar6 = 0xffffffff / uVar2;
            }
          }
          else {
            uVar6 = 0xffffffff;
          }
          uVar2 = 0;
          if (uVar3 != 0) {
            uVar2 = uVar6 / uVar3;
          }
          if (uVar2 < *(uint *)(param_1 + 2)) {
            pcVar5 = "png_image_finish_read: image too large";
          }
          else {
            if ((uVar1 == 0) || ((*(int *)((long)param_1 + 0x1c) != 0 && (param_5 != 0)))) {
              local_3c = 0;
              uStack_28 = 0;
              uStack_24 = 0;
              local_1c = 0;
              uStack_14 = 0;
              local_c = 0;
              local_4 = 0;
              uStack_38 = (undefined4)param_5;
              uStack_34 = (undefined4)((ulong)param_5 >> 0x20);
              uStack_30 = (undefined4)param_2;
              local_2c = (undefined4)((ulong)param_2 >> 0x20);
              local_50 = param_1;
              lStack_48 = param_3;
              if (uVar1 == 0) {
                uVar6 = FUN_00109bb4(param_1,FUN_0010e188,&local_50);
              }
              else {
                iVar4 = FUN_00109bb4(param_1,FUN_0010ca88,&local_50);
                uVar6 = 0;
                if (iVar4 != 0) {
                  iVar4 = FUN_00109bb4(param_1,FUN_0010ed70,&local_50);
                  uVar6 = (uint)(iVar4 != 0);
                }
              }
              png_image_free(param_1);
              return uVar6;
            }
            pcVar5 = "png_image_finish_read[color-map]: no color-map";
          }
        }
      }
    }
    else {
      pcVar5 = "png_image_finish_read: damaged PNG_IMAGE_VERSION";
    }
    uVar6 = FUN_001092c4(param_1,pcVar5);
  }
  return uVar6;
}

