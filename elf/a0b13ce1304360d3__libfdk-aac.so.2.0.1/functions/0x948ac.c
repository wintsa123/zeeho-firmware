// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008bf90、FUN_0008c594、FUN_000a8b30、FUN_0008e094，操作全局量 LAB_000948d2，根据条件分支处理，包含循环遍历。
// 名称：FUN_000948ac
// 地址：0x948ac
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_000948ac(int *param_1,int *param_2,undefined4 param_3,undefined4 *param_4,
                 undefined4 param_5,undefined4 param_6,int *param_7,byte *param_8,undefined4 param_9
                 ,undefined4 param_10,int param_11,undefined4 param_12)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  int *piVar5;
  int *piVar4;
  undefined4 uVar6;

  bVar1 = param_8[1];
  bVar2 = *param_8;
  if (param_1[0xe] == 0) {
    uVar6 = 0;
    if (bVar1 != 0) {
      if (param_7[*param_7 + 1] <= (int)((uint)bVar2 + param_1[0xf])) {
        param_1[0xe] = 1;
        iVar3 = *param_1;
        uVar6 = 0;
        goto joined_r0x00094964;
      }
      goto LAB_000948d2;
    }
  }
  else {
    param_1[0xe] = 0;
    if ((bVar1 == 0) || ((int)((uint)bVar2 + param_1[0xf]) < param_7[*param_7 + 1])) {
LAB_000948d2:
      uVar6 = 1;
    }
    else {
      uVar6 = 1;
      param_1[0xe] = 1;
    }
  }
  iVar3 = *param_1;
joined_r0x00094964:
  if (iVar3 != 0) {
    FUN_0008bf90(param_1 + 0x216,param_1 + 0x14,param_1 + 0x18,param_1 + 0x5c,param_1[0xc],
                 param_1[5] + param_1[0xc],uVar6,param_2);
  }
  if (param_11 == 2) {
    FUN_0008c594(param_1 + 0x93,param_1 + 0x14,param_1 + 0x10,param_1 + 0x5c,param_7,param_8,param_4
                 ,param_5,param_9,param_10,param_6,param_1 + 0x1c);
  }
  else {
    *param_4 = 0;
    FUN_000a8b30(param_5,param_10);
  }
  FUN_0008e094(param_1 + 0x1d2,param_7,param_3,param_1 + 0x14,param_1 + 0x5c,*param_4,param_1[10],
               param_1[5],uVar6,param_1 + 0x238,param_12);
  iVar3 = param_1[0x235];
  if (0 < iVar3) {
    param_1 = param_1 + 0x237;
    piVar4 = param_2;
    do {
      piVar5 = piVar4 + 1;
      param_1 = param_1 + 1;
      *param_1 = *piVar4;
      piVar4 = piVar5;
    } while (piVar5 != param_2 + iVar3);
  }
  return;
}
