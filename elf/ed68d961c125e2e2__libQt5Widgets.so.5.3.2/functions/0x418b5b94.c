// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_new、FUN_418b50ec、FUN_4186e09c、operator_delete，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418b5b94
// 地址：0x418b5b94
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418b5b94(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;

  if (((int *)*param_1 != (int *)0x0) && (*(int *)*param_1 != 1)) {
    puVar1 = operator_new(0x1c);
    iVar2 = *param_1;
    *puVar1 = 0;
    puVar1[1] = *(undefined4 *)(iVar2 + 4);
    puVar1[2] = *(undefined4 *)(iVar2 + 8);
    puVar1[3] = *(undefined4 *)(iVar2 + 0xc);
    puVar1[4] = *(undefined4 *)(iVar2 + 0x10);
    uVar3 = *(undefined4 *)(iVar2 + 0x18);
    puVar1[5] = *(undefined4 *)(iVar2 + 0x14);
    puVar1[6] = uVar3;
    FUN_418b50ec();
    iVar2 = FUN_4186e09c(*param_1);
    if ((iVar2 == 0) && ((void *)*param_1 != (void *)0x0)) {
      operator_delete((void *)*param_1);
    }
    *param_1 = (int)puVar1;
  }
  return;
}
