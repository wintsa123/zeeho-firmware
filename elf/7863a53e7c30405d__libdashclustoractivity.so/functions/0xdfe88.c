// 功能：KeyDelegate::UpdateSignals：按键计时器动态同步；对两组各 5 项（this+0x58+i 与 this+0x5d+i 使能标志、对应 this+0x30+i*4 与 this+0x44+i*4 计时器指针），标志为 0 且计时器存在时经 vtable+0x10 释放并置空，标志非 0 且计时器为空时 new QTimer(this) 并把 timeout 连接到槽表 this+0x6c+i*8 或 this+0x94+i*8。
// 名称：UpdateSignals
// 地址：0xdfe88
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* KeyDelegate::UpdateSignals() */

void __thiscall KeyDelegate::UpdateSignals(KeyDelegate *this)

{
  int *piVar1;
  QTimer *pQVar2;
  int iVar3;
  KeyDelegate *pKVar4;
  KeyDelegate *pKVar5;
  undefined1 auStack_3c [4];
  code *local_38;
  undefined4 uStack_34;
  code *local_30;
  undefined4 uStack_2c;

  iVar3 = 0;
  pKVar4 = this + 0x30;
  pKVar5 = this + 0x58;
  do {
    piVar1 = *(int **)pKVar4;
    if (*pKVar5 == (KeyDelegate)0x0) {
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x10))();
        *(undefined4 *)pKVar4 = 0;
      }
    }
    else if (piVar1 == (int *)0x0) {
      pQVar2 = operator_new(0x18);
      QTimer::QTimer(pQVar2,(QObject *)this);
      *(QTimer **)pKVar4 = pQVar2;
      local_38 = QTimer::timeout;
      uStack_34 = 0;
      QObject::connect<void(QTimer::*)(QTimer::QPrivateSignal),void(KeyDelegate::*)()>
                (&local_30,pQVar2,QTimer::timeout,0,this,*(undefined4 *)(this + iVar3 * 8 + 0x6c),
                 *(undefined4 *)(this + iVar3 * 8 + 0x70),0x80);
      QMetaObject::Connection::~Connection(&local_30);
    }
    iVar3 = iVar3 + 1;
    pKVar4 = pKVar4 + 4;
    pKVar5 = pKVar5 + 1;
  } while (iVar3 != 5);
  iVar3 = 0;
  pKVar4 = this + 0x44;
  pKVar5 = this + 0x5d;
  do {
    piVar1 = *(int **)pKVar4;
    if (*pKVar5 == (KeyDelegate)0x0) {
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x10))();
        *(undefined4 *)pKVar4 = 0;
      }
    }
    else if (piVar1 == (int *)0x0) {
      pQVar2 = operator_new(0x18);
      QTimer::QTimer(pQVar2,(QObject *)this);
      *(QTimer **)pKVar4 = pQVar2;
      local_30 = QTimer::timeout;
      uStack_2c = 0;
      QObject::connect<void(QTimer::*)(QTimer::QPrivateSignal),void(KeyDelegate::*)()>
                (auStack_3c,pQVar2,QTimer::timeout,0,this,*(undefined4 *)(this + iVar3 * 8 + 0x94),
                 *(undefined4 *)(this + iVar3 * 8 + 0x98),0x80);
      QMetaObject::Connection::~Connection(auStack_3c);
    }
    iVar3 = iVar3 + 1;
    pKVar4 = pKVar4 + 4;
    pKVar5 = pKVar5 + 1;
  } while (iVar3 != 5);
  return;
}
