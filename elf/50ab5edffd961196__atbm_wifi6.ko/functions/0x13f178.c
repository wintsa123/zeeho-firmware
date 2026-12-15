// 功能：功能未能确认；可见对 _mcount、printk 的调用。
// rea decompile_all
// name: etf_v2_scan_end
// address: 0x13f178
// body: available
// range: 0x13f178-0x13f4d3 inclusive
// range: 0x13f4d8-0x13f4f3 inclusive
// range: 0x13f4f8-0x13f947 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void etf_v2_scan_end(long param_1,undefined8 param_2)

{
  undefined1 *puVar1;
  int iVar2;
  undefined8 uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  long lVar7;
  long lVar8;
  undefined4 uVar9;
  uint uVar10;
  uint uVar11;
  undefined2 uVar12;
  ulong uVar13;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined4 local_28;
  undefined8 local_20 [3];
  undefined4 local_8;
  
  _mcount();
  if (*(char *)(param_1 + 0x131e) == '\0') {
LAB_0013f1b4:
    atbm_test_rx_cnt = 0;
  }
  else {
    printk(&DAT_002bc830,atbm_log,"etf_rx_status_get",0x31e9);
    lVar7 = atbm_mem_alloc(0x18,0x24000c0);
    if (lVar7 == 0) {
      printk(&DAT_002bc840,atbm_log,"etf_rx_status_get");
      goto LAB_0013f1b4;
    }
    lVar8 = *(long *)(param_1 + 0x530);
    if ((lVar8 != 0) || (lVar8 = *(long *)(param_1 + 0x538), lVar8 != 0)) {
      iVar5 = wsm_read_mib(param_1,0x103f,lVar7,0x18,*(undefined4 *)(lVar8 + 0x178));
      uVar4 = *(uint *)(lVar7 + 0x14);
      if (uVar4 == 0) {
        printk(&DAT_002bc858,atbm_log,"etf_rx_status_get");
        atbm_mem_free(lVar7);
        if (iVar5 == 0) goto LAB_0013f1bc;
      }
      else {
        if (iVar5 == 0) {
          uVar10 = *(uint *)(lVar7 + 0xc);
          uVar6 = *(uint *)(lVar7 + 0x10);
          goto LAB_0013f570;
        }
        printk(&DAT_002bc878,atbm_log,"etf_rx_status_get");
        atbm_mem_free(lVar7);
      }
      goto LAB_0013f1b4;
    }
    uVar4 = *(uint *)(lVar7 + 0x14);
    uVar10 = *(uint *)(lVar7 + 0xc);
    uVar6 = *(uint *)(lVar7 + 0x10);
    if (uVar4 == 0) {
      printk(&DAT_002bc858,atbm_log,"etf_rx_status_get");
      atbm_mem_free(lVar7);
    }
    else {
LAB_0013f570:
      uVar11 = 0;
      if (uVar4 != 0) {
        uVar11 = uVar10 / uVar4;
      }
      uVar4 = -(uVar6 >> 0xf & 1) & 0xfffc0000 | (uVar6 & 0xffff) << 2;
      _DAT_002d0d70 = CONCAT44(uVar11,DAT_002d0d70);
      if ((uVar6 >> 7 & 1) != 0) {
        uVar4 = (uVar6 | 0xffffff00) << 2;
      }
      _DAT_002d0d78 = CONCAT44(_DAT_002d0d7c,DAT_002d0db4 + uVar4);
      atbm_mem_free(lVar7);
    }
  }
LAB_0013f1bc:
  msleep(10);
  if (atbm_test_rx_cnt < 6) {
    uVar12 = 0;
    gRxs_s = 0;
    DAT_002d0d68 = 0;
    _DAT_002d0d70 = 0;
    _DAT_002d0d78 = 0;
    _DAT_002d0d80 = 0;
    printk(&DAT_002bc898,atbm_log);
    uVar9 = 0xfffffff9;
    goto LAB_0013f5b8;
  }
  iVar5 = 0;
  if (atbm_test_rx_cnt != 0) {
    iVar5 = txevm_total / atbm_test_rx_cnt;
  }
  iVar2 = _DAT_002d0d7c + DAT_002d0db4;
  _DAT_002d0d78 = CONCAT44(iVar2,DAT_002d0d78);
  _DAT_002d0d70 = CONCAT44(DAT_002d0d74,iVar5);
  printk(&DAT_002bc8c0,atbm_log,DAT_002d0d68._4_4_,iVar2,DAT_002d0d78,iVar5,DAT_002d0d74);
  uVar4 = DAT_002d0db8;
  iVar5 = etf_config;
  if (DAT_002d0dbd == '\x02') {
    uVar10 = (uint)efuse_data_etf._2_1_;
    printk(&DAT_002bcae0,atbm_log);
  }
  else if (etf_config == 0) {
    uVar10 = (uint)efuse_data_etf._2_1_;
    printk(&DAT_002bcab8,atbm_log);
  }
  else {
    if ((DAT_002d0db8 - 1 < 0x7f) && (DAT_002d0e00 == 0)) {
      uVar10 = DAT_002d0db8 & 0xff;
      DAT_002d0e00 = 1;
      atbm_DCXOCodeWrite(param_1,DAT_002d0db8);
    }
    else {
      uVar4 = atbm_DCXOCodeRead(param_1);
      uVar10 = uVar4 & 0xff;
      uVar4 = uVar4 & 0xff;
      atbm_DCXOCodeWrite(param_1,uVar10);
    }
    printk(&DAT_002bc900,atbm_log,uVar4);
    iVar2 = DAT_002d0d68._4_4_;
    if (DAT_002d0dbc == '\x01') {
      printk(&DAT_002bc920,atbm_log,-iVar5,iVar5);
      if (iVar2 < -iVar5 || iVar5 < iVar2) {
        printk(&DAT_002bc940,atbm_log,iVar2,uVar4);
        iVar5 = 2;
      }
      else {
        printk(&DAT_002bc968,atbm_log,iVar2,uVar4);
        iVar5 = 0;
      }
    }
    else {
      if (iVar5 < DAT_002d0d68._4_4_) {
        uVar6 = uVar10 + (int)(CodeEnd - uVar4) / 2;
        uVar11 = uVar6 & 0xff;
        CodeStart = (byte)uVar10;
        printk(&DAT_002bc990,atbm_log,DAT_002d0d68._4_4_,iVar5,uVar11,uVar4);
        atbm_DCXOCodeWrite(param_1,uVar11);
        if ((uVar6 & 0xff) < 0x7e) {
          iVar5 = 1;
        }
        else {
          if ((uVar6 & 0xff) == 0xff) {
            uVar4 = (uint)CodeEnd;
            uVar10 = 0;
            iVar5 = 2;
            goto LAB_0013f2b0;
          }
          iVar5 = 2;
        }
        uVar4 = (uint)CodeEnd;
        uVar10 = 0;
      }
      else if (DAT_002d0d68._4_4_ < -iVar5) {
        uVar6 = uVar10 - (int)(uVar4 - CodeStart) / 2;
        uVar11 = uVar6 & 0xff;
        CodeEnd = (byte)uVar10;
        printk(&DAT_002bc9f0,atbm_log,DAT_002d0d68._4_4_,iVar5,uVar11,CodeStart,uVar4);
        atbm_DCXOCodeWrite(param_1,uVar11);
        uVar4 = (uint)CodeEnd;
        iVar5 = 3;
        if (2 < (uVar6 & 0xff)) {
          iVar5 = 1;
        }
        if (CodeEnd == 1) {
          iVar5 = 3;
        }
        uVar10 = 0;
      }
      else {
        DAT_002d0e00 = 0;
        printk(&DAT_002bca50,atbm_log,DAT_002d0d68._4_4_ / 1000,uVar4);
        uVar4 = (uint)CodeEnd;
        iVar5 = 0;
        uVar11 = uVar10;
      }
LAB_0013f2b0:
      uVar12 = (undefined2)uVar10;
      if ((CodeStart == uVar4) || (((uVar4 - CodeStart) + 1 & 0xfffffffd) == 0)) {
        printk(&DAT_002bca80,atbm_log,uVar11);
        uVar9 = 0xffffffff;
        goto LAB_0013f5b8;
      }
    }
    uVar12 = (undefined2)uVar10;
    if (iVar5 == 1) {
      printk(&DAT_002bcb10,atbm_log);
      msleep(100);
      atbm_test_rx_cnt = 0;
      txevm_total = 0;
      wsm_start_tx_v2(param_1,param_2);
      atbm_test_rx_cnt = 0;
      txevm_total = 0;
      return;
    }
    if (iVar5 != 0) {
      uVar9 = 0xffffffff;
      goto LAB_0013f5b8;
    }
  }
  uVar12 = (undefined2)uVar10;
  if ((DAT_002d0d9c == 0) && (DAT_002d0da0 == 0)) {
    DAT_002d0d9c = 0x10000;
    if (((byte)efuse_data_etf & 1) == 0) {
      DAT_002d0da0 = DAT_002d0db4 + -0x54;
    }
    else {
      DAT_002d0da0 = DAT_002d0db4 + -0x3c;
    }
  }
  if ((DAT_002d0d94 != 0) && (DAT_002d0d94 < DAT_002d0d70)) {
    printk(&DAT_002bcb28,atbm_log);
    uVar9 = 1;
LAB_0013f5b8:
    gRxs_s = CONCAT71(gRxs_s._1_7_,1);
    _DAT_002d0d80 = CONCAT44(uVar9,_DAT_002d0d80);
    _DAT_002d0d80 = CONCAT62(DAT_002d0d80_2,uVar12);
    printk(&DAT_002bcc40,atbm_log);
    up(param_1 + 0x9b0);
    *(undefined1 *)(param_1 + 0x131e) = 0;
    Atbm_Test_Success = 0xffffffff;
    wsm_send_result(param_1,param_2);
    atbm_test_rx_cnt = 0;
    txevm_total = 0;
    return;
  }
  if ((DAT_002d0d98 != 0) && (DAT_002d0d98 < DAT_002d0d74)) {
    printk(&DAT_002bcb50,atbm_log);
    uVar9 = 2;
    goto LAB_0013f5b8;
  }
  if (((DAT_002d0d9c != 0) && (DAT_002d0da0 != 0)) &&
     (DAT_002d0d9c < _DAT_002d0d7c || _DAT_002d0d7c < DAT_002d0da0)) {
    printk(&DAT_002bcb78,atbm_log);
    uVar9 = 3;
    goto LAB_0013f5b8;
  }
  if (((DAT_002d0da4 != 0) && (DAT_002d0da8 != 0)) &&
     (DAT_002d0da4 < DAT_002d0d78 || DAT_002d0d78 < DAT_002d0da8)) {
    printk(&DAT_002bcbb0,atbm_log);
    uVar9 = 4;
    goto LAB_0013f5b8;
  }
  printk(&DAT_002bcc58,atbm_log);
  local_40 = 0;
  uStack_38 = 0;
  local_20[0] = 0;
  local_20[1] = 0;
  local_30 = 0;
  local_28 = 0;
  local_20[2] = 0;
  local_8 = 0;
  if (ucWriteEfuseFlag != '\0') {
    printk(&DAT_002bcbe8,atbm_log);
    iVar5 = wsm_read_mib(param_1,0x103c,&local_40,0x1c,0xffffffff);
    uVar3 = uStack_38;
    if (iVar5 < 0) {
      uVar9 = 0xffffffff;
      goto LAB_0013f3a0;
    }
    if (local_40._1_1_ == '\0') {
      uVar9 = 0xfffffffd;
      goto LAB_0013f3a0;
    }
    if (uVar10 == local_40._2_1_) {
      printk(&DAT_002bcc08,atbm_log);
      uVar9 = 0;
      goto LAB_0013f3a0;
    }
    local_40._0_3_ = CONCAT12((char)uVar10,(undefined2)local_40);
    if (DAT_002d0dc0 == '\x01') {
      uStack_38._0_5_ = CONCAT41(CONCAT22(_DAT_002d0dc3,_DAT_002d0dc1),(undefined1)uStack_38);
      uStack_38._7_1_ = SUB81(uVar3,7);
      uStack_38._0_7_ = CONCAT43(CONCAT22(_DAT_002d0dc5,_DAT_002d0dc3),(undefined3)uStack_38);
    }
    uVar13 = 0;
    wsm_efuse_change_data_cmd(param_1,&local_40,0);
    printk(&DAT_002bbdb8,atbm_log,"efuse_d");
    do {
      if ((uVar13 & 0xf) == 0) {
        printk(&DAT_002b8df0,atbm_log);
      }
      lVar7 = uVar13 - 0x20;
      uVar13 = uVar13 + 1;
      printk(&DAT_002b8de0,atbm_log,*(undefined1 *)((long)local_20 + lVar7));
    } while (uVar13 != 0x1c);
    printk(&DAT_002b8df0,atbm_log);
    wsm_read_mib(param_1,0x103c,local_20,0x1c,0xffffffff);
    uVar13 = 0;
    printk(&DAT_002bbdb8,atbm_log,"efuse_bak");
    do {
      if ((uVar13 & 0xf) == 0) {
        printk(&DAT_002b8df0,atbm_log);
      }
      puVar1 = (undefined1 *)((long)local_20 + uVar13);
      uVar13 = uVar13 + 1;
      printk(&DAT_002b8de0,atbm_log,*puVar1);
    } while (uVar13 != 0x1c);
    printk(&DAT_002b8df0,atbm_log);
    iVar5 = memcmp(local_20,&local_40,0x1c);
    if (iVar5 != 0) {
      uVar9 = 0xfffffffe;
      goto LAB_0013f3a0;
    }
  }
  uVar9 = 0;
LAB_0013f3a0:
  _DAT_002d0d80 = CONCAT44(uVar9,_DAT_002d0d80);
  _DAT_002d0d80 = CONCAT62(DAT_002d0d80_2,uVar12);
  gRxs_s = CONCAT71(gRxs_s._1_7_,1);
  up(param_1 + 0x9b0);
  *(undefined1 *)(param_1 + 0x131e) = 0;
  Atbm_Test_Success = 1;
  wsm_send_result(param_1,param_2);
  atbm_test_rx_cnt = 0;
  txevm_total = 0;
  return;
}

