// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0002e84c、memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00018b7c
// 地址：0x18b7c
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int FUN_00018b7c(undefined4 param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
                undefined4 param_6,uint param_7,uint param_8,void *param_9,undefined4 param_10,
                undefined4 param_11,undefined4 param_12,undefined4 *param_13,uint *param_14)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint local_2c [2];

  if ((param_13 == (undefined4 *)0x0) || (*param_14 < 0x128)) {
    *param_14 = 0x128;
    return -0xe;
  }
  *param_13 = param_1;
  param_13[1] = param_2;
  param_13[2] = param_3;
  param_13[3] = param_4;
  param_13[4] = param_5;
  param_13[5] = param_6;
  param_13[6] = param_8;
  param_13[7] = param_7;
  param_13[8] = param_12;
  param_13[9] = param_11;
  if (param_9 == (void *)0x0) {
    if (param_2 == -1 || param_3 == -1) {
      puVar3 = param_13 + 9;
      do {
        puVar3 = puVar3 + 1;
        *puVar3 = param_5;
      } while (puVar3 != param_13 + 0x49);
      iVar1 = 0x4a;
    }
    else {
      puVar3 = param_13 + 9;
      do {
        if ((param_7 & 1) == 0) {
          uVar2 = param_6;
        }
        else {
          uVar2 = param_5;
        }
        param_7 = param_7 >> 1 | param_8 << 0x1f;
        puVar3 = puVar3 + 1;
        *puVar3 = uVar2;
        param_8 = param_8 >> 1;
      } while (param_13 + 0x49 != puVar3);
      iVar1 = 0x4a;
    }
  }
  else {
    iVar1 = FUN_0002e84c(param_1,local_2c,0);
    if (iVar1 != 0) {
      return iVar1;
    }
    memcpy(param_13 + 10,param_9,local_2c[0] << 3);
    iVar1 = (local_2c[0] & 0x1fffffff) * 2 + 10;
  }
  *param_14 = iVar1 << 2;
  return 0;
}
