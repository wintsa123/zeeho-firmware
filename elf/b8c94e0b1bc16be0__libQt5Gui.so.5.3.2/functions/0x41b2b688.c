// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QMetaObject::cast、QTextDocument::docHandle、QVariant::type、QVariant::userType、QVariant::constData，操作全局量 PTR__QImage_41bf1754、LAB_41b2b720，根据条件分支处理，包含循环遍历。
// 名称：FUN_41b2b688
// 地址：0x41b2b688
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 *
FUN_41b2b688(undefined4 *param_1,undefined4 param_2,QTextDocument *param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,char param_7)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  QImage *pQVar4;
  QPixmap *pQVar5;
  int iVar6;
  longlong lVar7;
  undefined4 *local_5c;
  undefined **local_58 [3];
  undefined4 local_4c;
  undefined4 *local_40 [3];
  undefined4 local_34;

  local_5c = &QArrayData::shared_null;
  if (param_3 == (QTextDocument *)0x0) {
    *param_1 = &QArrayData::shared_null;
  }
  else {
    iVar2 = QMetaObject::cast((QObject *)&QTextDocument::staticMetaObject);
    if (iVar2 == 0) {
      iVar2 = QTextDocument::docHandle(param_3);
      if (iVar2 != 0) {
        iVar2 = QTextDocument::docHandle(param_3);
        if (*(int *)(*(int *)(iVar2 + 0xb0) + 0xc) != 0) {
          iVar6 = *(int *)(*(int *)(iVar2 + 0xb0) + 0x14);
          while (iVar6 != *(int *)(iVar2 + 0xb0) + 8) {
            iVar3 = QVariant::type();
            if ((iVar3 == 0x46) && (param_7 == '\0')) {
              iVar3 = QVariant::userType();
              if (iVar3 == 0x46) {
                pQVar4 = (QImage *)QVariant::constData();
                QImage::QImage((QImage *)local_58,pQVar4);
              }
              else {
                QImage::QImage((QImage *)local_40);
                iVar3 = QVariant::convert(iVar6 + 0x10,(void *)0x46);
                if (iVar3 == 0) {
                  QImage::QImage((QImage *)local_58);
                }
                else {
                  QPaintDevice::QPaintDevice((QPaintDevice *)local_58);
                  local_58[0] = &PTR__QImage_41bf1754;
                  local_4c = local_34;
                  local_34 = 0;
                }
                QImage::~QImage((QImage *)local_40);
              }
              lVar7 = QImage::cacheKey((QImage *)local_58);
              QImage::~QImage((QImage *)local_58);
              if (lVar7 != CONCAT44(param_6,param_5)) goto LAB_41b2b720;
LAB_41b2b77a:
              if (iVar6 != *(int *)(iVar2 + 0xb0) + 8) {
                QUrl::toString(local_40,iVar6 + 0xc,0);
                puVar1 = local_40[0];
                local_40[0] = local_5c;
                local_5c = puVar1;
                FUN_41ad6ade(local_40);
              }
              break;
            }
LAB_41b2b720:
            iVar3 = QVariant::type();
            if ((iVar3 == 0x41) && (param_7 != '\0')) {
              iVar3 = QVariant::userType();
              if (iVar3 == 0x41) {
                pQVar5 = (QPixmap *)QVariant::constData();
                QPixmap::QPixmap((QPixmap *)local_58,pQVar5);
              }
              else {
                QPixmap::QPixmap((QPixmap *)local_40);
                iVar3 = QVariant::convert(iVar6 + 0x10,(void *)0x41);
                if (iVar3 == 0) {
                  QPixmap::QPixmap((QPixmap *)local_58);
                }
                else {
                  QPixmap::QPixmap((QPixmap *)local_58,(QPixmap *)local_40);
                }
                QPixmap::~QPixmap((QPixmap *)local_40);
              }
              lVar7 = QPixmap::cacheKey((QPixmap *)local_58);
              QPixmap::~QPixmap((QPixmap *)local_58);
              if (lVar7 == CONCAT44(param_6,param_5)) goto LAB_41b2b77a;
            }
            iVar6 = QMapNodeBase::nextNode();
          }
        }
      }
      *param_1 = local_5c;
      local_5c = &QArrayData::shared_null;
    }
    else {
      FUN_41b2b688(param_1,param_2,iVar2,param_5,param_5,param_6,param_7);
    }
  }
  FUN_41ad6ade(&local_5c);
  return param_1;
}
