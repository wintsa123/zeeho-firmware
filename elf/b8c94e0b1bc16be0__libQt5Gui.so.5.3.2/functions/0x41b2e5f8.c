// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b2ddf4、FUN_41b3065e、FUN_41b3020a、FUN_41b2de6a、FUN_41b2742e，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41b2e5f8
// 地址：0x41b2e5f8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b2e5f8(int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5,
                 undefined4 param_6)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  code *pcVar5;

  FUN_41b2ddf4();
  iVar1 = FUN_41b3065e(param_1 + 0x98,param_2,param_4);
  iVar3 = *(int *)(param_1 + 0x98) + iVar1 * 0x20;
  *(undefined4 *)(iVar3 + 0x18) = param_3;
  *(undefined4 *)(iVar3 + 0x1c) = param_5;
  iVar3 = FUN_41b3020a(param_1 + 0x98,iVar1);
  if (iVar3 != 0) {
    FUN_41b2de6a(param_1,iVar3);
  }
  iVar3 = FUN_41b2742e(param_1 + 0x9c,param_2,0);
  FUN_41b2ff9e(param_1 + 0x9c,iVar3,
               *(int *)(iVar3 * 0x3c + *(int *)(param_1 + 0x9c) + 0x1c) + param_4,0);
  FUN_41b2e5cc(param_1,param_5);
  iVar3 = FUN_41b2fff0();
  if (iVar3 != 0) {
    piVar4 = *(int **)(iVar3 + 4);
    pcVar5 = *(code **)(*piVar4 + 8);
    uVar2 = FUN_41b2d5b8(*(undefined4 *)(param_1 + 0x44),param_3);
    (*pcVar5)(piVar4,uVar2,iVar1);
    *(undefined1 *)(param_1 + 0x78) = 1;
  }
  FUN_41b2da40(param_1,param_2,param_4,param_6);
  return;
}
