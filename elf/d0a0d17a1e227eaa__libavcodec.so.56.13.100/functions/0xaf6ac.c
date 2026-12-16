// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000af6ac
// 地址：0xaf6ac
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_000af6ac(undefined1 *param_1,int param_2,int param_3,int param_4,int param_5,
                 undefined1 param_6,undefined1 param_7)

{
  byte *pbVar2;
  byte *pbVar1;
  undefined1 uVar3;

  if (param_4 < 1) {
    return;
  }
  pbVar2 = (byte *)(param_3 + param_4 * param_5);
  do {
    pbVar1 = pbVar2 + 1;
    if ((char)*pbVar2 < '\0') {
      uVar3 = param_6;
    }
    else {
      uVar3 = param_7;
    }
    *param_1 = uVar3;
    if ((int)((uint)*pbVar2 << 0x19) < 0) {
      uVar3 = param_6;
    }
    else {
      uVar3 = param_7;
    }
    param_1[1] = uVar3;
    if ((int)((uint)*pbVar2 << 0x1a) < 0) {
      uVar3 = param_6;
    }
    else {
      uVar3 = param_7;
    }
    param_1[2] = uVar3;
    if ((int)((uint)*pbVar2 << 0x1b) < 0) {
      uVar3 = param_6;
    }
    else {
      uVar3 = param_7;
    }
    param_1[3] = uVar3;
    if ((int)((uint)*pbVar2 << 0x1c) < 0) {
      uVar3 = param_6;
    }
    else {
      uVar3 = param_7;
    }
    param_1[4] = uVar3;
    if ((int)((uint)*pbVar2 << 0x1d) < 0) {
      uVar3 = param_6;
    }
    else {
      uVar3 = param_7;
    }
    param_1[5] = uVar3;
    if ((int)((uint)*pbVar2 << 0x1e) < 0) {
      uVar3 = param_6;
    }
    else {
      uVar3 = param_7;
    }
    param_1[6] = uVar3;
    if ((int)((uint)*pbVar2 << 0x1f) < 0) {
      uVar3 = param_6;
    }
    else {
      uVar3 = param_7;
    }
    param_1[7] = uVar3;
    param_1 = param_1 + param_2;
    pbVar2 = pbVar1;
  } while ((byte *)(param_3 + param_4 + param_4 * param_5) != pbVar1);
  return;
}
