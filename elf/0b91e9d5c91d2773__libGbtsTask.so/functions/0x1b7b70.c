// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 ap_is_log_enable、get_log_level、__android_log_print、dm_hci_ulp_set_advertise_enable_req、FUN_001b763c，使用字符串 "BtCmLeAdvertiseProcedure whitelistAddrCount:%…"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：FUN_001b7b70
// 地址：0x1b7b70
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_001b7b70(int param_1,int param_2)

{
  undefined4 *puVar1;
  bool bVar2;
  byte bVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  uint uVar7;
  code *pcVar8;
  code *pcVar9;
  int local_3c;
  uint local_38;
  uint local_34;
  uint local_30;
  undefined4 local_2c;
  undefined1 local_28 [4];
  int local_24;

  local_3c = 0;
  local_24 = __stack_chk_guard;
  iVar4 = ap_is_log_enable();
  if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
    __android_log_print(4,&DAT_002fd634,
                        "BtCmLeAdvertiseProcedure whitelistAddrCount:%d,scanResponseDataLength:%d,advertisingDataLength:%d,mode:%d"
                        ,*(undefined2 *)(param_2 + 0x20),*(undefined1 *)(param_2 + 0x10),
                        *(undefined1 *)(param_2 + 8),*(undefined1 *)(param_2 + 6));
  }
  if (*(short *)(param_2 + 0x20) == 0) {
    if (*(char *)(param_2 + 0x10) == '\0') {
      bVar3 = *(byte *)(param_2 + 8);
      uVar7 = (uint)bVar3;
      if (uVar7 == 0) {
        pcVar9 = (code *)(*(byte *)(param_2 + 7) & 1);
        if ((*(byte *)(param_2 + 7) & 1) == 0) {
          if (*(byte *)(param_2 + 6) - 1 < 2) {
            dm_hci_ulp_set_advertise_enable_req(1,&local_3c);
            pcVar9 = (code *)0x220a;
            pcVar8 = (code *)&DAT_001b7a3d;
          }
          else {
            pcVar8 = pcVar9;
            if (*(byte *)(param_2 + 6) == 4) {
              FUN_001b763c(*(undefined2 *)(param_2 + 2),*(undefined2 *)(param_2 + 4),pcVar9,
                           *(undefined1 *)(param_1 + 0x7d2),*(undefined1 *)(param_1 + 0x7d3),pcVar9,
                           0xc);
            }
          }
        }
        else {
          local_38 = uVar7;
          local_34 = uVar7;
          local_30 = uVar7;
          uVar5 = gap_get_local_address();
          local_28._0_2_ = ZEXT12(bVar3);
          local_2c = uVar7;
          bdaddr_to_hex(uVar5,&local_2c);
          puVar6 = (undefined4 *)(local_28 + 1);
          do {
            puVar1 = (undefined4 *)((int)puVar6 + -1);
            *(undefined1 *)puVar6 = *(undefined1 *)puVar1;
            puVar6 = puVar1;
          } while (puVar1 != &local_2c);
          local_2c = CONCAT22(local_2c._2_2_,0xc300);
          local_2c = CONCAT31(local_2c._1_3_,0xc2);
          hex_to_addr(puVar1,&local_34);
          *(undefined1 *)(param_2 + 0x1c) = 2;
          iVar4 = ap_is_log_enable();
          if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
            __android_log_print(4,&DAT_002fd634,"req->advertisingType = 2");
          }
          dm_hci_ulp_set_advertising_parameters_req
                    (*(undefined2 *)(param_2 + 0x18),*(undefined2 *)(param_2 + 0x1a),
                     *(undefined1 *)(param_2 + 0x1c),1,&local_38,*(undefined1 *)(param_2 + 0x1d),
                     *(undefined1 *)(param_2 + 0x1e),&local_3c);
          pcVar9 = (code *)0x2206;
          *(byte *)(param_2 + 7) = *(byte *)(param_2 + 7) & 0xfe;
          pcVar8 = (code *)&LAB_001b8278_1;
        }
      }
      else {
        dm_hci_ulp_set_advertising_data_req(uVar7,*(undefined4 *)(param_2 + 0xc),&local_3c);
        *(undefined1 *)(param_2 + 8) = 0;
        pcVar9 = (code *)0x2208;
        pcVar8 = FUN_001b8320 + 1;
      }
    }
    else {
      dm_hci_ulp_set_scan_response_data_req
                (*(char *)(param_2 + 0x10),*(undefined4 *)(param_2 + 0x14),&local_3c);
      *(undefined1 *)(param_2 + 0x10) = 0;
      pcVar9 = (code *)0x2209;
      pcVar8 = FUN_001b83b0 + 1;
    }
  }
  else {
    dm_hci_ulp_clear_white_list_req(&local_3c);
    pcVar9 = (code *)0x2210;
    pcVar8 = FUN_001b815c + 1;
  }
  bVar2 = local_3c != 0;
  if (bVar2) {
    CsrBtCmCallbackSendSimpleBlock(param_1,DM_IFACEQUEUE,4,pcVar9,param_2,local_3c,pcVar8);
  }
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(bVar2);
  }
  return;
}
