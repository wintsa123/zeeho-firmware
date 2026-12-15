// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 PTR_FUN_0001ed98_1_0003c72c，根据条件分支处理，读写参数对象字段，使用常量 0xffffffff。
// 名称：FUN_0001c538
// 地址：0x1c538
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_0001c538(undefined4 *param_1,undefined4 param_2,int param_3)

{
  byte bVar1;

  *param_1 = &PTR_FUN_0001ed98_1_0003c72c;
  param_1[1] = 1;
  param_1[7] = &QArrayData::shared_null;
  param_1[8] = &QArrayData::shared_null;
  param_1[9] = &QArrayData::shared_null;
  param_1[10] = &QArrayData::shared_null;
  if (param_3 == 0) {
    bVar1 = *(byte *)(param_1 + 0xb) & 0xfd;
    param_1[4] = param_2;
  }
  else {
    bVar1 = *(byte *)(param_1 + 0xb) | 2;
    param_1[4] = param_3;
  }
  *(byte *)(param_1 + 0xb) = bVar1;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  *(byte *)(param_1 + 0xb) = *(byte *)(param_1 + 0xb) | 1;
  param_1[0xc] = 0xffffffff;
  param_1[0xd] = 0xffffffff;
  return;
}
