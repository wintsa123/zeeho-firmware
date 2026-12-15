// 功能：实现 putZone：设置、写入或发送数据；调用 putDomainNameAsLabels，根据条件分支处理，读写参数对象字段。
// 名称：putZone
// 地址：0x153524
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined1 *
putZone(int param_1,undefined4 param_2,undefined1 *param_3,undefined4 param_4,undefined2 param_5)

{
  undefined1 *puVar1;

  puVar1 = (undefined1 *)putDomainNameAsLabels();
  if ((puVar1 == (undefined1 *)0x0) || (param_3 < puVar1 + 4)) {
    return (undefined1 *)0x0;
  }
  puVar1[2] = (char)param_5;
  puVar1[3] = (char)((ushort)param_5 >> 8);
  *puVar1 = 0;
  puVar1[1] = 6;
  *(short *)(param_1 + 4) = *(short *)(param_1 + 4) + 1;
  return puVar1 + 4;
}
