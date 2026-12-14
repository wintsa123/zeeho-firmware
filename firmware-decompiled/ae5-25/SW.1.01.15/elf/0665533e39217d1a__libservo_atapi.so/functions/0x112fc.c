// 功能：实现 ioctl_SendKey2：设置、写入或发送数据；调用 atapiSendKey。
// 名称：ioctl_SendKey2
// 地址：0x112fc
// 组件：libservo_atapi.so
// 反编译器：Ghidra 12.2

void ioctl_SendKey2(int *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 local_14;
  undefined1 uStack_13;
  undefined2 uStack_12;

  local_14 = 0;
  uStack_12 = 0;
  uStack_13 = 10;
  atapiSendKey(0,*param_1 << 6 | 3,0,&local_14,0xc,param_2,param_3);
  return;
}
