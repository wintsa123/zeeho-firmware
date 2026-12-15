// 功能：实现 rtw_secmicsetkey：处理相关业务逻辑；包含循环遍历，读写参数对象字段。
// 名称：rtw_secmicsetkey
// 地址：0x1553e
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_secmicsetkey(uint *param_1,byte *param_2)

{
  byte *pbVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;

  uVar2 = 0;
  uVar4 = 0;
  pbVar1 = param_2;
  do {
    uVar4 = uVar4 | (uint)*pbVar1 << (uVar2 & 0xff);
    uVar2 = uVar2 + 8;
    pbVar1 = pbVar1 + 1;
  } while (uVar2 != 0x20);
  *param_1 = uVar4;
  uVar3 = 0;
  uVar2 = 0;
  pbVar1 = param_2 + 4;
  do {
    uVar2 = uVar2 | (uint)*pbVar1 << (uVar3 & 0xff);
    uVar3 = uVar3 + 8;
    pbVar1 = pbVar1 + 1;
  } while (uVar3 != 0x20);
  param_1[1] = uVar2;
  param_1[2] = uVar4;
  param_1[3] = uVar2;
  param_1[5] = 0;
  param_1[4] = 0;
  return;
}
