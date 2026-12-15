// 功能：处理 GapSspNotificationInd。
// 名称：handleGapSspNotificationInd
// 地址：0x135b5c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void handleGapSspNotificationInd
               (undefined4 param_1,uint param_2,uint param_3,undefined4 param_4,undefined4 param_5,
               undefined4 param_6,undefined4 param_7,undefined1 param_8)

{
  uint param3;
  int iVar1;
  undefined2 *puVar2;
  undefined4 uVar3;
  uint local_38;
  uint local_34;
  int local_2c;

  local_2c = __stack_chk_guard;
  local_38 = param_2;
  local_34 = param_3;
  hfp_cancle_tid(&local_38);
  iVar1 = ap_is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    param3 = local_34 >> 0x10;
    iVar1 = __tls_get_addr(&PTR_0046c7b8);
    snprintf((char *)(iVar1 + 0xdc),0x14,"%04X%02X%06X",param3,local_34 & 0xff,local_38);
    __android_log_print(4,"gocgap",
                        "%s cod:0x%X addr:%s addrType:%d name:%s authRequire:0x%X number:%d",
                        "handleGapSspNotificationInd",param_1,(char *)(iVar1 + 0xdc),param_8,param_4
                        ,param_6,param_7);
  }
  iVar1 = FUN_001335c4(local_38,local_34);
  if (iVar1 == 0) {
    puVar2 = (undefined2 *)CsrPmemAlloc(0x10);
    *(undefined1 *)(puVar2 + 1) = 1;
    *puVar2 = 0x10;
    *(uint *)(puVar2 + 2) = local_38;
    *(uint *)(puVar2 + 4) = local_34;
    *(undefined1 *)(puVar2 + 7) = 0;
    *(undefined1 *)((int)puVar2 + 0xd) = 1;
    *(undefined1 *)(puVar2 + 6) = 1;
    CsrSchedMessagePut(CSR_BT_SC_IFACEQUEUE,0x102,puVar2);
  }
  else {
    iVar1 = ap_is_log_enable();
    if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
      uVar3 = read_pair_list_count();
      __android_log_print(4,"gocgap",
                          "paired devices more than %d,and current have no idle device in pairlist",
                          uVar3);
    }
    puVar2 = (undefined2 *)CsrPmemAlloc(0x10);
    *(undefined1 *)(puVar2 + 1) = 0;
    *puVar2 = 0x10;
    *(uint *)(puVar2 + 2) = local_38;
    *(uint *)(puVar2 + 4) = local_34;
    *(undefined1 *)(puVar2 + 7) = 0;
    *(undefined1 *)((int)puVar2 + 0xd) = 1;
    *(undefined1 *)(puVar2 + 6) = 1;
    CsrSchedMessagePut(CSR_BT_SC_IFACEQUEUE,0x102,puVar2);
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
