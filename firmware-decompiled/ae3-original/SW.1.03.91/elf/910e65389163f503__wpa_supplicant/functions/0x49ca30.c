// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x33c 处的操作。
// rea decompile_all
// name: FUN_0049ca30
// address: 0x49ca30
// body: available
// range: 0x412904-0x412907 inclusive
// range: 0x49ca30-0x49ce33 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0049ca30(ulong param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  undefined *puVar5;
  ulong uVar6;
  undefined8 uVar7;
  code *pcVar8;
  ulong uVar9;
  char *pcVar10;
  char *pcVar11;
  undefined4 uVar12;
  byte *pbVar13;
  
  uVar1 = *(uint *)(param_1 + 0x268);
  if (uVar1 < 10) {
    pcVar10 = *(char **)(&DAT_004fa7f8 + (ulong)uVar1 * 8);
  }
  else {
    pcVar10 = "UNKNOWN";
  }
  if (param_2 < 10) {
    pcVar11 = *(char **)(&DAT_004fa7f8 + (ulong)param_2 * 8);
  }
  else {
    pcVar11 = "UNKNOWN";
  }
  FUN_0041654c(param_1,2,"State: %s -> %s",pcVar10,pcVar11);
  if (param_2 == 1) {
LAB_0049ca94:
    *(undefined4 *)(param_1 + 0x33c) = 0;
  }
  else if (param_2 == 9) {
    FUN_0049a888(param_1);
    goto LAB_0049ca94;
  }
  if ((((*(int *)(*(long *)(param_1 + 0xe0) + 0x2e4) == 0) ||
       (lVar4 = *(long *)(param_1 + 0x118), lVar4 == 0)) || (*(int *)(lVar4 + 0x338) != 0)) ||
     (*(int *)(lVar4 + 0x3d0) == 0)) {
LAB_0049cd5c:
    if (param_2 != 3) {
LAB_0049cb10:
      FUN_004a68d4(param_1,0);
      if (param_2 == 9) goto LAB_0049cb24;
    }
LAB_0049cd64:
    uVar6 = (ulong)(param_2 - 5);
    if (param_2 == 0 || param_2 - 5 < 2) {
      *(undefined4 *)(param_1 + 0x284) = 1;
      pcVar8 = *(code **)(*(long *)(param_1 + 0x240) + 0x98);
      if (pcVar8 != (code *)0x0) {
        (*pcVar8)(*(undefined8 *)(param_1 + 0x160),0);
      }
      uVar7 = 0;
      goto LAB_0049cbf8;
    }
  }
  else {
    if (param_2 != 9) {
      if ((*(byte *)(param_1 + 0xd40) & 0x10) != 0) {
        FUN_0041654c(param_1,2,"P2P: Disable CLI Probe Request RX reporting");
        *(byte *)(param_1 + 0xd40) = *(byte *)(param_1 + 0xd40) & 0xef;
        pcVar8 = *(code **)(*(long *)(param_1 + 0x240) + 0x240);
        if (pcVar8 != (code *)0x0) {
          (*pcVar8)(*(undefined8 *)(param_1 + 0x160),0);
        }
      }
      goto LAB_0049cd5c;
    }
    if ((*(byte *)(param_1 + 0xd40) & 0x10) == 0) {
      FUN_0041654c(param_1,2,"P2P: Enable CLI Probe Request RX reporting");
      pcVar8 = *(code **)(*(long *)(param_1 + 0x240) + 0x240);
      if (pcVar8 == (code *)0x0) {
        uVar2 = 0xffffffff;
      }
      else {
        uVar2 = (*pcVar8)(*(undefined8 *)(param_1 + 0x160),1);
      }
      *(byte *)(param_1 + 0xd40) =
           *(byte *)(param_1 + 0xd40) & 0xe0 |
           *(byte *)(param_1 + 0xd40) & 0xf | (byte)((~uVar2 >> 0x1f) << 4);
      goto LAB_0049cb10;
    }
    FUN_004a68d4(param_1,0);
LAB_0049cb24:
    if (*(int *)(param_1 + 0x284) == 0) goto LAB_0049cd64;
    lVar4 = *(long *)(param_1 + 0x118);
    if (((uint)*(undefined8 *)(param_1 + 0x3b0) >> 5 & 1) == 0) {
      uVar2 = *(uint *)(param_1 + 0x498);
    }
    else {
      uVar2 = *(uint *)(param_1 + 0xadc);
    }
    if (lVar4 == 0) {
      uVar12 = 0xffffffff;
LAB_0049cb6c:
      puVar5 = &DAT_005034e4;
    }
    else {
      puVar5 = *(undefined **)(lVar4 + 0x348);
      uVar12 = *(undefined4 *)(lVar4 + 0x10);
      if (puVar5 == (undefined *)0x0) goto LAB_0049cb6c;
    }
    pcVar10 = "";
    if ((uVar2 & 0x60) != 0) {
      pcVar10 = " FILS_HLP_SENT";
    }
    FUN_0041654c(param_1,3,
                 "CTRL-EVENT-CONNECTED - Connection to %02x:%02x:%02x:%02x:%02x:%02x completed [id=%d id_str=%s%s]"
                 ,*(undefined1 *)(param_1 + 0x100),*(undefined1 *)(param_1 + 0x101),
                 *(undefined1 *)(param_1 + 0x102),*(undefined1 *)(param_1 + 0x103),
                 *(undefined1 *)(param_1 + 0x104),*(undefined1 *)(param_1 + 0x105),uVar12,puVar5,
                 pcVar10);
    FUN_0049c9bc(param_1,lVar4,1);
    FUN_004a48c8(param_1);
    pcVar8 = *(code **)(*(long *)(param_1 + 0x240) + 0x98);
    *(undefined4 *)(param_1 + 0x284) = 0;
    *(undefined4 *)(param_1 + 0x2c8) = 0;
    if (pcVar8 != (code *)0x0) {
      (*pcVar8)(*(undefined8 *)(param_1 + 0x160),1);
    }
    *(undefined8 *)(param_1 + 0xe24) = 0;
    FUN_00431a9c(param_1);
    uVar7 = 1;
LAB_0049cbf8:
    uVar6 = FUN_004920d4(param_1,uVar7);
  }
  *(uint *)(param_1 + 0x268) = param_2;
  if (param_2 == 9) {
    uVar9 = *(ulong *)(param_1 + 0x118);
    if ((uVar9 == 0) || (pbVar13 = *(byte **)(uVar9 + 0x398), pbVar13 == (byte *)0x0)) {
      uVar6 = *(ulong *)(param_1 + 0xe0);
      pbVar13 = *(byte **)(uVar6 + 0x28);
      if (pbVar13 == (byte *)0x0) goto LAB_0049cca0;
    }
    uVar6 = (ulong)*pbVar13;
    if (((*pbVar13 == 0) || (uVar6 = FUN_0049b940(param_1), (int)uVar6 != 0)) ||
       ((uVar6 = *(ulong *)(param_1 + 0xdd8), uVar9 == uVar6 ||
        (uVar6 = (ulong)*(uint *)(param_1 + 0xc28), *(uint *)(param_1 + 0xc28) != 0))))
    goto LAB_0049cca0;
    uVar6 = FUN_00495478(param_1);
    if (*(long *)(param_1 + 0x118) == 0) {
LAB_0049cdf4:
      *(undefined8 *)(param_1 + 0xdd8) = 0;
    }
    else {
      iVar3 = FUN_004954d4(param_1,*(long *)(param_1 + 0x118),pbVar13);
      if (iVar3 == 0) {
        *(undefined8 *)(param_1 + 0xdd8) = *(undefined8 *)(param_1 + 0x118);
        lVar4 = FUN_004a7990(param_1,0,0);
        uVar6 = 0;
        if (lVar4 != 0) {
          FUN_004955b8(param_1,lVar4);
          uVar6 = FUN_00497a6c(lVar4);
        }
      }
      else {
        uVar6 = FUN_0041654c(param_1,2,"Failed to initialize bgscan");
      }
    }
    if ((uVar1 < 6) || (uVar6 = (ulong)*(uint *)(param_1 + 0x268), 5 < *(uint *)(param_1 + 0x268)))
    goto LAB_0049cca0;
  }
  else {
    if (5 < param_2) goto LAB_0049cca0;
    if (*(long *)(param_1 + 0xdd8) != 0) {
      uVar6 = FUN_00495478(param_1);
      goto LAB_0049cdf4;
    }
    if (uVar1 < 6) {
      uVar6 = 0;
      goto LAB_0049cca0;
    }
  }
  uVar6 = FUN_0041a19c(param_1);
LAB_0049cca0:
  if (*(uint *)(param_1 + 0x268) != uVar1) {
    FUN_004128a4(param_1,*(uint *)(param_1 + 0x268),uVar1);
    FUN_004351e4(param_1);
    uVar6 = (ulong)*(uint *)(param_1 + 0x268);
    if ((*(uint *)(param_1 + 0x268) == 9) || (uVar1 == 9)) {
      return param_1;
    }
  }
  return uVar6;
}

