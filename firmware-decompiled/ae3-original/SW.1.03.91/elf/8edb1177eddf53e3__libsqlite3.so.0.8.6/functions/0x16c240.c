// 功能：功能未能确认；检查条件 param_4 != 0。
// rea decompile_all
// name: FUN_0016c240
// address: 0x16c240
// body: available
// range: 0x16c240-0x16c4d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0016c240(long param_1,byte *param_2,ulong param_3,uint param_4)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  long lVar6;
  ulong uVar7;
  byte bVar8;
  undefined4 local_8;
  undefined4 local_4;
  
  lVar6 = *(long *)(param_1 + 0x10);
  local_8 = 0;
  local_4 = 0;
  if (lVar6 == 0) {
    return;
  }
  if (param_2 == (byte *)0x0) {
    return;
  }
  bVar1 = *param_2;
  uVar7 = param_3 & 0xffffffff;
  bVar8 = bVar1 ^ 1;
  if (bVar1 == 0x31) {
    if (param_4 != 0) {
      FUN_0016b8f0();
      goto LAB_0016c3b0;
    }
    uVar4 = FUN_00139e74(*(undefined8 *)(lVar6 + 0x18));
    FUN_0016b8f0(param_1,param_2,uVar7,uVar4);
LAB_0016c410:
    FUN_00114b68(lVar6,uVar4);
    goto LAB_0016c3b0;
  }
  if (bVar1 < 0x32) {
    if (bVar1 == 0x2c) {
      FUN_0016c240(param_1,*(undefined8 *)(param_2 + 0x10));
      uVar5 = *(undefined8 *)(param_2 + 0x18);
      param_3 = uVar7;
LAB_0016c3ac:
      FUN_0016c240(param_1,uVar5,param_3,param_4);
      goto LAB_0016c3b0;
    }
    if (bVar1 < 0x2d) {
      if (bVar1 == 0x13) {
        uVar5 = *(undefined8 *)(param_2 + 0x10);
LAB_0016c420:
        FUN_0016bfac(param_1,uVar5);
        goto LAB_0016c3b0;
      }
      if (bVar1 == 0x2b) {
        uVar4 = FUN_00139e74(*(undefined8 *)(lVar6 + 0x18));
        FUN_0016bfac(param_1,*(undefined8 *)(param_2 + 0x10),uVar4,param_4 ^ 0x10);
        FUN_0016c240(param_1,*(undefined8 *)(param_2 + 0x18),uVar7,param_4);
        goto LAB_0016c410;
      }
    }
    else {
      if (bVar1 == 0x2d) {
        bVar8 = 0x34;
        goto LAB_0016c42c;
      }
      if (bVar1 == 0x30) {
        FUN_0016be64();
        goto LAB_0016c3b0;
      }
    }
  }
  else {
    if (bVar1 < 0x3a) {
      if (bVar1 < 0x34) {
        uVar4 = FUN_0016b6e4(param_1,*(undefined8 *)(param_2 + 0x10),&local_8);
        FUN_0013a0f4(lVar6,bVar8,uVar4,uVar7);
        goto LAB_0016c3b0;
      }
    }
    else {
      if (bVar1 != 0x9c) {
        if (bVar1 != 0xa3) goto LAB_0016c2a4;
        uVar5 = *(undefined8 *)(param_2 + 0x10);
        param_4 = (uint)(param_2[0x36] != 0x9c) << 4;
        if ((param_2[0x36] == 0x9c) ==
            (*(char *)(*(long *)(*(long *)(param_2 + 0x18) + 8) + 4) == '\0')) goto LAB_0016c420;
        goto LAB_0016c3ac;
      }
      bVar8 = 0x35;
LAB_0016c42c:
      param_4 = 0x80;
    }
    uVar5 = *(undefined8 *)(param_2 + 0x10);
    iVar2 = FUN_0011524c(uVar5);
    if (iVar2 == 0) {
      uVar4 = FUN_0016b6e4(param_1,uVar5,&local_8);
      uVar3 = FUN_0016b6e4(param_1,*(undefined8 *)(param_2 + 0x18),&local_4);
      FUN_001489dc(param_1,*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 0x18),bVar8,
                   uVar4,uVar3,uVar7,param_4);
      goto LAB_0016c3b0;
    }
  }
LAB_0016c2a4:
  iVar2 = FUN_0011e488(param_2);
  if (iVar2 == 0) {
    iVar2 = FUN_0011e4c4(param_2);
    if (iVar2 == 0) {
      uVar4 = FUN_0016b6e4(param_1,param_2,&local_8);
      FUN_0013a098(lVar6,0x14,uVar4,uVar7,param_4 != 0);
    }
  }
  else {
    FUN_0013a828(lVar6,uVar7);
  }
LAB_0016c3b0:
  uVar5 = FUN_0011e894(param_1,local_8);
  FUN_0011e894(uVar5,local_4);
  return;
}

