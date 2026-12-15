// 功能：实现 nmea_gen_add：设置、写入或发送数据；包含循环遍历，读写参数对象字段。
// 名称：nmea_gen_add
// 地址：0x12e0c
// 组件：libnmea.so.0.5.3
// 反编译器：Ghidra 12.2

void nmea_gen_add(int param_1,undefined4 param_2)

{
  int iVar1;

  do {
    iVar1 = param_1;
    param_1 = *(int *)(iVar1 + 0x14);
  } while (param_1 != 0);
  *(undefined4 *)(iVar1 + 0x14) = param_2;
  return;
}
