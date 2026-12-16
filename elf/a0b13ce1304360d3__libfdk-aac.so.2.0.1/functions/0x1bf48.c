// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a4730、FUN_000a4688、LZCOUNT、FUN_00013928、FUN_0009724c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001bf48
// 地址：0x1bf48
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_0001bf48(int param_1,int param_2)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  uint local_14 [2];

  if (param_1 == 0) {
    return;
  }
  if ((param_2 < 1) || (*(int *)(param_1 + 0x4a8) < 1)) {
    uVar3 = 0;
  }
  else {
    uVar1 = FUN_000a4730(*(undefined4 *)(param_1 + 0x494),*(int *)(param_1 + 0x4a8) * 1000);
    uVar2 = FUN_000a4688(uVar1,param_2,local_14);
    if ((int)local_14[0] < 0) {
      if ((int)local_14[0] < -0x1f) {
        uVar3 = ~uVar2 >> 0x1f;
      }
      else {
        uVar3 = (int)uVar2 >> (-local_14[0] & 0xff);
        if (((1 << (-local_14[0] & 0xff)) - 1U & uVar2) != 0) {
          uVar3 = uVar3 + 1;
        }
      }
    }
    else if ((int)local_14[0] < LZCOUNT(uVar2 ^ (int)uVar2 >> 0x1f)) {
      uVar3 = uVar2 << (local_14[0] & 0xff);
      if ((int)uVar3 < -0x7fffffff) {
        uVar3 = 0x80000001;
      }
    }
    else {
      uVar3 = 0x80000001;
      if (0 < (int)uVar2) {
        uVar3 = 0x7fffffff;
      }
    }
  }
  FUN_00013928(*(undefined4 *)(param_1 + 0xe0c),4,uVar3);
  FUN_0009724c(*(undefined4 *)(param_1 + 0xe50),0x10,uVar3);
  return;
}
