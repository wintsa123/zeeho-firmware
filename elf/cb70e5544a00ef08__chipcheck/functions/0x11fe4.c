// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001134c、FUN_00011dcc、FUN_00011cf0、FUN_00011908、FUN_0001129c，操作全局量 DAT_000241ac，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_00011fe4
// 地址：0x11fe4
// 组件：chipcheck
// 反编译器：Ghidra 12.2

void FUN_00011fe4(byte *param_1)

{
  bool bVar1;
  byte *pbVar2;

  pbVar2 = *(byte **)(*(int *)(param_1 + 0x18) + 8);
  if ((char)*pbVar2 < '\0') {
    *param_1 = (*pbVar2 & 7) + 1;
    *param_1 = *param_1 & 7;
    param_1[3] = 1;
  }
  param_1[1] = *pbVar2 >> 3 & 7;
  switch(pbVar2[1] & 0xf) {
  case 1:
  case 2:
  case 4:
    bVar1 = true;
    break;
  case 3:
    bVar1 = true;
    break;
  default:
    bVar1 = false;
    break;
  case 0xf:
    bVar1 = false;
    FUN_0001134c(*(undefined4 *)(param_1 + 0x18),4);
    FUN_00011dcc(*(undefined4 *)(param_1 + 0x18));
  }
  if (bVar1) {
    FUN_0001134c(*(undefined4 *)(param_1 + 0x18),4);
    FUN_00011cf0(*(undefined4 *)(param_1 + 0x18));
  }
  if (param_1[3] != 0) {
    FUN_00011908(DAT_000241ac);
    param_1[3] = 0;
  }
  FUN_0001129c(*(undefined4 *)(param_1 + 0x18));
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  return;
}
