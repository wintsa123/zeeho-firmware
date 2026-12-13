// 功能：功能未能确认；可见对 _mcount、memcmp 的调用。
// rea decompile_all
// name: FUN_00105340
// address: 0x105340
// body: available
// range: 0x105340-0x1054ab inclusive
// range: 0x1054b0-0x105547 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00105340(long param_1,long param_2,long param_3)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  ulong uVar5;
  byte bVar6;
  uint uVar7;
  undefined *__s2;
  ushort *puVar8;
  int iVar9;
  byte *pbVar10;
  uint uVar11;
  undefined **ppuVar12;
  undefined1 auStack_1f0 [48];
  undefined1 *local_1c0;
  char local_35;
  
  _mcount();
  ppuVar12 = &country_t;
  iVar9 = 0;
  __s2 = country_t;
  while( true ) {
    ppuVar12 = ppuVar12 + 3;
    iVar3 = memcmp((void *)(param_1 + 0x1324),__s2,2);
    if (iVar3 == 0) break;
    __s2 = *ppuVar12;
    iVar9 = iVar9 + 1;
    if (__s2 == (undefined *)0x0) {
      return 0;
    }
  }
  bVar6 = (&DAT_002ca460)[(long)iVar9 * 0x18];
  pbVar10 = (&PTR_CN_5G_chan_002ca468)[(long)iVar9 * 3];
  uVar11 = (uint)bVar6;
  if (uVar11 == 0 || param_2 == 0) {
    if (uVar11 == 0 || param_3 == 0) {
      return 0;
    }
    uVar4 = ieee80211_frequency_to_channel(*(undefined2 *)(param_3 + 4));
    if (uVar4 - 1 < 0xe && (int)uVar11 < (int)uVar4) goto LAB_00105528;
    if ((int)uVar4 < 0xf || pbVar10 == (byte *)0x0) {
      return 0;
    }
    bVar6 = *pbVar10;
    if (bVar6 != 0 && uVar4 != bVar6) {
      iVar9 = 0;
      do {
        iVar9 = iVar9 + 1;
        bVar6 = pbVar10[iVar9];
      } while (iVar9 < (int)(uint)bVar6 && uVar4 != bVar6);
      if (bVar6 != 0) {
        return 0;
      }
      goto LAB_00105490;
    }
  }
  else {
    puVar8 = *(ushort **)(param_2 + 200);
    if (((*puVar8 & 0xfc) != 0x50) && ((*puVar8 & 0xfc) != 0x80)) {
      return 0;
    }
    ieee802_11_parse_elems
              (puVar8 + 0x12,(ulong)*(uint *)(param_2 + 0x78) - 0x24,0,auStack_1f0,puVar8 + 8,0);
    if ((local_1c0 == (undefined1 *)0x0) || (local_35 != '\x01')) {
      uVar5 = (ulong)*(uint *)(param_2 + 0x34);
    }
    else {
      uVar5 = ieee80211_channel_to_frequency(*local_1c0,*(undefined1 *)(param_2 + 0x30));
    }
    uVar4 = ieee80211_frequency_to_channel(uVar5);
    if (uVar4 - 1 < 0xe && (int)(uint)bVar6 < (int)uVar4) {
LAB_00105528:
      printk(&DAT_002b61e0,atbm_log,"ieee80211_country_scan_results_limit",uVar4,(uint)bVar6);
      return 0xffffffff;
    }
    if ((int)uVar4 < 0xf || pbVar10 == (byte *)0x0) {
      return 0;
    }
    bVar6 = *pbVar10;
    if (uVar4 != bVar6 && bVar6 != 0) {
      uVar11 = 0;
      do {
        uVar11 = uVar11 + 1;
        bVar6 = pbVar10[(int)uVar11];
        uVar7 = (uint)bVar6;
        bVar1 = false;
        bVar2 = true;
        if (uVar4 != uVar7) {
          bVar1 = (int)(bVar6 - uVar11) < 0;
          bVar2 = bVar6 == uVar11;
        }
      } while (!bVar2 && bVar1 == (uVar4 != uVar7 && SBORROW4(uVar7,uVar11)));
    }
  }
  if (bVar6 != 0) {
    return 0;
  }
LAB_00105490:
  printk(&DAT_002b6228,atbm_log,"ieee80211_country_scan_results_limit");
  return 0xffffffff;
}

