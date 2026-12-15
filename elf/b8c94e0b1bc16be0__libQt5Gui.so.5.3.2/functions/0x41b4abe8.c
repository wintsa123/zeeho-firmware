// 功能：实现 extractFont：查询、读取或获取所需数据；调用 QCss::ValueExtractor::extractFont、QVariant::toInt、QFont::setCapitalization、QFont::spStroke、QFont::spSetStroke，操作全局量 LAB_41b4ae4a、LAB_41b4ae4c，按多分支选择处理路径，包含循环遍历。
// 名称：extractFont
// 地址：0x41b4abe8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCss::ValueExtractor::extractFont(QFont*, int*) */

bool __thiscall QCss::ValueExtractor::extractFont(ValueExtractor *this,QFont *param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  undefined1 auStack_58 [8];
  QVariant aQStack_50 [16];
  undefined1 auStack_40 [8];
  QVariant aQStack_38 [20];

  if (*(int *)(this + 0x10) == 0) {
    bVar8 = false;
    for (iVar7 = 0; iVar4 = *(int *)this, iVar7 < *(int *)(iVar4 + 4); iVar7 = iVar7 + 1) {
      iVar6 = *(int *)(iVar4 + iVar7 * 4 + *(int *)(iVar4 + 0xc));
      iVar4 = *(int *)(iVar6 + 0xc);
      if (*(int *)(iVar4 + 4) == 0) goto switchD_41b4ac60_caseD_9;
      uVar2 = *(uint *)(iVar6 + 8);
      iVar3 = *(int *)(iVar4 + 0xc);
      iVar1 = iVar4 + iVar3;
      if (0x13 < uVar2) {
        switch(uVar2) {
        case 0x62:
          if (*(int *)(iVar4 + iVar3) == 6) {
            iVar4 = ::QVariant::toInt((bool *)(iVar1 + 8));
            if (iVar4 == 1) {
LAB_41b4ae4a:
              uVar5 = 0;
            }
            else {
              if (iVar4 != 0x30) break;
              uVar5 = 3;
            }
LAB_41b4ae4c:
            QFont::setCapitalization(param_1,uVar5);
          }
          break;
        case 99:
          if (*(int *)(iVar4 + iVar3) == 6) {
            iVar4 = ::QVariant::toInt((bool *)(iVar1 + 8));
            if (iVar4 == 0x31) {
              uVar5 = 1;
            }
            else {
              if (iVar4 != 0x32) {
                if (iVar4 == 0x26) goto LAB_41b4ae4a;
                break;
              }
              uVar5 = 2;
            }
            goto LAB_41b4ae4c;
          }
          break;
        default:
          goto switchD_41b4ac60_caseD_9;
        case 0x67:
          iVar6 = ::QVariant::toInt((bool *)(iVar1 + 8));
          QFont::spStroke(param_1);
          if (*(int *)(iVar4 + iVar3) == 6) {
            if (iVar6 == 0x47) {
              bVar8 = true;
            }
            else {
              if (iVar6 != 0x48) break;
              bVar8 = false;
            }
            QFont::spSetStroke(param_1,bVar8);
          }
          break;
        case 0x68:
          if (*(int *)(iVar4 + iVar3) == 8) {
            FUN_41b4ca50(auStack_58,iVar1);
            FUN_41b4a8d4(auStack_40,auStack_58);
            ::QVariant::~QVariant(aQStack_50);
            uVar2 = QColor::rgba();
            QFont::spSetStrokeColor(param_1,uVar2);
          }
          break;
        case 0x69:
          if (*(int *)(iVar4 + iVar3) == 8) {
            FUN_41b4ca50(auStack_58,iVar1);
            FUN_41b4a8d4(auStack_40,auStack_58);
            ::QVariant::~QVariant(aQStack_50);
            uVar2 = QColor::rgba();
            QFont::spSetStrokeLineColor(param_1,uVar2);
          }
        }
        goto LAB_41b4acf2;
      }
      if (3 < uVar2) {
        switch(uVar2) {
        case 4:
          QFont::setStyle(param_1,0);
          QFont::setWeight(param_1,0x32);
          *param_2 = -0xff;
          for (iVar4 = 0; iVar1 = *(int *)(iVar6 + 0xc), iVar4 < *(int *)(iVar1 + 4);
              iVar4 = iVar4 + 1) {
            iVar3 = *(int *)(iVar1 + 0xc) + iVar4 * 0x18;
            if (((*(int *)(iVar1 + iVar3) != 6) ||
                (iVar1 = FUN_41b46910(iVar1 + iVar3,param_1), iVar1 == 0)) &&
               (iVar1 = FUN_41b46940(*(int *)(iVar6 + 0xc) +
                                     iVar4 * 0x18 + *(int *)(*(int *)(iVar6 + 0xc) + 0xc),param_1),
               iVar1 == 0)) break;
          }
          iVar1 = *(int *)(iVar6 + 0xc);
          if (iVar4 < *(int *)(iVar1 + 4)) {
            FUN_41b4ca50(auStack_40,iVar1 + iVar4 * 0x18 + *(int *)(iVar1 + 0xc));
            FUN_41b48750(auStack_40,param_1,param_2);
            ::QVariant::~QVariant(aQStack_38);
            iVar4 = iVar4 + 1;
            if (iVar4 < *(int *)(*(int *)(iVar6 + 0xc) + 4)) goto LAB_41b4ad0e;
          }
          break;
        case 5:
          iVar4 = 0;
LAB_41b4ad0e:
          FUN_41b47d84(iVar6 + 0xc,param_1,iVar4);
          break;
        case 6:
          FUN_41b4ca50(auStack_40,iVar1);
          FUN_41b48750(auStack_40,param_1,param_2);
          ::QVariant::~QVariant(aQStack_38);
          break;
        case 7:
          if (*(int *)(iVar4 + iVar3) == 6) {
            FUN_41b46910(iVar1,param_1);
          }
          break;
        case 8:
          FUN_41b46940(iVar1,param_1);
          break;
        default:
          goto switchD_41b4ac60_caseD_9;
        case 0x13:
          for (iVar4 = 0; iVar1 = *(int *)(iVar6 + 0xc), iVar4 < *(int *)(iVar1 + 4);
              iVar4 = iVar4 + 1) {
            iVar3 = iVar4 * 0x18 + *(int *)(iVar1 + 0xc);
            if (*(int *)(iVar1 + iVar3) == 6) {
              iVar1 = ::QVariant::toInt((bool *)(iVar1 + iVar3 + 8));
              if (iVar1 == 0xf) {
                bVar8 = true;
LAB_41b4ad7a:
                QFont::setStrikeOut(param_1,bVar8);
              }
              else if (iVar1 < 0x10) {
                if (iVar1 == 0xd) {
                  QFont::setUnderline(param_1,true);
                }
                else if (iVar1 == 0xe) {
                  QFont::setOverline(param_1,true);
                }
              }
              else if (iVar1 == 0x26) {
                QFont::setUnderline(param_1,false);
                QFont::setOverline(param_1,false);
                bVar8 = false;
                goto LAB_41b4ad7a;
              }
            }
          }
        }
LAB_41b4acf2:
        bVar8 = true;
      }
switchD_41b4ac60_caseD_9:
    }
    QFont::operator=((QFont *)(this + 4),param_1);
    *(int *)(this + 0xc) = *param_2;
    if (bVar8 == false) {
      uVar5 = 2;
    }
    else {
      uVar5 = 1;
    }
    *(undefined4 *)(this + 0x10) = uVar5;
  }
  else {
    QFont::operator=(param_1,(QFont *)(this + 4));
    *param_2 = *(int *)(this + 0xc);
    bVar8 = *(int *)(this + 0x10) == 1;
  }
  return bVar8;
}
