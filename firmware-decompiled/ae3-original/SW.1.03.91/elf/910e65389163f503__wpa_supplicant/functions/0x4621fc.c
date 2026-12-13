// 功能：功能未能确认；可见在给定长度内比较字符串的操作。
// rea decompile_all
// name: FUN_004621fc
// address: 0x4621fc
// body: available
// range: 0x4621fc-0x462633 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_004621fc(long param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  code *pcVar7;
  char *pcVar8;
  undefined1 *puVar9;
  uint uVar10;
  ulong uVar11;
  long *plVar12;
  undefined4 *puVar13;
  ulong uVar14;
  ulong extraout_x8;
  uint uVar15;
  ulong extraout_x9;
  long extraout_x10;
  long lVar16;
  undefined8 uVar17;
  undefined2 local_10;
  undefined1 local_e;
  undefined1 local_d;
  undefined4 local_8;
  undefined2 local_4;
  
  lVar16 = **(long **)(param_1 + 0x40);
  *(byte *)(param_1 + 0x48) = *(byte *)(param_1 + 0x48) & 0xfb;
  if ((((*(char *)(param_1 + 0x20) == '\0') && (*(long *)(lVar16 + 0x930) != 0)) &&
      (*(long *)(lVar16 + 0x938) != 0)) &&
     ((pcVar7 = *(code **)(*(long *)(lVar16 + 0x930) + 0x298), pcVar7 != (code *)0x0 &&
      (lVar4 = (*pcVar7)(), lVar4 != 0)))) {
    FUN_004161dc(2,"phy: %s",lVar4);
    FUN_0041b444(param_1 + 0x20,lVar4,0x10);
  }
  uVar14 = *(ulong *)(param_1 + 0x38);
  plVar12 = *(long **)(param_1 + 0x40);
  for (uVar5 = 1; uVar5 < uVar14; uVar5 = uVar5 + 1) {
    lVar4 = plVar12[uVar5];
    *(undefined8 *)(lVar4 + 0x930) = *(undefined8 *)(lVar16 + 0x930);
    *(undefined8 *)(lVar4 + 0x938) = *(undefined8 *)(lVar16 + 0x938);
  }
  local_8 = 0;
  local_4 = 0;
  lVar4 = *plVar12;
  uVar17 = *(undefined8 *)(*(long *)(param_1 + 0x18) + 0x10);
  iVar2 = FUN_0046ddc0(lVar4);
  if ((iVar2 == 0) && (plVar12 = *(long **)(param_1 + 0x18), (char)plVar12[0x2a] == '\0')) {
    uVar5 = 0;
    for (uVar10 = (int)uVar17 - 1; uVar10 != 0; uVar10 = uVar10 >> 1) {
      uVar5 = (ulong)((int)uVar5 + 1);
    }
    uVar14 = plVar12[2];
    puVar13 = &local_8;
    uVar11 = 0;
    uVar17 = 0;
    iVar2 = 0;
    while( true ) {
      uVar15 = (uint)uVar5;
      uVar10 = (uint)uVar17;
      if (uVar14 <= uVar11) break;
      iVar3 = FUN_0045fe28(*(long *)(*plVar12 + uVar11 * 8) + 0x378);
      if (iVar3 == 0) {
        lVar6 = 0;
        do {
          *(byte *)(lVar6 + (long)puVar13) =
               *(byte *)(extraout_x10 + lVar6 + 0x378) ^ *(byte *)(lVar4 + lVar6 + 0x1d) |
               *(byte *)(lVar6 + (long)puVar13);
          lVar6 = lVar6 + 1;
        } while (lVar6 != 6);
      }
      else if ((int)uVar11 != 0) {
        iVar2 = iVar2 + 1;
      }
      uVar11 = (ulong)((int)uVar11 + 1);
      uVar14 = extraout_x8;
      uVar5 = extraout_x9;
    }
    if (iVar2 != 0) {
      uVar5 = 0;
LAB_0046233c:
      if (*(char *)((long)&local_8 + uVar5) == '\0') goto LAB_004623bc;
      uVar10 = (int)uVar5 * -8 + 0x28;
      while (bVar1 = *(byte *)((long)&local_8 + (uVar5 & 0xffffffff)), bVar1 != 0) {
        uVar10 = uVar10 + 1;
        *(byte *)((long)&local_8 + (uVar5 & 0xffffffff)) = bVar1 >> 1;
      }
LAB_004623c8:
      if (uVar15 < uVar10) {
        uVar15 = uVar10;
      }
      if (0x28 < uVar15) {
        FUN_004161dc(5,"Too many bits in the BSSID mask (%u)",uVar15);
        goto LAB_004622dc;
      }
      local_8 = 0xffffffff;
      local_4 = 0xffff;
      puVar9 = (undefined1 *)((long)&local_4 + 1);
      for (uVar5 = 5; 5 - (uVar15 >> 3) < (uint)uVar5; uVar5 = (ulong)((uint)uVar5 - 1)) {
        *puVar9 = 0;
        puVar9 = puVar9 + -1;
      }
      uVar10 = uVar15 & 7;
      while (uVar10 = uVar10 - 1, uVar10 != 0xffffffff) {
        *(char *)((long)&local_8 + uVar5) = *(char *)((long)&local_8 + uVar5) << 1;
      }
    }
    FUN_004161dc(2,"BSS count %lu, BSSID mask %02x:%02x:%02x:%02x:%02x:%02x (%d bits)",uVar14,
                 (char)local_8,local_8._1_1_,local_8._2_1_,local_8._3_1_,(undefined1)local_4,
                 local_4._1_1_,uVar15);
    if (iVar2 != 0) {
      lVar6 = 0;
      do {
        if ((*(byte *)(lVar4 + lVar6 + 0x1d) & (*(byte *)((long)&local_8 + lVar6) ^ 0xff)) != 0) {
          FUN_004161dc(5,
                       "Invalid BSSID mask %02x:%02x:%02x:%02x:%02x:%02x for start address %02x:%02x:%02x:%02x:%02x:%02x."
                       ,(char)local_8,local_8._1_1_,local_8._2_1_,local_8._3_1_,(undefined1)local_4,
                       local_4._1_1_,*(undefined1 *)(lVar4 + 0x1d),*(undefined1 *)(lVar4 + 0x1e),
                       *(undefined1 *)(lVar4 + 0x1f),*(undefined1 *)(lVar4 + 0x20),
                       *(undefined1 *)(lVar4 + 0x21),*(undefined1 *)(lVar4 + 0x22));
          pcVar8 = 
          "Start address must be the first address in the block (i.e., addr AND mask == addr).";
          goto LAB_004624ec;
        }
        lVar6 = lVar6 + 1;
      } while (lVar6 != 6);
    }
  }
  iVar2 = FUN_004605d4(param_1);
  if (iVar2 == 0) {
    if ((*(char *)(*(long *)(lVar16 + 8) + 0x80) != '\0') &&
       (*(char *)(*(long *)(lVar16 + 8) + 0x81) != '\0')) {
      FUN_004616e0(param_1,2);
      if ((*(long *)(lVar16 + 0x930) == 0) ||
         ((pcVar7 = *(code **)(*(long *)(lVar16 + 0x930) + 0xd0), pcVar7 == (code *)0x0 ||
          (iVar2 = (*pcVar7)(*(undefined8 *)(lVar16 + 0x938),&local_8), iVar2 < 0)))) {
        local_8 = local_8 & 0xffffff00;
      }
      local_d = 0;
      local_10 = *(undefined2 *)(*(long *)(lVar16 + 8) + 0x80);
      local_e = *(undefined1 *)(*(long *)(lVar16 + 8) + 0x82);
      iVar2 = FUN_0046dd40(lVar16,&local_10);
      if (iVar2 < 0) {
        pcVar8 = "Failed to set country code";
LAB_004624ec:
        FUN_004161dc(5,pcVar8);
        goto LAB_004622dc;
      }
      FUN_004161dc(2,"Previous country code %s, new country code %s",&local_8,&local_10);
      iVar2 = strncmp((char *)&local_8,(char *)&local_10,2);
      if (iVar2 != 0) {
        FUN_004161dc(2,"Continue interface setup after channel list update");
        *(byte *)(param_1 + 0x48) = *(byte *)(param_1 + 0x48) | 1;
        FUN_0041bba8(5,0,&LAB_004621b4,param_1,0);
        return 0;
      }
    }
    iVar2 = FUN_00462058(param_1);
    if (iVar2 == 0) {
      return 0;
    }
  }
LAB_004622dc:
  FUN_004161dc(5,"%s: Unable to setup interface.",
               *(undefined8 *)(**(long **)(param_1 + 0x40) + 0x10));
  return 0xffffffff;
LAB_004623bc:
  uVar5 = uVar5 + 1;
  if (uVar5 == 6) goto LAB_004623c8;
  goto LAB_0046233c;
}

