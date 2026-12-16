// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002d104、FUN_000a90b0、FUN_00061518、FUN_0002d134，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0002d160
// 地址：0x2d160
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_0002d160(int param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5,
                 int param_6,int param_7,undefined4 param_8,undefined4 *param_9,undefined4 param_10,
                 undefined4 param_11)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  bool bVar7;

  uVar3 = param_2 - 0x17U & 0xffffffef;
  bVar7 = uVar3 == 0;
  if (bVar7) {
    uVar3 = 8000;
  }
  iVar6 = 4;
  if (bVar7) {
    iVar4 = param_6 * uVar3;
  }
  else {
    iVar4 = 0;
  }
  do {
    uVar1 = FUN_0002d104(param_7,param_4,param_3);
    uVar1 = FUN_000a90b0(uVar1,param_11);
    iVar5 = 0xd0;
    if (param_9 != (undefined4 *)0x0) {
      *param_9 = uVar1;
    }
    if (param_1 != 0) {
      iVar5 = FUN_00061518(param_1);
    }
    iVar2 = FUN_0002d134(iVar5 + param_5 * 0x28,param_4,param_3);
    iVar5 = iVar4;
    if (iVar4 < param_7) {
      iVar5 = param_7;
    }
    if (iVar5 < iVar2) {
      iVar5 = iVar2;
    }
    iVar2 = FUN_0002d134(param_6 * 0x1800,param_4,param_3);
    if (iVar5 <= iVar2) {
      iVar2 = iVar5;
    }
  } while ((param_7 != iVar2) && (iVar6 = iVar6 + -1, param_7 = iVar2, iVar6 != 0));
  return;
}
