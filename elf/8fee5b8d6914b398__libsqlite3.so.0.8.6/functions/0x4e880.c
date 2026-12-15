// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0004e748、FUN_0002cf84、FUN_00020950，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0004e880
// 地址：0x4e880
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0004e880(int param_1,int param_2,undefined4 param_3,int param_4,int param_5,int param_6)

{
  undefined2 uVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int local_2c [2];

  uVar8 = *(undefined4 *)(param_1 + 8);
  uVar6 = *(byte *)(param_2 + 0x2a) & 0x20;
  uVar5 = *(uint *)(param_2 + 8);
  if ((*(byte *)(param_2 + 0x2a) & 0x20) == 0) {
    if (uVar5 == 0) {
      return;
    }
  }
  else {
    if (uVar5 == 0) {
      return;
    }
    bVar2 = *(byte *)(uVar5 + 0x37);
    uVar6 = uVar5;
    while (((bVar2 & 3) != 2 && (uVar6 = *(uint *)(uVar6 + 0x14), uVar6 != 0))) {
      bVar2 = *(byte *)(uVar6 + 0x37);
    }
  }
  uVar4 = 0;
  uVar7 = 0xffffffff;
  iVar3 = param_4 * -4;
  do {
    if ((((param_5 == 0) || (*(int *)(param_5 + iVar3 + param_4 * 4) != 0)) && (uVar6 != uVar5)) &&
       (param_4 != param_6)) {
      uVar7 = FUN_0004e748(param_1,uVar5,param_3,0,1,local_2c,uVar4,uVar7);
      if ((int)((uint)*(byte *)(uVar5 + 0x37) << 0x1c) < 0) {
        uVar1 = *(undefined2 *)(uVar5 + 0x32);
      }
      else {
        uVar1 = *(undefined2 *)(uVar5 + 0x34);
      }
      FUN_0002cf84(uVar8,0x7f,param_4,uVar7,uVar1);
      uVar4 = uVar5;
      if (local_2c[0] != 0) {
        FUN_00020950(param_1);
      }
    }
    uVar5 = *(uint *)(uVar5 + 0x14);
    param_4 = param_4 + 1;
  } while (uVar5 != 0);
  return;
}
