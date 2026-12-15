// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QImageIOHandler::device、FUN_000138f6、QVariant::QVariant，操作全局量 LAB_00013cf4、LAB_00013cdc，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_00013cba
// 地址：0x13cba
// 组件：libqjpeg.so
// 反编译器：Ghidra 12.2

QVariant * FUN_00013cba(QVariant *param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  QRect *pQVar2;
  int iVar3;
  undefined4 uVar4;

  switch(param_3) {
  case 0:
    uVar4 = *(undefined4 *)(param_2 + 8);
    uVar1 = QImageIOHandler::device();
    FUN_000138f6(uVar4,uVar1);
    QVariant::QVariant(param_1,(QVariant *)(*(int *)(param_2 + 8) + 8));
    break;
  case 1:
    pQVar2 = (QRect *)(*(int *)(param_2 + 8) + 0x34);
    goto LAB_00013cf4;
  case 2:
    uVar4 = *(undefined4 *)(param_2 + 8);
    uVar1 = QImageIOHandler::device();
    FUN_000138f6(uVar4,uVar1);
    QVariant::QVariant(param_1,(QString *)(*(int *)(param_2 + 8) + 0x44));
    break;
  case 3:
    pQVar2 = (QRect *)(*(int *)(param_2 + 8) + 0x24);
LAB_00013cf4:
    QVariant::QVariant(param_1,pQVar2);
    break;
  case 4:
    QVariant::QVariant(param_1,(QSize *)(*(int *)(param_2 + 8) + 0x1c));
    break;
  default:
    *(undefined4 *)(param_1 + 8) = 0x80000000;
    *(undefined4 *)param_1 = 0;
    break;
  case 7:
    iVar3 = **(int **)(param_2 + 8);
    goto LAB_00013cdc;
  case 0xe:
    uVar4 = *(undefined4 *)(param_2 + 8);
    uVar1 = QImageIOHandler::device();
    FUN_000138f6(uVar4,uVar1);
    iVar3 = *(int *)(*(int *)(param_2 + 8) + 0x18);
LAB_00013cdc:
    QVariant::QVariant(param_1,iVar3);
  }
  return param_1;
}
