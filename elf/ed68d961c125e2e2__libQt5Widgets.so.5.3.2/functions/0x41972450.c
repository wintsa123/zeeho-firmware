// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4186dff2、QMapDataBase::createData、FUN_419722fe、QMapDataBase::recalcMostLeftNode，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41972450
// 地址：0x41972450
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41972450(int *param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint *puVar3;
  int iVar4;

  iVar1 = FUN_4186dff2(*param_2);
  if (iVar1 == 0) {
    iVar1 = QMapDataBase::createData();
    iVar4 = *param_2;
    *param_1 = iVar1;
    if (*(int *)(iVar4 + 0xc) != 0) {
      uVar2 = FUN_419722fe(*(int *)(iVar4 + 0xc),iVar1);
      *(undefined4 *)(iVar1 + 0xc) = uVar2;
      puVar3 = *(uint **)(*param_1 + 0xc);
      *puVar3 = *puVar3 & 3 | *param_1 + 8U;
      QMapDataBase::recalcMostLeftNode();
    }
  }
  else {
    *param_1 = *param_2;
  }
  return param_1;
}
