// 功能：功能未能确认；可见对 _mcount、printk 的调用。
// rea decompile_all
// name: atbm_internal_start_tx
// address: 0x16e158
// body: available
// range: 0x16e158-0x16e1fb inclusive
// range: 0x16e200-0x16e213 inclusive
// range: 0x16e218-0x16e22b inclusive
// range: 0x16e230-0x16e4eb inclusive
// range: 0x16e4f0-0x16e5b3 inclusive
// range: 0x16e5b8-0x16e5cb inclusive
// range: 0x16e5d0-0x16e8bb inclusive
// range: 0x16e8c0-0x16e94b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 atbm_internal_start_tx(long param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  code *pcVar5;
  bool bVar6;
  int iVar7;
  long lVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint local_160;
  uint local_15c;
  undefined1 local_158;
  undefined1 local_157;
  undefined2 local_156;
  undefined4 local_154;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined1 auStack_128 [4];
  undefined1 auStack_124 [4];
  undefined4 local_120;
  int local_11c;
  undefined4 uStack_118;
  undefined4 local_114;
  undefined4 local_10c;
  int local_100;
  int local_fc;
  undefined4 local_18;
  uint local_14;
  uint local_8;
  
  _mcount();
  local_160 = 0;
  local_15c = 0;
  local_130 = 0x37a00000051;
  local_150 = 0x200000001;
  uStack_148 = 0x600000004;
  local_140 = 0xd00000009;
  uStack_138 = 0x2400000014;
  if (ETF_bStartTx == '\0') {
    if (ETF_bStartRx != '\0') {
      printk(&DAT_002c35b0,atbm_log);
      return 0;
    }
  }
  else {
    atbm_internal_stop_tx(param_1);
    msleep(500);
  }
  if (param_2 == (uint *)0x0) {
    printk(&DAT_002c35e8,atbm_log);
    return 0xffffffea;
  }
  uVar1 = *param_2;
  if (0xa5 < uVar1) {
    printk(&DAT_002c3618,atbm_log,uVar1);
    return 0xffffffea;
  }
  uVar2 = param_2[1];
  if (5 < uVar2) {
    printk(&DAT_002c3648,atbm_log,uVar2);
    return 0xffffffea;
  }
  uVar3 = param_2[2];
  switch(uVar2) {
  case 1:
  case 2:
    iVar7 = 7;
    break;
  case 3:
    iVar7 = 0xb;
    break;
  case 4:
    if (param_2[3] != 0) {
      iVar7 = 9;
      break;
    }
    if (8 < uVar3) {
      iVar7 = 8;
      goto LAB_0016e748;
    }
    uVar10 = param_2[4];
    uVar11 = 0;
    uVar9 = 0;
    bVar6 = uVar10 != 0;
    goto LAB_0016e274;
  case 5:
    iVar7 = 2;
    break;
  default:
    iVar7 = 3;
  }
  if ((int)uVar3 < 0 || iVar7 < (int)uVar3) {
LAB_0016e748:
    printk(&DAT_002c3678,atbm_log,uVar3,0,iVar7);
    return 0xffffffea;
  }
  uVar11 = param_2[3];
  if (1 < uVar11) {
    printk(&DAT_002c36c0,atbm_log,uVar11);
    return 0xffffffea;
  }
  uVar9 = uVar11 & 1;
  if ((uVar9 & uVar2 == 5) != 0) {
    printk(&DAT_002c36f0,atbm_log,1,5);
    return 0xffffffea;
  }
  uVar10 = param_2[4];
  bVar6 = uVar10 != 0;
  if ((uVar9 & bVar6) != 0) {
    printk(&DAT_002c3740,atbm_log,uVar10);
    return 0xffffffea;
  }
