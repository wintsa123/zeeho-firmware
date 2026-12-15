// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QPixmap::colorTable、QPixmap::setColorTable、ExclusiveAccess、hasExclusiveAccess、QArrayData::deallocate，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001c8f8
// 地址：0x1c8f8
// 组件：libqdirectfb.so
// 反编译器：Ghidra 12.2

void FUN_0001c8f8(int param_1,QArrayData *param_2,undefined4 param_3)

{
  bool bVar1;
  int iVar2;
  QArrayData *local_14;
  undefined4 uStack_10;

  *(undefined4 *)(param_1 + 0x14) = 3;
  local_14 = param_2;
  uStack_10 = param_3;
  QPixmap::colorTable();
  QPixmap::setColorTable(param_1,&local_14);
  if (*(int *)local_14 != 0) {
    if (*(int *)local_14 == -1) {
      return;
    }
    do {
      ExclusiveAccess(local_14);
      iVar2 = *(int *)local_14;
      bVar1 = (bool)hasExclusiveAccess(local_14);
    } while (!bVar1);
    *(int *)local_14 = iVar2 + -1;
    if (iVar2 + -1 != 0) {
      return;
    }
  }
  QArrayData::deallocate(local_14,4,4);
  return;
}
