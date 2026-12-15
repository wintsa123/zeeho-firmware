// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41b07e08、QVariant::QVariant、png_get_image_width、png_get_image_height、FUN_41b07a6c，操作全局量 LAB_41b07edc、LAB_41b07f18，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41b07ecc
// 地址：0x41b07ecc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QVariant * FUN_41b07ecc(QVariant *param_1,int param_2,int param_3)

{
  QVariant *pQVar1;
  QSize *pQVar2;
  int iVar3;
  QVariant *local_18;
  int iStack_14;

  pQVar2 = (QSize *)&local_18;
  iVar3 = *(int *)(*(int *)(param_2 + 8) + 0x34);
  if (iVar3 == 3) {
LAB_41b07edc:
    *(undefined4 *)(param_1 + 8) = 0x80000000;
    *(undefined4 *)param_1 = 0;
    return param_1;
  }
  local_18 = param_1;
  iStack_14 = param_2;
  if ((iVar3 == 0) && (iVar3 = FUN_41b07e08(), iVar3 == 0)) {
    *(undefined4 *)param_1 = 0;
    *(undefined4 *)(param_1 + 8) = 0x80000000;
    return param_1;
  }
  if (param_3 == 6) {
    QVariant::QVariant(param_1,**(float **)(param_2 + 8));
    return param_1;
  }
  if (param_3 == 7) {
    iVar3 = *(int *)(*(int *)(param_2 + 8) + 4);
LAB_41b07f18:
    QVariant::QVariant(param_1,iVar3);
  }
  else {
    if (param_3 == 2) {
      QVariant::QVariant(param_1,(QString *)(*(int *)(param_2 + 8) + 8));
      return param_1;
    }
    if (param_3 == 0) {
      pQVar1 = (QVariant *)
               png_get_image_width(*(undefined4 *)(*(int *)(param_2 + 8) + 0x18),
                                   *(undefined4 *)(*(int *)(param_2 + 8) + 0x1c));
      iStack_14 = png_get_image_height
                            (*(undefined4 *)(*(int *)(param_2 + 8) + 0x18),
                             *(undefined4 *)(*(int *)(param_2 + 8) + 0x1c));
      local_18 = pQVar1;
    }
    else {
      if (param_3 != 4) {
        if (param_3 != 0xe) goto LAB_41b07edc;
        iVar3 = FUN_41b07a6c(*(undefined4 *)(param_2 + 8));
        goto LAB_41b07f18;
      }
      pQVar2 = (QSize *)(*(int *)(param_2 + 8) + 0xc);
    }
    QVariant::QVariant(param_1,pQVar2);
  }
  return param_1;
}
