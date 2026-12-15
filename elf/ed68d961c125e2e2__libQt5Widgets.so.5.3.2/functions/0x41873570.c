// 功能：实现 translateTouchCancel：转换、编码或序列化数据；调用 QApplicationPrivate::translateTouchCancel、QGuiApplication::keyboardModifiers、QTouchEvent::QTouchEvent、FUN_41873d76、QHashData::firstNode，操作全局量 LAB_4187384c_1、DAT_4187384b，根据条件分支处理，包含循环遍历。
// 名称：translateTouchCancel
// 地址：0x41873570
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QApplicationPrivate::translateTouchCancel(QTouchDevice*, unsigned long) */

void QApplicationPrivate::translateTouchCancel(QTouchDevice *param_1,ulong param_2)

{
  undefined4 uVar1;
  Node *pNVar2;
  QHashData *pQVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  uint uVar7;
  uint extraout_r3;
  uint extraout_r3_00;
  QWidget *this;
  QHashData *pQVar8;
  undefined4 uVar9;
  QHashData *local_5c;
  int local_58;
  QHashData *local_54;
  QEvent aQStack_50 [16];
  ulong local_40;
  undefined4 local_3c;
  QWidget *pQStack_38;

  uVar1 = QGuiApplication::keyboardModifiers();
  local_54 = (QHashData *)&QListData::shared_null;
  uVar9 = 0;
  QTouchEvent::QTouchEvent((QTouchEvent *)aQStack_50,0xd1,param_1,uVar1,0,&local_54);
  FUN_41873d76(&local_54);
  pQVar8 = *(QHashData **)(self + 0x7c);
  local_40 = param_2;
  pNVar2 = (Node *)QHashData::firstNode(pQVar8);
  local_5c = (QHashData *)&QHashData::shared_null;
  for (; pQVar8 != (QHashData *)pNVar2; pNVar2 = (Node *)QHashData::nextNode(pNVar2)) {
    local_58 = FUN_4186e0fe(pNVar2 + 0x18);
    if (local_58 != 0) {
      uVar7 = *(uint *)(local_5c + 8);
      if (1 < uVar7) {
        uVar9 = 4;
        pQVar3 = (QHashData *)
                 QHashData::detach_helper
                           ((_func_void_Node_ptr_void_ptr *)local_5c,
                            (_func_void_Node_ptr *)&LAB_4187384c_1,(int)&DAT_4187384b,0xc);
        iVar4 = FUN_4186e0b6(local_5c + 8);
        uVar7 = extraout_r3;
        if (iVar4 == 0) {
          QHashData::free_helper((_func_void_Node_ptr *)local_5c);
          uVar7 = extraout_r3_00;
        }
        local_5c = pQVar3;
      }
      piVar5 = (int *)FUN_41874712(&local_5c,&local_58,&local_54,uVar7,uVar9);
      if ((QHashData *)*piVar5 == local_5c) {
        iVar4 = QHashData::willGrow((QHashData *)*piVar5);
        if (iVar4 != 0) {
          piVar5 = (int *)FUN_41874712(&local_5c,&local_58,&local_54);
        }
        pQVar3 = local_54;
        piVar6 = (int *)QHashData::allocateNode((int)local_5c);
        *piVar6 = *piVar5;
        piVar6[1] = (int)pQVar3;
        piVar6[2] = local_58;
        iVar4 = *(int *)(local_5c + 0xc);
        *piVar5 = (int)piVar6;
        *(int *)(local_5c + 0xc) = iVar4 + 1;
      }
    }
  }
  FUN_41873a18(&local_54,&local_5c);
  pQVar8 = local_5c;
  for (; pQVar8 != local_54; local_54 = (QHashData *)QHashData::nextNode((Node *)local_54)) {
    this = *(QWidget **)(local_54 + 8);
    local_3c = QWidget::windowHandle(this);
    pQStack_38 = this;
    QCoreApplication::sendSpontaneousEvent((QObject *)this,aQStack_50);
  }
  FUN_41873d10(&local_5c);
  QTouchEvent::~QTouchEvent((QTouchEvent *)aQStack_50);
  return;
}
