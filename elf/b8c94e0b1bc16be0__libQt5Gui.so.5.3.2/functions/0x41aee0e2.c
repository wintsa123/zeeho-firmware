// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QPixmap::colorTable、QPixmap::setColorTable、FUN_41ad6ab4、QArrayData::deallocate，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41aee0e2
// 地址：0x41aee0e2
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41aee0e2(int param_1,QArrayData *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  QArrayData *local_14;
  undefined4 uStack_10;

  iVar2 = *(int *)(param_2 + 0x14);
  uVar1 = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_2 + 0xc);
  *(undefined4 *)(param_2 + 0xc) = uVar1;
  if (iVar2 == 3) {
    *(undefined4 *)(param_1 + 0x14) = 3;
    local_14 = param_2;
    uStack_10 = param_3;
    QPixmap::colorTable();
    QPixmap::setColorTable(param_1,&local_14);
    iVar2 = FUN_41ad6ab4(local_14);
    if (iVar2 == 0) {
      QArrayData::deallocate(local_14,4,4);
    }
  }
  return param_1;
}
