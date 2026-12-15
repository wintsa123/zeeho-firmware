// 功能：处理 GapSspCompareInd。
// 名称：handleGapSspCompareInd
// 地址：0x135ce8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void handleGapSspCompareInd
               (undefined4 param_1,uint param_2,uint param_3,undefined4 param_4,undefined4 param_5,
               undefined4 param_6,undefined4 param_7,undefined1 param_8)

{
  uint param3;
  int iVar1;
  undefined2 *puVar2;
  uint local_48;
  uint local_44;
  char local_40 [20];
  int local_2c;

  local_2c = __stack_chk_guard;
  local_48 = param_2;
  local_44 = param_3;
  iVar1 = ap_is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    param3 = local_44 >> 0x10;
    iVar1 = __tls_get_addr(&PTR_0046c7b8);
    snprintf((char *)(iVar1 + 0xdc),0x14,"%04X%02X%06X",param3,local_44 & 0xff,local_48);
    __android_log_print(4,"gocgap",
                        "%s cod:0x%X addr:%s addrType:%d name:%s authRequire:0x%X number:%d\n",
                        "handleGapSspCompareInd",param_1,(char *)(iVar1 + 0xdc),param_8,param_4,
                        param_6,param_7);
  }
  ap_send_pair_state(&local_48,param_1,param_4,3,1);
  iVar1 = ap_is_paired_answer_by_ap();
  if (iVar1 == 0) {
    puVar2 = (undefined2 *)CsrPmemAlloc(0x10);
    *(undefined1 *)(puVar2 + 1) = 1;
    *puVar2 = 0x11;
    *(uint *)(puVar2 + 2) = local_48;
    *(uint *)(puVar2 + 4) = local_44;
    *(undefined1 *)(puVar2 + 7) = 0;
    *(undefined1 *)((int)puVar2 + 0xd) = 1;
    *(undefined1 *)(puVar2 + 6) = 1;
    CsrSchedMessagePut(CSR_BT_SC_IFACEQUEUE,0x102,puVar2);
  }
  else {
    iVar1 = ap_is_log_enable();
    if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
      __android_log_print(4,"gocgap","sspcompareind this pair must be answered by ap");
    }
    local_40[0] = '\0';
    local_40[1] = '\0';
    local_40[2] = '\0';
    local_40[3] = '\0';
    local_40[4] = '\0';
    local_40[5] = '\0';
    local_40[6] = '\0';
    local_40[7] = '\0';
    local_40[8] = '\0';
    local_40[9] = '\0';
    local_40[10] = '\0';
    local_40[0xb] = '\0';
    local_40[0xc] = '\0';
    local_40[0xd] = '\0';
    local_40[0xe] = '\0';
    local_40[0xf] = '\0';
    local_40[0x10] = '\0';
    local_40[0x11] = '\0';
    local_40[0x12] = '\0';
    local_40[0x13] = '\0';
    sprintf(local_40,"%06d",param_7);
    ap_send_pair_key(&local_48,4,local_40);
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
