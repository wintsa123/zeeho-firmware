// 功能：QImage：创建 AlphaMask。
// 名称：createAlphaMask
// 地址：0x41af39e8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QImage::createAlphaMask(QFlags<Qt::ImageConversionFlag>) const */

QImage * QImage::createAlphaMask(QImage *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  QImage aQStack_28 [12];
  undefined4 local_1c;

  iVar1 = *(int *)(param_2 + 0xc);
  if ((iVar1 == 0) || (*(int *)(iVar1 + 0x20) == 4)) {
    QImage(param_1);
  }
  else {
    if (*(int *)(iVar1 + 0xc) == 1) {
      convertToFormat_helper(aQStack_28,param_2,3,param_3);
      createAlphaMask(param_1,aQStack_28,param_3);
    }
    else {
      QImage(aQStack_28,*(undefined4 *)(iVar1 + 4),*(undefined4 *)(iVar1 + 8),2);
      iVar1 = isNull(aQStack_28);
      if (iVar1 == 0) {
        FUN_41af6678(local_1c,*(undefined4 *)(param_2 + 0xc),param_3,1);
      }
      FUN_41af4e28(param_1,aQStack_28);
    }
    ~QImage(aQStack_28);
  }
  return param_1;
}
