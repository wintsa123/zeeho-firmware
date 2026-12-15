// 功能：iAP 发送数据命令：校验 iAP 使能位，解析十进制长度（1..0xfec）与数据指针后调用 iap_send_data_packet；无参数时发送空包。
// 名称：FUN_0003ba88
// 地址：0x3ba88
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0003ba88(undefined4 param_1,int param_2)

{
  short sVar1;
  uint uVar2;
  int iVar3;
  undefined1 auStack_16 [2];
  undefined4 local_14;

  if (-1 < (short)theAPP._12_2_) {
    return 0x53;
  }
  if (param_2 == 0) {
    iap_send_data_packet(0);
    return 0x50;
  }
  uVar2 = cmdGetParameterLen();
  if ((uVar2 < 4) && (iVar3 = is_digital_string(param_1,uVar2), iVar3 != 0)) {
    sVar1 = str2dec(param_1,uVar2);
    cmdGetSubParameter(1,param_1,param_2,&local_14,auStack_16);
    if ((ushort)(sVar1 - 1U) < 0xfec) {
      iap_send_data_packet(local_14,sVar1);
      return 0x50;
    }
  }
  return 0x52;
}
