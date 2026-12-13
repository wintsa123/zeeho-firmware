// 功能：功能未能确认；可见对 _mcount、memcmp 的调用。
// rea decompile_all
// name: FUN_00105570
// address: 0x105570
// body: available
// range: 0x105570-0x1055bb inclusive
// range: 0x1055c0-0x10561b inclusive
// range: 0x105620-0x1057f3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00105570(long param_1,long param_2)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  ulong uVar4;
  long lVar5;
  undefined *__s2;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  int iVar9;
  uint uVar10;
  undefined **ppuVar11;
  uint uVar12;
  byte *pbVar13;
  undefined8 local_200 [64];
  
  iVar9 = 0;
  _mcount();
  ppuVar11 = &country_t;
  __s2 = country_t;
  while( true ) {
    ppuVar11 = ppuVar11 + 3;
    iVar2 = memcmp((void *)(param_1 + 0x1324),__s2,2);
    if (iVar2 == 0) break;
    __s2 = *ppuVar11;
    iVar9 = iVar9 + 1;
    if (__s2 == (undefined *)0x0) {
      return 0;
    }
  }
  bVar1 = (&DAT_002ca460)[(long)iVar9 * 0x18];
  if (bVar1 == 0 || param_2 == 0) {
LAB_001055f8:
    uVar4 = (ulong)bVar1;
  }
  else {
    pbVar13 = (&PTR_CN_5G_chan_002ca468)[(long)iVar9 * 3];
    printk(&DAT_002b6260,atbm_log,"ieee80211_check_country_limit_scan_chan",
           *(undefined4 *)(param_2 + 0xc));
    uVar12 = *(uint *)(param_2 + 0xc);
    if (uVar12 == 0) {
LAB_00105774:
      printk(&DAT_002b62f8,atbm_log,"ieee80211_check_country_limit_scan_chan");
      uVar4 = 0xffffffff;
    }
    else {
      lVar5 = *(long *)(param_2 + 0x88);
      iVar9 = 0;
      uVar10 = 0;
      if (lVar5 != 0) {
LAB_001056c8:
        uVar3 = ieee80211_frequency_to_channel(*(undefined2 *)(lVar5 + 4));
        if (uVar3 - 1 < 0xe && (int)uVar3 <= (int)(uint)bVar1) {
LAB_00105690:
          lVar5 = (long)iVar9;
          iVar9 = iVar9 + 1;
          local_200[lVar5] = *(undefined8 *)(param_2 + (long)(int)uVar10 * 8 + 0x88);
        }
        else if ((int)uVar3 < 0xf || pbVar13 == (byte *)0x0) {
          uVar12 = uVar12 - 1;
          printk(&DAT_002b62c0,atbm_log,"ieee80211_check_country_limit_scan_chan",
                 *(undefined1 *)(param_1 + 0x1324),*(undefined1 *)(param_1 + 0x1325));
        }
        else {
          if (*pbVar13 != 0) {
            if (uVar3 != *pbVar13) {
              iVar2 = 0;
              do {
                iVar2 = iVar2 + 1;
                if (pbVar13[iVar2] == 0) goto LAB_0010571c;
              } while (uVar3 != pbVar13[iVar2]);
            }
            goto LAB_00105690;
          }
LAB_0010571c:
          uVar12 = uVar12 - 1;
          printk(&DAT_002b62c0,atbm_log,"ieee80211_check_country_limit_scan_chan",
                 *(undefined1 *)(param_1 + 0x1324),*(undefined1 *)(param_1 + 0x1325));
        }
        uVar3 = *(uint *)(param_2 + 0xc);
        uVar10 = uVar10 + 1;
        if (uVar10 < uVar3) goto code_r0x001056bc;
        if (0 < (int)uVar12) {
          if (uVar12 < uVar3) {
            uVar10 = 0;
            do {
              lVar5 = (long)(int)uVar10;
              uVar10 = uVar10 + 1;
              *(undefined8 *)(param_2 + lVar5 * 8 + 0x88) = 0;
            } while (uVar10 != uVar3);
            puVar6 = (undefined8 *)(param_2 + 0x88);
            puVar8 = local_200;
            do {
              puVar7 = puVar6 + 1;
              *puVar6 = *puVar8;
              puVar6 = puVar7;
              puVar8 = puVar8 + 1;
            } while (puVar7 != (undefined8 *)(param_2 + ((ulong)(uVar12 - 1) + 0x12) * 8));
            *(uint *)(param_2 + 0xc) = uVar12;
            uVar3 = uVar12;
          }
          printk(&DAT_002b6318,atbm_log,"ieee80211_check_country_limit_scan_chan",uVar3);
          goto LAB_001055f8;
        }
        goto LAB_00105774;
      }
LAB_0010575c:
      printk(&DAT_002b6290,atbm_log,"ieee80211_check_country_limit_scan_chan");
      uVar4 = 0xffffffff;
    }
  }
  return uVar4;
code_r0x001056bc:
  lVar5 = *(long *)(param_2 + (long)(int)uVar10 * 8 + 0x88);
  if (lVar5 == 0) goto LAB_0010575c;
  goto LAB_001056c8;
}

