// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_new、FUN_4156a3a8、FUN_414d7bdc、FUN_4156a1c8、FUN_414f55b6，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41569c00
// 地址：0x41569c00
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41569c00(int *param_1,undefined1 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  void *pvVar3;
  undefined1 *local_14;

  if ((int *)*param_1 == (int *)0x0) {
    local_14 = QArrayData::shared_null;
    puVar1 = operator_new(0xc);
    FUN_4156a3a8(puVar1,&local_14);
    FUN_414d7bdc(&local_14);
  }
  else {
    if (*(int *)*param_1 == 1) {
      return;
    }
    local_14 = param_2;
    puVar1 = operator_new(0xc);
    iVar2 = *param_1;
    *puVar1 = 0;
    FUN_4156a1c8(puVar1 + 1,iVar2 + 4);
    *(undefined2 *)(puVar1 + 2) = *(undefined2 *)(iVar2 + 8);
    *(undefined2 *)((int)puVar1 + 10) = *(undefined2 *)(iVar2 + 10);
  }
  FUN_414f55b6(puVar1);
  if (((*param_1 != 0) && (iVar2 = FUN_414d552c(), iVar2 == 0)) &&
     (pvVar3 = (void *)*param_1, pvVar3 != (void *)0x0)) {
    FUN_4156a112((int)pvVar3 + 4);
    operator_delete(pvVar3);
  }
  *param_1 = (int)puVar1;
  return;
}
