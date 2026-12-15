// 功能：功能未能确认；可见对 _mcount、atbm_mem_alloc 的调用。
// rea decompile_all
// name: FUN_001351c8
// address: 0x1351c8
// body: available
// range: 0x1351c8-0x135283 inclusive
// range: 0x135288-0x1353b3 inclusive
// range: 0x1353b8-0x135453 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001351c8(long param_1,undefined8 param_2,ulong *param_3)

{
  ulong uVar1;
  ulong uVar2;
  ushort uVar3;
  long lVar4;
  bool bVar5;
  int iVar6;
  char *pcVar7;
  char *pcVar8;
  ulong __n;
  ulong uVar9;
  uint uVar10;
  ulong uVar11;
  undefined8 uVar12;
  int local_c;
  char *local_8;
  
  _mcount();
  local_c = 0;
  local_8 = (char *)0x0;
  uVar12 = *(undefined8 *)(*(long *)(param_1 + 0x9e0) + 0x50);
  if (g_CertSRRCFlag < 1) {
    pcVar7 = (char *)atbm_mem_alloc((ulong)(ushort)param_3[1] + 1,0x24000c0);
    if (pcVar7 != (char *)0x0) {
      uVar9 = *param_3;
      uVar11 = (ulong)(ushort)param_3[1];
      lVar4 = sp_el0;
      bVar5 = CARRY8(uVar9,uVar11);
      uVar1 = uVar9 + uVar11;
      uVar2 = 0;
      if (!bVar5 || uVar1 == 0) {
        uVar2 = *(ulong *)(lVar4 + 8);
      }
      if (bVar5) {
        uVar1 = 0xffffffffffffffff;
      }
      __n = uVar11;
      if (!CARRY8(uVar1,~uVar2) && !CARRY8(uVar1 + ~uVar2,(ulong)bVar5) || uVar1 == uVar2 + !bVar5)
      {
        __n = __arch_copy_from_user(pcVar7,uVar9,uVar11);
      }
      if ((__n == 0) || (memset(pcVar7 + (uVar11 - __n),0,__n), (int)__n == 0)) {
        pcVar7[(ushort)param_3[1]] = '\0';
        uVar3 = (ushort)param_3[1];
        if ((uVar3 == 0) || (*pcVar7 == ',')) {
LAB_001352a0:
          uVar10 = 0;
        }
        else {
          uVar10 = 0;
          pcVar8 = pcVar7;
          do {
            pcVar8 = pcVar8 + 1;
            uVar10 = uVar10 + 1;
            if (uVar10 == uVar3) goto LAB_001352a0;
          } while (*pcVar8 != ',');
        }
        printk(&DAT_002b9b48,atbm_log,uVar3,pcVar7,uVar10);
        if ((int)uVar10 < (int)(uint)(ushort)param_3[1]) {
          local_8 = pcVar7 + (int)uVar10;
          printk(&DAT_002b9b70,atbm_log,local_8);
          atbm_CmdLine_GetSignInteger(&local_8,&local_c);
          MCS_LUT_20M_delta_mode = 0;
          DAT_002d18b0 = 0;
          DAT_002d18b8 = 0;
          DAT_002d18c0 = 0;
          DAT_002d18c8 = 0;
          MCS_LUT_20M_delta_bw = 0;
          DAT_002d18d8 = 0;
          DAT_002d18e0 = 0;
          DAT_002d18e8 = 0;
          DAT_002d18f0 = 0;
          MCS_LUT_20M_delta_mode_Cronus = 0;
          DAT_002d1810 = 0;
          DAT_002d1818 = 0;
          DAT_002d1820 = 0;
          MCS_LUT_20M_delta_bw_Cronus = 0;
          DAT_002d1838 = 0;
          DAT_002d1840 = 0;
          DAT_002d1848 = 0;
          DAT_002d1850 = 0;
          DAT_002d1828 = 0;
          MCS_LUT_40M_delta_mode = 0;
          DAT_002d1900 = 0;
          DAT_002d1914 = 0;
          DAT_002d1916 = 0;
          MCS_LUT_40M_delta_bw = 0;
          DAT_002d1920 = 0;
          DAT_002d1934 = 0;
          DAT_002d1936 = 0;
          DAT_002d1928 = 0;
          DAT_002d1930 = 0;
          DAT_002d1908 = 0;
          DAT_002d1910 = 0;
          MCS_LUT_40M_delta_mode_Cronus = 0;
          DAT_002d1860 = 0;
          DAT_002d1868 = 0;
          DAT_002d1870 = 0;
          DAT_002d1878 = 0;
          MCS_LUT_40M_delta_bw_Cronus = 0;
          DAT_002d1888 = 0;
          DAT_002d1890 = 0;
          DAT_002d1898 = 0;
          DAT_002d18a0 = 0;
          atbm_set_tx_power(uVar12,0);
          iVar6 = atbm_hw_priv_chip_id();
          if (iVar6 == 0x5a) {
            if (local_c == 0) {
              atbm_cronus_init_cfg_rate_power();
            }
            else {
              atbm_cronus_wsm_set_rate_power(uVar12);
            }
          }
          else if (local_c == 0) {
            atbm_init_cfg_rate_power(uVar12);
          }
          else {
            wsm_set_rate_power(uVar12);
          }
          atbm_mem_free(pcVar7);
          return 0;
        }
      }
      atbm_mem_free(pcVar7);
      return 0xffffffea;
    }
    printk(&DAT_002b9568,atbm_log);
    uVar12 = 0xffffffea;
  }
  else {
    uVar12 = 0xffffffff;
  }
  return uVar12;
}

