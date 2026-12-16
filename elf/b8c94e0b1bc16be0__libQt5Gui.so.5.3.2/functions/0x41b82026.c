// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QImage::bits、QImage::width、QImage::height、QImage::depth、QImage::bytesPerLine，操作全局量 DAT_41bfa0d4，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41b82026
// 地址：0x41b82026
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41b82026(undefined1 *param_1,QImage *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  QImage *local_1c;

  local_1c = param_2;
  uVar1 = QImage::bits(param_2);
  *(undefined4 *)(param_1 + 0x28) = uVar1;
  iVar2 = QImage::width(param_2);
  if (iVar2 < 0x8000) {
    *(int *)(param_1 + 0x18) = iVar2;
  }
  else {
    *(undefined4 *)(param_1 + 0x18) = 0x7fff;
  }
  iVar2 = QImage::height(param_2);
  if (iVar2 < 0x8000) {
    *(int *)(param_1 + 0x1c) = iVar2;
  }
  else {
    *(undefined4 *)(param_1 + 0x1c) = 0x7fff;
  }
  iVar2 = QImage::depth(param_2);
  if (iVar2 < 0) {
    iVar2 = iVar2 + 7;
  }
  *(int *)(param_1 + 0x24) = iVar2 >> 3;
  uVar1 = QImage::bytesPerLine();
  *(undefined4 *)(param_1 + 0x20) = uVar1;
  iVar2 = QImage::format(param_2);
  *(int *)(param_1 + 0x10) = iVar2;
  *(undefined **)(param_1 + 0x14) = &DAT_41bfa0d4 + iVar2 * 0x18;
  iVar2 = QImage::depth(param_2);
  if (iVar2 == 1) {
    QImage::colorTable();
    iVar2 = *(int *)(local_1c + 4);
    FUN_41af537c(&local_1c);
    if (iVar2 == 2) {
      *param_1 = 1;
      QImage::colorTable();
      puVar3 = (undefined4 *)FUN_41af5520(&local_1c);
      uVar1 = FUN_41af4df2(*puVar3);
      *(undefined4 *)(param_1 + 4) = uVar1;
      FUN_41af537c(&local_1c);
      QImage::colorTable();
      iVar2 = FUN_41af5520(&local_1c);
      uVar1 = FUN_41af4df2(*(undefined4 *)(iVar2 + 4));
      *(undefined4 *)(param_1 + 8) = uVar1;
      FUN_41af537c(&local_1c);
    }
  }
  return *(undefined4 *)(param_1 + 0x10);
}