LAB_0016e274:
  uVar4 = param_2[5];
  if (1 < uVar4) {
    printk(&DAT_002c3770,atbm_log,uVar4);
    return 0xffffffea;
  }
  if ((uVar9 & (uVar4 ^ 1) & (uint)(uVar2 == 3)) != 0) {
    printk(&DAT_002c37a0,atbm_log,0,1,3);
    return 0xffffffea;
  }
  iVar7 = atbm_get_packet_length(uVar2,uVar3,uVar11);
  if (iVar7 < 0) {
    printk(&DAT_002c37f0,atbm_log,iVar7);
    return 0xffffffea;
  }
  local_160 = param_2[7];
  if (10 < local_160) {
    printk(&DAT_002c3820,atbm_log);
    return 0xffffffea;
  }
  if (iVar7 == 99999) {
    *(undefined4 *)(param_1 + 0x1314) = 1000;
    ucWriteEfuseFlag = 1;
LAB_0016e504:
    lVar8 = *(long *)(param_1 + 0x530);
    *(uint *)(param_1 + 0x1308) = uVar1;
    *(undefined4 *)(param_1 + 0x130c) = 1;
    *(undefined4 *)(param_1 + 0x1310) = 0x15;
    *(undefined4 *)(param_1 + 0x1318) = 0;
    if ((lVar8 != 0) || (lVar8 = *(long *)(param_1 + 0x538), lVar8 != 0)) {
      down(param_1 + 0x9b0);
      mutex_lock(param_1 + 0x598);
      *(undefined1 *)(param_1 + 0x131c) = 1;
      *(undefined1 *)(param_1 + 0x131d) = 1;
      *(undefined1 *)(param_1 + 0x131e) = 1;
      txevm_total = 0;
      atbm_test_rx_cnt = 0;
      atbm_etf_PT_test_config(param_2 + 8);
      if (chipversion == 0x49) {
        atbm_get_chip_crystal_type(param_1);
      }
      iVar7 = wsm_start_tx_v2(param_1,*(undefined8 *)(lVar8 + 0x898));
      if (iVar7 != 0) {
        up(param_1 + 0x9b0);
        printk(&DAT_002c3850,atbm_log,"atbm_internal_start_tx",0x24aa);
      }
      mutex_unlock(param_1 + 0x598);
    }
    return 0;
  }
  if (iVar7 == 0x1869e) {
    *(undefined4 *)(param_1 + 0x1314) = 1000;
    ucWriteEfuseFlag = 0;
    goto LAB_0016e504;
  }
  if (iVar7 == 0) {
    iVar7 = 0x400;
  }
  printk(&DAT_002c3878,atbm_log);
  atbm_ETF_PHY_TxRxParamInit(auStack_128);
  atbm_etf_tx_rx_param_config(auStack_124,uVar1,uVar2,uVar3,uVar11,uVar10,uVar4);
  if ((uVar2 < 2) && (local_160 - 6 < 2 && uVar3 == 0)) {
    g_SrrcOfdm_6M_mcs0 = 1;
  }
  else {
    g_SrrcOfdm_6M_mcs0 = 0;
  }
  local_8 = local_160;
  if ((local_160 == 0) || (g_DutyCycle != 1)) {
    local_100 = iVar7;
    iVar7 = atbm_get_packet_interval_us(uVar2,uVar3,uVar11);
    local_fc = 0;
    if (*(int *)(auStack_128 + (long)(g_DutyCycle + -1) * 4 + -0x28) != 0) {
      local_fc = iVar7 / *(int *)(auStack_128 + (long)(g_DutyCycle + -1) * 4 + -0x28);
    }
  }
  else {
    local_100 = 0x400;
    if (local_11c == 1) {
      local_fc = 3;
    }
    else {
      local_fc = 6;
    }
  }
  *(uint *)(param_1 + 0x1308) = uVar1;
  g_SrrcOfdmChannel = (undefined1)uVar1;
  g_Channel = uVar1;
  if (uVar11 == 1) {
    *(undefined4 *)(param_1 + 0x130c) = 2;
    lVar8 = *(long *)(param_1 + 0x530);
LAB_0016e3bc:
    if (lVar8 == 0) {
      lVar8 = *(long *)(param_1 + 0x538);
      goto LAB_0016e7c8;
    }
LAB_0016e3c4:
    mutex_lock(param_1 + 0x598);
    if ((local_160 - 1 < 2) &&
       (iVar7 = wsm_write_mib(param_1,0x1066,&local_160,4,*(undefined4 *)(lVar8 + 0x178)),
       iVar7 != 0)) {
                    /* WARNING: Does not return */
      pcVar5 = (code *)SoftwareBreakpoint(0x800,0x16e3fc);
      (*pcVar5)();
    }
    local_158 = 0;
    local_156 = (undefined2)*(undefined4 *)(param_1 + 0x1308);
    local_154 = *(undefined4 *)(param_1 + 0x130c);
    local_157 = 0x80;
    iVar7 = wsm_set_chantype_func(param_1,&local_158,0);
    if (iVar7 != 0) {
      printk(&DAT_002c3560,atbm_log,iVar7);
    }
    mutex_unlock(param_1 + 0x598);
  }
  else {
    iVar7 = 0;
    if (bVar6) {
      iVar7 = uVar10 + 1;
    }
    *(int *)(param_1 + 0x130c) = iVar7;
    if (((*(int *)(param_1 + 0x1440) != 0x30) || (0x81 < uVar1 - 0x24)) ||
       ((uVar2 != 1 || (int)uVar3 < 5 && ((int)uVar2 < 2 || (int)uVar3 < 4)))) {
      lVar8 = *(long *)(param_1 + 0x530);
      goto LAB_0016e3bc;
    }
    local_18 = 1;
    bVar6 = ((uVar1 & 7) - 4 & 0xff) < 2;
    if (bVar6) {
      *(undefined4 *)(param_1 + 0x130c) = 3;
    }
    else {
      *(undefined4 *)(param_1 + 0x130c) = 2;
    }
    local_14 = (uint)!bVar6;
    lVar8 = *(long *)(param_1 + 0x530);
    local_15c = 1;
    if ((lVar8 != 0) || (lVar8 = *(long *)(param_1 + 0x538), lVar8 != 0)) {
      mutex_lock(param_1 + 0x598);
      iVar7 = wsm_write_mib(param_1,0x106c,&local_15c,4,*(undefined4 *)(lVar8 + 0x178));
      if (iVar7 != 0) {
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(0x800,0x16e87c);
        (*pcVar5)();
      }
      mutex_unlock(param_1 + 0x598);
      lVar8 = *(long *)(param_1 + 0x530);
      goto LAB_0016e3bc;
    }
    lVar8 = 0;
    if (*(long *)(param_1 + 0x540) != 0) goto LAB_0016e3bc;
    lVar8 = 0;
LAB_0016e7c8:
    if (lVar8 != 0) goto LAB_0016e3c4;
    lVar8 = *(long *)(param_1 + 0x540);
    if (lVar8 == 0) goto LAB_0016e474;
  }
  if ((local_160 - 3 < 8) &&
     (iVar7 = wsm_write_mib(param_1,0x1066,&local_160,4,*(undefined4 *)(lVar8 + 0x178)), iVar7 != 0)
     ) {
                    /* WARNING: Does not return */
    pcVar5 = (code *)SoftwareBreakpoint(0x800,0x16e8bc);
    (*pcVar5)();
  }
LAB_0016e474:
  mutex_lock(param_1 + 0x598);
  ETF_bStartTx = 1;
  mutex_unlock(param_1 + 0x598);
  atbm_wlan_get_freq_value(local_120,auStack_124);
  if (*(int *)(param_1 + 0x1440) == 0x5c || *(int *)(param_1 + 0x1440) == 0x30) {
    FUN_001698e0(uVar11,uVar2,uVar3);
  }
  atbm_ETF_PHY_Start_Tx_Step1(auStack_128);
  atbm_ETF_PHY_Start_Tx_Step2(auStack_128);
  if (local_160 - 3 < 8) {
    g_CertSRRCFlag = 1;
    atbm_ETF_OceanusChip_PHY_RF_TX_Force_Set(5,1);
    atbm_CertifiRegConfig_SRRC(1,uVar2,local_160,uVar11);
  }
  WiFiMode = local_11c;
  OFDMMode = uStack_118;
  ChBW = local_114;
  RateIndex = local_10c;
  return 0;
}

