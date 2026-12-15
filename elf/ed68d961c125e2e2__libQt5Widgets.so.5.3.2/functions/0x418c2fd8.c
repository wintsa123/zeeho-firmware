// 功能：实现 stepBy：处理相关业务逻辑；调用 QAbstractSpinBox::stepBy、QVariant::QVariant、QLineEdit::displayText、QLineEdit::cursorPosition、QVariant::cmp，操作全局量 LAB_418c30bc、LAB_418c305e，根据条件分支处理，读写参数对象字段。
// 名称：stepBy
// 地址：0x418c2fd8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractSpinBox::stepBy(int) */

void __thiscall QAbstractSpinBox::stepBy(QAbstractSpinBox *this,int param_1)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  int *piVar4;
  QVariant *pQVar5;
  undefined4 uVar6;
  uint in_fpscr;
  undefined8 uVar7;
  QLineEdit aQStack_70 [4];
  undefined4 local_6c;
  QVariant aQStack_68 [16];
  QVariant aQStack_58 [16];
  QVariant aQStack_48 [16];
  QVariant aQStack_38 [20];

  piVar4 = *(int **)(this + 4);
  pQVar5 = (QVariant *)(piVar4 + 0x44);
  ::QVariant::QVariant(aQStack_68,pQVar5);
  QLineEdit::displayText(aQStack_70);
  local_6c = QLineEdit::cursorPosition((QLineEdit *)piVar4[0x40]);
  if ((int)((uint)*(byte *)(piVar4 + 0x65) << 0x1f) < 0) {
    iVar1 = (**(code **)(*(int *)this + 200))(this,aQStack_70,&local_6c);
    *(byte *)(piVar4 + 0x65) = *(byte *)(piVar4 + 0x65) & 0x7f;
    (**(code **)(*piVar4 + 0x24))(piVar4,2);
    iVar2 = ::QVariant::cmp(pQVar5);
    if (iVar2 != 0) {
      if (iVar1 != 2) goto LAB_418c30bc;
      goto LAB_418c305e;
    }
    if (iVar1 != 2) {
      (**(code **)(*piVar4 + 0x20))(piVar4,1,aQStack_68);
      goto LAB_418c30bc;
    }
    uVar6 = 1;
  }
  else {
LAB_418c305e:
    uVar6 = 0;
  }
  uVar7 = VectorSignedToFloat(param_1,(byte)(in_fpscr >> 0x16) & 3);
  pcVar3 = *(code **)(*piVar4 + 0x18);
  FUN_418c2e1c((int)uVar7,aQStack_58,piVar4 + 0x50);
  FUN_418c2a96(aQStack_48,pQVar5,aQStack_58);
  (*pcVar3)(aQStack_38,piVar4,aQStack_48,aQStack_68,param_1);
  FUN_418c2642(piVar4,aQStack_38,uVar6,1);
  ::QVariant::~QVariant(aQStack_38);
  ::QVariant::~QVariant(aQStack_48);
  ::QVariant::~QVariant(aQStack_58);
LAB_418c30bc:
  selectAll();
  FUN_4186e0ca(aQStack_70);
  ::QVariant::~QVariant(aQStack_68);
  return;
}
