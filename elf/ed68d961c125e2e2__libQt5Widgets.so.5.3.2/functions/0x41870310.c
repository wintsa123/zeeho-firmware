// 功能：实现 compressEvent：转换、编码或序列化数据；调用 QApplication::compressEvent、FUN_41873dd4、FUN_4186e0b6、QVariant::~QVariant、operator_delete，操作全局量 LAB_41870340、LAB_4187037c，根据条件分支处理，包含循环遍历。
// 名称：compressEvent
// 地址：0x41870310
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QApplication::compressEvent(QEvent*, QObject*, QPostEventList*) */

undefined4 __thiscall
QApplication::compressEvent
          (QApplication *this,QEvent *param_1,QObject *param_2,QPostEventList *param_3)

{
  ushort uVar1;
  QEvent *pQVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  Data *pDVar5;
  uint uVar6;
  int iVar7;
  QEvent *this_00;
  void *pvVar8;
  Data *pDVar9;
  QEvent *local_24;
  QObject *pQStack_20;

  uVar6 = (uint)*(ushort *)(param_1 + 8);
  uVar1 = *(ushort *)(param_1 + 8) - 0x4c;
  local_24 = param_1;
  pQStack_20 = param_2;
  if (uVar1 < 0xe) {
    if ((int)((0x2083U >> (uVar1 & 0xff)) << 0x1f) < 0) goto LAB_41870340;
  }
  else if (uVar6 - 0xd < 2) {
LAB_41870340:
    iVar7 = *(int *)param_3;
    puVar4 = (undefined4 *)(iVar7 + *(int *)(iVar7 + 0xc));
    do {
      if (puVar4 == (undefined4 *)(iVar7 + *(int *)(iVar7 + 4) * 0xc + *(int *)(iVar7 + 0xc))) {
        return 0;
      }
      if ((((QObject *)*puVar4 == param_2) &&
          (this_00 = (QEvent *)puVar4[1], this_00 != (QEvent *)0x0)) &&
         (uVar6 == *(ushort *)(this_00 + 8))) {
        if (uVar1 < 2) goto LAB_4187037c;
        if ((uVar6 == 0xe) || (uVar6 == 0xd)) {
          uVar3 = *(undefined4 *)(param_1 + 0x10);
          *(undefined4 *)(this_00 + 0xc) = *(undefined4 *)(param_1 + 0xc);
          *(undefined4 *)(this_00 + 0x10) = uVar3;
          goto LAB_4187037c;
        }
        if (uVar6 == 0x59) goto LAB_4187037c;
        if (uVar6 == 0x53) {
          QEvent::operator=(this_00,param_1);
          QString::operator=((QString *)(this_00 + 0xc),(QString *)(param_1 + 0xc));
          if (*(int *)(this_00 + 0x10) != *(int *)(param_1 + 0x10)) {
            FUN_41873dd4(&local_24,param_1 + 0x10);
            pDVar5 = *(Data **)(this_00 + 0x10);
            *(QEvent **)(this_00 + 0x10) = local_24;
            local_24 = (QEvent *)pDVar5;
            iVar7 = FUN_4186e0b6();
            pQVar2 = local_24;
            if (iVar7 == 0) {
              pDVar9 = (Data *)(local_24 + *(int *)(local_24 + 8) * 4 + 0x10);
              pDVar5 = (Data *)(local_24 + *(int *)(local_24 + 0xc) * 4 + 0x10);
              while (pDVar9 != pDVar5) {
                pDVar5 = pDVar5 + -4;
                pvVar8 = *(void **)pDVar5;
                if (pvVar8 != (void *)0x0) {
                  ::QVariant::~QVariant((QVariant *)((int)pvVar8 + 0x10));
                  operator_delete(pvVar8);
                }
              }
              QListData::dispose((Data *)pQVar2);
            }
          }
          QString::operator=((QString *)(this_00 + 0x14),(QString *)(param_1 + 0x14));
          *(undefined4 *)(this_00 + 0x18) = *(undefined4 *)(param_1 + 0x18);
          *(undefined4 *)(this_00 + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
LAB_4187037c:
          (**(code **)(*(int *)param_1 + 4))(param_1);
          return 1;
        }
      }
      puVar4 = puVar4 + 3;
    } while( true );
  }
  uVar3 = QGuiApplication::compressEvent
                    ((QEvent *)this,(QObject *)param_1,(QPostEventList *)param_2);
  return uVar3;
}
