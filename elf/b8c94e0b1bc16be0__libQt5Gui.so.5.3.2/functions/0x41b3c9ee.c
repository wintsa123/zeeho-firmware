// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b3c9be、FUN_41b35b10，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b3c9ee
// 地址：0x41b3c9ee
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41b3c9ee(int *param_1,undefined4 *param_2,int param_3,int param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined8 uVar5;

  uVar4 = *param_2;
  iVar2 = param_3;
  iVar3 = param_4;
  if (param_3 < 0) {
    iVar3 = *param_1;
    iVar2 = *(int *)(iVar3 + 4);
  }
  FUN_41b3c9be(param_1,iVar2,param_3,iVar3,param_4);
  if (*(int *)(*param_1 + 4) != 0) {
    uVar5 = FUN_41b35b10(*param_1);
    iVar3 = (int)((ulonglong)uVar5 >> 0x20);
    puVar1 = (undefined4 *)uVar5;
    iVar2 = *(int *)(iVar3 + 0xc);
    while (puVar1 != (undefined4 *)(iVar3 + iVar2)) {
      puVar1 = puVar1 + -1;
      *puVar1 = uVar4;
    }
  }
  return param_1;
}
