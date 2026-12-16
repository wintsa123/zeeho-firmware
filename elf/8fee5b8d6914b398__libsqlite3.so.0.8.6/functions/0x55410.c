// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020c88、FUN_00027b68、FUN_0002e128、FUN_0001d7d8、FUN_0002e5c4，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00055410
// 地址：0x55410
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_00055410(int *param_1,undefined4 *param_2,int param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined1 local_38 [4];
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 uStack_28;

  iVar6 = *param_1;
  if (param_3 == 0) {
    iVar1 = -1000000;
  }
  else {
    iVar1 = FUN_00020c88(iVar6,param_3);
  }
  uVar2 = 0;
  if (param_4 != 0) {
    uVar2 = FUN_00027b68(iVar6,param_4,0);
  }
  iVar3 = FUN_0002e128(iVar6,0,0);
  if (iVar3 != 0) {
    uVar4 = FUN_0001d7d8(iVar6,*param_2);
    uVar5 = *(undefined4 *)(*(int *)(iVar6 + 0x10) + iVar1 * 0x10);
    *(undefined4 *)(iVar3 + 0x10) = uVar4;
    uVar4 = FUN_0001d7d8(iVar6,uVar5);
    *(undefined4 *)(iVar3 + 0xc) = uVar4;
  }
  iVar1 = FUN_0002e5c4(param_1,0,iVar3,uVar2,0,0,0,0x20000,0,0);
  local_34 = 0;
  local_2c = 0;
  uStack_28 = 0;
  local_38[0] = 0xc;
  local_30 = param_5;
  FUN_00049fe0(param_1,iVar1,local_38);
  if (iVar1 != 0) {
    FUN_00025be8(iVar6,iVar1,1);
  }
  return;
}
