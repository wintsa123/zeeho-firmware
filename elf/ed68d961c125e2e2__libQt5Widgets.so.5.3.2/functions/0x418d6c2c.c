// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QArrayData::allocate，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_418d6c2c
// 地址：0x418d6c2c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_418d6c2c(int *param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;

  if (param_2 < 1) {
    *param_1 = (int)&QArrayData::shared_null;
  }
  else {
    iVar1 = QArrayData::allocate(4,4,param_2,0);
    iVar2 = *(int *)(iVar1 + 0xc);
    *param_1 = iVar1;
    *(int *)(iVar1 + 4) = param_2;
    puVar3 = (undefined4 *)(iVar2 + param_2 * 4 + iVar1);
    while (puVar3 != (undefined4 *)(iVar1 + iVar2)) {
      puVar3 = puVar3 + -1;
      *puVar3 = *param_3;
    }
  }
  return param_1;
}
