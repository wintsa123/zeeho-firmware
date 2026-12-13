// 功能：功能未能确认；可见对 _mcount、atbm_mem_zalloc 的调用。
// rea decompile_all
// name: FUN_00133788
// address: 0x133788
// body: available
// range: 0x133788-0x13386b inclusive
// range: 0x133870-0x1338db inclusive
// range: 0x1338e0-0x133913 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00133788(long param_1,undefined8 param_2,ulong *param_3)

{
  ulong uVar1;
  ulong uVar2;
  undefined *puVar3;
  bool bVar4;
  int iVar5;
  char *pcVar6;
  ulong __n;
  long lVar7;
  uint uVar8;
  char *pcVar9;
  ulong uVar10;
  undefined8 uVar11;
  undefined1 auVar12 [16];
  
  _mcount();
  uVar11 = *(undefined8 *)(*(long *)(param_1 + 0x9e0) + 0x50);
  pcVar6 = (char *)atbm_mem_zalloc((ulong)(ushort)param_3[1] + 1,0x24000c0);
  if (pcVar6 == (char *)0x0) {
    uVar11 = 0xffffffea;
  }
  else {
    uVar10 = (ulong)(ushort)param_3[1];
    lVar7 = sp_el0;
    bVar4 = CARRY8(*param_3,uVar10);
    uVar1 = *param_3 + uVar10;
    uVar2 = 0;
    if (!bVar4 || uVar1 == 0) {
      uVar2 = *(ulong *)(lVar7 + 8);
    }
    if (bVar4) {
      uVar1 = 0xffffffffffffffff;
    }
    __n = uVar10;
    if (!CARRY8(uVar1,~uVar2) && !CARRY8(uVar1 + ~uVar2,(ulong)bVar4) || uVar1 == uVar2 + !bVar4) {
      __n = __arch_copy_from_user();
    }
    if (__n == 0) {
      pcVar6[(ushort)param_3[1]] = '\0';
      if ((ushort)param_3[1] == 0) {
LAB_001338e0:
        lVar7 = 0;
      }
      else {
        if (*pcVar6 == ',') {
          uVar8 = 0;
        }
        else {
          uVar8 = 0;
          pcVar9 = pcVar6;
          do {
            pcVar9 = pcVar9 + 1;
            uVar8 = uVar8 + 1;
            if (uVar8 == (ushort)param_3[1]) goto LAB_001338e0;
          } while (*pcVar9 != ',');
        }
        lVar7 = (long)(int)(uVar8 + 1);
      }
      if (pcVar6[lVar7] == '1') {
        atbm_wifi_bt_comb_set(1);
      }
      else {
        atbm_wifi_bt_comb_set(0);
      }
      puVar3 = atbm_log;
      auVar12 = atbm_wifi_bt_comb_get();
      pcVar9 = "only WIFI";
      if (auVar12._0_4_ != 0) {
        iVar5 = atbm_wifi_bt_comb_get(auVar12._0_8_,auVar12._8_8_,"only WIFI");
        pcVar9 = "WIFI BT COMB CERT";
        if (iVar5 != 2) {
          pcVar9 = "WIFI BLE COMB";
        }
      }
      printk(&DAT_002ba8a8,puVar3,pcVar9);
      atbm_mem_free(pcVar6);
      atbm_wifi_insmod_stat_set(0);
      atbm_bh_halt(uVar11);
      uVar11 = 0;
    }
    else {
      memset(pcVar6 + (uVar10 - __n),0,__n);
      atbm_mem_free(pcVar6);
      uVar11 = 0xffffffea;
    }
  }
  return uVar11;
}

