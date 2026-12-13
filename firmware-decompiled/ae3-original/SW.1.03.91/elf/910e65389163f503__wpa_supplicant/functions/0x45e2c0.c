// 功能：功能未能确认；可见将 0 写入 param_3 偏移 0x128 处的操作。
// rea decompile_all
// name: FUN_0045e2c0
// address: 0x45e2c0
// body: available
// range: 0x45e2c0-0x45e66b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0045e2c0(undefined8 *param_1,long param_2,long param_3)

{
  bool bVar1;
  uint uVar2;
  undefined1 uVar3;
  char cVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  long lVar7;
  undefined8 *puVar8;
  char *pcVar9;
  int *piVar10;
  
  uVar6 = FUN_00493190(*(undefined4 *)(param_2 + 0x350),param_3 + 0x25);
  *(int *)(param_3 + 0x3c) = (int)uVar6;
  if ((int)uVar6 == 5) {
    FUN_004161dc(uVar6,"Unsupported AP mode frequency: %d MHz",*(undefined4 *)(param_2 + 0x350));
    return 0xffffffff;
  }
  if (param_1[0x1cc] == 0) goto LAB_0045e508;
  FUN_004161dc(2,"Determining HT/VHT options based on driver capabilities (freq=%u chan=%u)",
               *(undefined4 *)(param_2 + 0x350),*(undefined1 *)(param_3 + 0x25));
  lVar7 = 0;
  do {
    if ((ulong)*(ushort *)(param_1 + 0x1cd) * 0x88 == lVar7) {
      piVar10 = (int *)0x0;
      break;
    }
    piVar10 = (int *)(param_1[0x1cc] + lVar7);
    lVar7 = lVar7 + 0x88;
  } while (*piVar10 != *(int *)(param_3 + 0x3c));
  bVar1 = *(int *)(param_2 + 0x370) == 0;
  if (bVar1) {
    FUN_004161dc(2,"HT not enabled in network profile");
    *(undefined2 *)(param_3 + 0x128) = 0;
    *(undefined4 *)(param_3 + 300) = 0;
  }
  if ((piVar10 == (int *)0x0 || bVar1) || (*(ushort *)(piVar10 + 8) == 0)) goto LAB_0045e508;
  FUN_004161dc(2,"Enable HT support (p2p_group=%d 11a=%d ht40_hw_capab=%d ssid->ht40=%d)",
               *(undefined4 *)(param_2 + 0x3d0),*(int *)(param_3 + 0x3c) == 2,
               *(ushort *)(piVar10 + 8) >> 1 & 1,*(undefined4 *)(param_2 + 0x374));
  *(undefined4 *)(param_3 + 300) = 1;
  if ((*(int *)(param_2 + 0x3d0) != 0) &&
     (((*(int *)(param_3 + 0x3c) == 2 && ((*(ushort *)(piVar10 + 8) >> 1 & 1) != 0)) &&
      (*(int *)(param_2 + 0x374) != 0)))) {
    uVar5 = FUN_0042e584(param_1,piVar10,*(undefined1 *)(param_3 + 0x25));
    *(undefined4 *)(param_3 + 0x130) = uVar5;
    FUN_004161dc(2,"HT secondary channel offset %d for P2P group",uVar5);
  }
  if ((*(int *)(param_2 + 0x3d0) == 0) && ((*(ushort *)(piVar10 + 8) >> 1 & 1) != 0)) {
    *(undefined4 *)(param_3 + 0x130) = *(undefined4 *)(param_2 + 0x374);
    FUN_004161dc(2,"HT secondary channel offset %d for AP");
  }
  if (*(int *)(param_3 + 0x130) != 0) {
    *(ushort *)(param_3 + 0x128) = *(ushort *)(param_3 + 0x128) | 2;
  }
  uVar2 = piVar10[0xd];
  *(ushort *)(param_3 + 0x128) = *(ushort *)(piVar10 + 8) & 0xbf0 | *(ushort *)(param_3 + 0x128);
  if ((uVar2 == 0) || (*(int *)(param_2 + 0x378) == 0)) goto LAB_0045e508;
  *(undefined4 *)(param_3 + 0x144) = 1;
  *(uint *)(param_3 + 0x140) = *(uint *)(param_3 + 0x140) | uVar2;
  if (*(int *)(param_3 + 0x130) == 0) {
LAB_0045e568:
    FUN_004161dc(2,"No VHT higher bandwidth support for the selected channel %d",
                 *(undefined1 *)(param_3 + 0x25));
    *(undefined1 *)(param_3 + 0x14c) = 0;
    *(char *)(param_3 + 0x14d) =
         *(char *)(param_3 + 0x25) + (char)*(undefined4 *)(param_3 + 0x130) * '\x02';
  }
  else {
    uVar3 = *(undefined1 *)(param_3 + 0x25);
    if (*(int *)(param_2 + 0x37c) != 0) {
      *(char *)(param_3 + 0x14c) = (char)*(int *)(param_2 + 0x37c);
    }
    FUN_00493190(*(undefined4 *)(param_2 + 900),param_3 + 0x14e);
    if (*(int *)(param_2 + 0x3d0) == 0) {
      if ((*(int *)(param_2 + 0x380) == 0) || (*(char *)(param_3 + 0x14c) == '\0'))
      goto LAB_0045e568;
      FUN_00493190(*(int *)(param_2 + 0x380),param_3 + 0x14d);
      cVar4 = *(char *)(param_3 + 0x14d);
      pcVar9 = "VHT seg0 index %d for AP";
    }
    else {
      cVar4 = *(char *)(param_3 + 0x14c);
      if (cVar4 == '\x02') {
        cVar4 = FUN_0042e68c(param_1,piVar10,uVar3);
        pcVar9 = "VHT center channel %u for 160 MHz bandwidth";
LAB_0045e55c:
        FUN_004161dc(2,pcVar9,cVar4);
        if (cVar4 == '\0') goto LAB_0045e568;
      }
      else {
        if ((cVar4 == '\x03') || (cVar4 == '\x01')) {
          cVar4 = FUN_0042e648(param_1,piVar10,uVar3);
          pcVar9 = "VHT center channel %u for 80 or 80+80 MHz bandwidth";
          goto LAB_0045e55c;
        }
        *(undefined1 *)(param_3 + 0x14c) = 2;
        cVar4 = FUN_0042e68c(param_1,piVar10,uVar3);
        if (cVar4 == '\0') {
          *(undefined1 *)(param_3 + 0x14c) = 1;
          cVar4 = FUN_0042e648(param_1,piVar10,uVar3);
          pcVar9 = "VHT center channel %u for auto-selected 80 MHz bandwidth";
          goto LAB_0045e55c;
        }
        FUN_004161dc(2,"VHT center channel %u for auto-selected 160 MHz bandwidth",cVar4);
      }
      pcVar9 = "VHT seg0 index %d for P2P GO";
      *(char *)(param_3 + 0x14d) = cVar4;
    }
    FUN_004161dc(2,pcVar9,cVar4);
  }
LAB_0045e508:
  if (*(int *)(param_3 + 0x130) != 0) {
    for (puVar8 = *(undefined8 **)*param_1; puVar8 != (undefined8 *)0x0;
        puVar8 = (undefined8 *)puVar8[6]) {
      if (((puVar8 != param_1) && (3 < *(uint *)(puVar8 + 0x4d))) &&
         (*(int *)((long)puVar8 + 0x134) == *(int *)(param_2 + 0x350))) {
        *(undefined4 *)(param_3 + 0x134) = 1;
      }
    }
  }
  return 0;
}

