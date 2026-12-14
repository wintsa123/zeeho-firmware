// 功能：实现 ioctl_SendChallenge：设置、写入或发送数据；调用 atapiSendKey，读写参数对象字段。
// 名称：ioctl_SendChallenge
// 地址：0x112c0
// 组件：libservo_atapi.so
// 反编译器：Ghidra 12.2

void ioctl_SendChallenge(int *param_1,undefined4 *param_2)

{
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined2 local_14;
  undefined2 uStack_12;

  uStack_1c = *param_2;
  uStack_18 = param_2[1];
  local_20 = 0xe00;
  _local_14 = CONCAT22((short)((uint)*(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc)
                              >> 0x10),*(undefined2 *)(param_2 + 2));
  atapiSendKey(0,*param_1 << 6 | 1,0,&local_20,0x10);
  return;
}
