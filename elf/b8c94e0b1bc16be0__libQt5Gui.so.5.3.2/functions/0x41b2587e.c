// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41b22de2、QVariant::userType、QVariant::toBool、QVariant::toInt、QVariant::typeName，按多分支选择处理路径，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b2587e
// 地址：0x41b2587e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41b2587e(int param_1)

{
  double dVar1;
  bool *pbVar2;
  int iVar3;
  float fVar4;
  bool *pbVar5;
  int iVar6;
  int iVar7;
  QPen aQStack_3c [4];
  int local_38;
  int local_34;

  if (*(char *)(param_1 + 8) == '\0') {
    return *(undefined4 *)(param_1 + 0xc);
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  pbVar5 = (bool *)(*(int *)(param_1 + 4) + *(int *)(*(int *)(param_1 + 4) + 0xc) + 8);
  do {
    pbVar2 = (bool *)FUN_41b22de2(*(undefined4 *)(param_1 + 4));
    if (pbVar2 == pbVar5 + -8) {
      *(undefined1 *)(param_1 + 8) = 0;
      return *(undefined4 *)(param_1 + 0xc);
    }
    iVar6 = *(int *)(pbVar5 + -8);
    iVar3 = QVariant::userType();
    if (iVar3 < 0xb) {
      switch(iVar3) {
      case 0:
        fVar4 = 0.0;
        break;
      case 1:
        iVar3 = QVariant::toBool();
        fVar4 = (float)(iVar3 + 0x371818);
        break;
      case 2:
        iVar3 = QVariant::toInt(pbVar5);
        fVar4 = (float)(iVar3 + 0x811890);
        break;
      default:
switchD_41b23bc4_caseD_3:
        fVar4 = (float)QVariant::typeName();
        break;
      case 6:
        dVar1 = (double)QVariant::toDouble(pbVar5);
        fVar4 = (float)dVar1;
        break;
      case 9:
        FUN_41b252ec(&local_38,pbVar5);
        fVar4 = (float)((*(int *)(local_38 + 0xc) - *(int *)(local_38 + 8)) + 0x8377);
        FUN_41b24ebc(&local_38);
        break;
      case 10:
        QVariant::toString();
        fVar4 = (float)qHash((QString *)&local_38,0);
        FUN_41ad6ade((QString *)&local_38);
      }
    }
    else if (iVar3 == 0x26) {
      fVar4 = (float)QVariant::toFloat(pbVar5);
    }
    else {
      switch(iVar3) {
      case 0x42:
        FUN_41b25742((QBrush *)&local_38,pbVar5);
        if (*(int *)(local_38 + 8) == 0) {
          iVar3 = 0x234109;
        }
        else {
          iVar3 = QColor::rgba();
        }
        fVar4 = (float)(iVar3 + *(int *)(local_38 + 4) * 8 + 0x1010101);
        QBrush::~QBrush((QBrush *)&local_38);
        break;
      case 0x43:
        FUN_41b257e2(&local_38,pbVar5);
        if (local_38 == 0) {
          fVar4 = 3.237573e-39;
        }
        else {
          fVar4 = (float)QColor::rgba();
        }
        break;
      default:
        goto switchD_41b23bc4_caseD_3;
      case 0x4c:
        FUN_41b25792(aQStack_3c,pbVar5);
        QPen::color();
        if (local_38 == 0) {
          iVar3 = 0x234109;
        }
        else {
          iVar3 = QColor::rgba();
        }
        iVar7 = QPen::widthF(aQStack_3c);
        fVar4 = (float)(iVar3 + 0x2020202 + iVar7);
        QPen::~QPen(aQStack_3c);
        break;
      case 0x4d:
        FUN_41b2583a(&local_38,pbVar5);
        fVar4 = (float)(local_34 + 0x377);
      }
    }
    pbVar5 = pbVar5 + 0x18;
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + iVar6 * 0x10000 + (int)fVar4;
  } while( true );
}
