// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4188a94c、FUN_418e75c4、FUN_418e5706、FUN_4189290c、FUN_418e70b8，根据条件分支处理，读写参数对象字段，反编译提示：通过 *param_2 + 0x34 处的函数指针间接调用。
// 名称：FUN_418e646a
// 地址：0x418e646a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418e646a(int param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 local_1c;

  iVar1 = FUN_4188a94c(param_1 + 0x1d0);
  if (iVar1 != 0) {
    iVar1 = param_1 + 0x10;
    uVar2 = (**(code **)(*param_2 + 0x34))(param_2);
    iVar4 = param_1 + 0x400;
    FUN_418e75c4(iVar1,param_1 + 0x1d0);
    FUN_418e5706(&local_1c,iVar1,uVar2);
    uVar2 = *(undefined4 *)(param_1 + 0x400);
    *(undefined4 *)(param_1 + 0x400) = local_1c;
    local_1c = uVar2;
    FUN_4189290c(&local_1c);
    puVar3 = (undefined4 *)FUN_418e70b8(iVar4,1);
    FUN_418e5328(param_2,*puVar3);
    FUN_418e5d34(iVar1,iVar4,0);
    FUN_418e4b3a(iVar1);
    FUN_418e5aac(&local_30,iVar1,iVar4);
    *(undefined4 *)(param_1 + 0x404) = local_30;
    *(undefined4 *)(param_1 + 0x408) = uStack_2c;
    *(undefined4 *)(param_1 + 0x40c) = uStack_28;
    *(undefined4 *)(param_1 + 0x410) = uStack_24;
    FUN_418e5bda(param_1,param_2);
  }
  return;
}
