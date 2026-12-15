// 功能：功能未能确认；可见对 AudioOGG_packet_release、AudioOGG_page_pageno 的调用。
// rea decompile_all
// name: FUN_00110410
// address: 0x110410
// body: available
// range: 0x110410-0x110583 inclusive
// range: 0x110588-0x1105c3 inclusive
// range: 0x1105c8-0x11066b inclusive
// range: 0x110670-0x1106eb inclusive
// range: 0x1106f0-0x110703 inclusive
// range: 0x110708-0x1107fb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5fe40cebf9b89fee2568df9132eb4cfc2cc45bbd7f8c9be8d2cc03dd9e9dc4da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00110410(undefined8 *param_1,undefined8 *param_2,int param_3)

{
  long lVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  long lVar6;
  undefined8 uVar7;
  undefined1 auStack_40 [32];
  long local_20 [4];
  
  AudioOGG_packet_release(param_2);
  if ((-1 < *(int *)((long)param_1 + 0x44)) && (lVar6 = param_1[1], lVar6 != 0)) {
    do {
      if (*(int *)(param_1 + 8) < 0) {
        *(undefined4 *)(param_1 + 8) = 0;
        *(undefined4 *)(param_1 + 10) = 0;
        *(undefined4 *)((long)param_1 + 0x54) = 0;
        lVar1 = local_20[0];
      }
      else {
        lVar6 = FUN_0010fb90(lVar6,*(int *)(param_1 + 8) + 0x1b);
        param_1[1] = lVar6;
        *(undefined4 *)(param_1 + 8) = 0;
        *(undefined4 *)(param_1 + 10) = 0;
        *(undefined4 *)((long)param_1 + 0x54) = 0;
        lVar1 = local_20[0];
      }
      local_20[0] = lVar6;
      if (local_20[0] == 0) {
        iVar2 = *(int *)(param_1 + 9);
        *param_1 = 0;
        local_20[0] = lVar1;
        if (iVar2 != 0) goto LAB_001105b8;
        iVar2 = *(int *)((long)param_1 + 0x4c);
        if (iVar2 != 0) goto LAB_001106f8;
        goto LAB_00110560;
      }
      iVar2 = AudioOGG_page_pageno(local_20);
      FUN_0010f458(auStack_40,param_1[1]);
      uVar3 = FUN_0010f590(auStack_40,0x1a);
      *(uint *)(param_1 + 8) = uVar3 & 0xff;
      if (iVar2 != *(int *)((long)param_1 + 0x2c)) {
        uVar5 = 2;
        if (*(int *)((long)param_1 + 0x2c) == -1) {
          uVar5 = 1;
        }
        *(undefined4 *)(param_1 + 9) = uVar5;
        lVar6 = FUN_0010fb90(param_1[3],*(undefined4 *)((long)param_1 + 0x44));
        param_1[3] = lVar6;
        if (lVar6 == 0) {
          param_1[2] = 0;
        }
        *(undefined4 *)((long)param_1 + 0x44) = 0;
      }
      iVar4 = AudioOGG_page_continued(local_20);
      if (iVar4 == 0) {
        if (*(int *)((long)param_1 + 0x44) != 0) {
          lVar6 = FUN_0010fb90(param_1[3]);
          param_1[3] = lVar6;
          if (lVar6 == 0) {
            param_1[2] = 0;
          }
          *(undefined4 *)((long)param_1 + 0x44) = 0;
          if (param_1[9] == 0) {
            *(undefined4 *)((long)param_1 + 0x4c) = 2;
            goto LAB_001105f0;
          }
        }
LAB_001104e8:
        if (*(int *)((long)param_1 + 0x54) < *(int *)(param_1 + 8)) {
LAB_00110600:
          uVar7 = AudioOGG_page_granulepos(local_20);
          param_1[7] = uVar7;
          FUN_0010f620(auStack_40,param_1);
          *(int *)((long)param_1 + 0x44) = *(int *)((long)param_1 + 0x44) + *(int *)(param_1 + 0xb);
          FUN_0010f620(auStack_40,param_1);
        }
      }
      else {
        if (*(int *)((long)param_1 + 0x44) != 0) goto LAB_001104e8;
        FUN_0010f620(auStack_40,param_1);
        lVar6 = FUN_0010fb90(param_1[3],*(uint *)(param_1 + 0xb) & 0x7fffffff);
        param_1[3] = lVar6;
        if (lVar6 == 0) {
          param_1[2] = 0;
        }
        if (param_1[9] != 0) goto LAB_001104e8;
        *(undefined4 *)((long)param_1 + 0x4c) = 2;
LAB_001105f0:
        if (*(int *)((long)param_1 + 0x54) < *(int *)(param_1 + 8)) goto LAB_00110600;
      }
      *(int *)((long)param_1 + 0x2c) = iVar2 + 1;
      uVar5 = AudioOGG_page_eos(local_20);
      *(undefined4 *)(param_1 + 4) = uVar5;
      uVar5 = AudioOGG_page_bos(local_20);
      *(undefined4 *)((long)param_1 + 0x24) = uVar5;
    } while ((-1 < *(int *)((long)param_1 + 0x44)) && (lVar6 = param_1[1], lVar6 != 0));
  }
  iVar2 = *(int *)(param_1 + 9);
  if (iVar2 != 0) {
    if (*(int *)(param_1 + 10) == 0) {
LAB_001105b8:
      *(undefined4 *)(param_1 + 9) = 1;
    }
    else {
      *(undefined4 *)(param_1 + 9) = 0;
    }
    if (iVar2 == 2) {
      param_1[6] = param_1[6] + 1;
      return 0xfffffff6;
    }
  }
  iVar2 = *(int *)((long)param_1 + 0x4c);
  if (iVar2 != 0) {
    if (*(int *)(param_1 + 10) == 0) {
LAB_001106f8:
      *(undefined4 *)((long)param_1 + 0x4c) = 1;
    }
    else {
      *(undefined4 *)((long)param_1 + 0x4c) = 0;
    }
    if (iVar2 == 2) {
      param_1[6] = param_1[6] + 1;
      return 0xfffffff5;
    }
  }
LAB_00110560:
  uVar3 = *(uint *)((long)param_1 + 0x44);
  if (-1 < (int)uVar3) {
    return 0;
  }
  if (param_2 == (undefined8 *)0x0 && param_3 == 0) {
    return 1;
  }
  if (param_2 == (undefined8 *)0x0) {
    if (param_3 == 0) {
      return 1;
    }
    FUN_0010f458(local_20,param_1[1]);
    lVar6 = FUN_0010fb90(param_1[3],*(uint *)((long)param_1 + 0x44) & 0x7fffffff);
    param_1[3] = lVar6;
    if (lVar6 == 0) {
      param_1[2] = 0;
    }
    goto LAB_00110758;
  }
  iVar2 = *(int *)(param_1 + 4);
  *(undefined4 *)((long)param_2 + 0xc) = *(undefined4 *)((long)param_1 + 0x24);
  iVar4 = *(int *)(param_1 + 0xb);
  if ((iVar2 == 0) || (iVar4 != 0)) {
    *(undefined4 *)(param_2 + 2) = 0;
    if (-1 < iVar4) goto LAB_0011069c;
    param_2[3] = 0xffffffffffffffff;
  }
  else {
    *(int *)(param_2 + 2) = iVar2;
LAB_0011069c:
    param_2[3] = param_1[7];
  }
  param_2[4] = param_1[6];
  if (param_3 == 0) {
    uVar7 = ogg_buffer_sub(param_1[3],0,uVar3 & 0x7fffffff);
    uVar3 = *(uint *)((long)param_1 + 0x44);
    *param_2 = uVar7;
    *(uint *)(param_2 + 1) = uVar3 & 0x7fffffff;
    return 1;
  }
  FUN_0010f458(local_20,param_1[1]);
  uVar7 = FUN_0010f880(param_1 + 3,param_1 + 2,*(uint *)((long)param_1 + 0x44) & 0x7fffffff);
  uVar3 = *(uint *)((long)param_1 + 0x44);
  *param_2 = uVar7;
  *(uint *)(param_2 + 1) = uVar3 & 0x7fffffff;
LAB_00110758:
  *(undefined4 *)((long)param_1 + 0x44) = *(undefined4 *)(param_1 + 0xb);
  FUN_0010f620(local_20,param_1);
  *(undefined4 *)((long)param_1 + 0x24) = 0;
  param_1[6] = param_1[6] + 1;
  return 1;
}

