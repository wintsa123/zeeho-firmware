// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QCommonStyle::sizeFromContents、QStyle::proxy、FUN_41899b40、FUN_418b51cc、QIcon::isNull，操作全局量 LAB_418beaa4，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_418be8b4
// 地址：0x418be8b4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_418be8b4(int *param_1,QStyle *param_2,undefined4 param_3,int *param_4,int *param_5,
                  undefined4 param_6)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  float fVar8;
  float fVar9;
  QFontMetrics aQStack_4c [4];
  int local_48;
  int local_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  QFont aQStack_38 [4];
  int local_34;

  iVar6 = *param_5;
  iVar5 = param_5[1];
  switch(param_3) {
  case 0:
    if (((param_4 != (int *)0x0) && (0 < *param_4)) && (param_4[1] == 2)) {
      QCommonStyle::sizeFromContents(&local_48,param_2,0,param_4,param_5,param_6);
      iVar1 = 0;
      if ((param_4[0xc] & 8U) != 0) {
        piVar3 = (int *)QStyle::proxy(param_2);
        iVar1 = (**(code **)(*piVar3 + 0x70))(piVar3,1,param_4,param_6);
        iVar1 = iVar1 << 1;
      }
      fVar8 = (float)FUN_41899b40(0x42960000);
      fVar9 = (float)FUN_41899b40(0x41b80000);
      iVar6 = local_48;
      if ((local_48 < (int)fVar8 + iVar1) && (*(int *)(param_4[0xd] + 4) != 0)) {
        iVar6 = (int)fVar8 + iVar1;
      }
      iVar5 = local_44;
      if (local_44 < iVar1 + (int)fVar9) {
        iVar5 = iVar1 + (int)fVar9;
      }
    }
    break;
  case 3:
    if (((param_4 != (int *)0x0) && (0 < *param_4)) && (param_4[1] == 0xf0003)) {
      iVar5 = iVar5 + 6;
      *param_1 = iVar6 + 7;
      goto LAB_418beaa4;
    }
  default:
    QCommonStyle::sizeFromContents(&local_48,param_2,param_3,param_4,param_5,param_6);
    iVar5 = local_44;
    iVar6 = local_48;
    break;
  case 7:
    iVar1 = FUN_418b51cc(param_4);
    if (iVar1 != 0) {
      QCommonStyle::sizeFromContents(&local_48,param_2,7,param_4,param_5,param_6);
      if (*(int *)(iVar1 + 0x30) == 2) {
        iVar5 = 9;
      }
      else {
        iVar2 = QIcon::isNull();
        iVar5 = local_44;
        if (iVar2 != 0) {
          iVar5 = local_44 + -2;
          iVar6 = iVar6 + -6;
        }
      }
      if (*(int *)(iVar1 + 0x30) != 2) {
        iVar2 = QIcon::isNull();
        if (iVar2 == 0) {
          piVar3 = (int *)QStyle::proxy(param_2);
          local_40 = (**(code **)(*piVar3 + 0x70))(piVar3,0x41,param_4,param_6);
          uStack_3c = local_40;
          QIcon::actualSize(aQStack_38,iVar1 + 0x50,&local_40,0,1);
          if (iVar5 < local_34 + 4) {
            iVar5 = local_34 + 4;
          }
        }
      }
      iVar4 = *(int *)(iVar1 + 0x54);
      iVar7 = iVar1 + 0x4c;
      iVar2 = QString::indexOf(iVar7,9,0,1);
      if (iVar2 == -1) {
        if (*(int *)(iVar1 + 0x30) == 3) {
          iVar6 = iVar6 + 0xc;
        }
        else if (*(int *)(iVar1 + 0x30) == 1) {
          QFontMetrics::QFontMetrics(aQStack_4c,(QFont *)(iVar1 + 0x5c));
          QFont::QFont(aQStack_38,(QFont *)(iVar1 + 0x5c));
          QFont::setWeight((int)aQStack_38);
          QFontMetrics::QFontMetrics((QFontMetrics *)&local_40,aQStack_38);
          iVar1 = QFontMetrics::width((QString *)&local_40,iVar7);
          iVar2 = QFontMetrics::width((QString *)aQStack_4c,iVar7);
          iVar6 = iVar6 + (iVar1 - iVar2);
          QFontMetrics::~QFontMetrics((QFontMetrics *)&local_40);
          QFont::~QFont(aQStack_38);
          QFontMetrics::~QFontMetrics(aQStack_4c);
        }
      }
      else {
        iVar6 = iVar6 + 0x14;
      }
      if (iVar4 < 0xc) {
        iVar6 = iVar6 + 0xc;
      }
      else {
        iVar6 = iVar6 + iVar4;
      }
      iVar6 = iVar6 + 0x19;
    }
    break;
  case 8:
    if ((0 < iVar6) && (0 < iVar5)) {
      iVar6 = iVar6 + 0xc;
      iVar5 = iVar5 + 4;
    }
  }
  *param_1 = iVar6;
LAB_418beaa4:
  param_1[1] = iVar5;
  return param_1;
}
