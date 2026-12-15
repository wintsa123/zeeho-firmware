// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4186e0fe、FUN_41873984、QGuiApplication::mouseButtons、QGuiApplication::keyboardModifiers、QMouseEvent::QMouseEvent，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4198d990
// 地址：0x4198d990
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4198d990(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined1 auStack_68 [8];
  undefined1 auStack_60 [8];
  QMouseEvent aQStack_58 [64];

  if (*(int *)(param_1 + 0xc) == 0) {
    iVar1 = FUN_4186e0fe(param_1 + 0x18);
    if (iVar1 != 0) {
      local_78 = 0xff000001;
      uStack_74 = 0xff000001;
      local_70 = 0;
      local_6c = 0;
      FUN_41873984(auStack_68,&local_78);
      FUN_41873984(auStack_60,&local_78);
      uVar5 = *(undefined4 *)(param_1 + 0x14);
      uVar2 = QGuiApplication::mouseButtons();
      uVar4 = *(uint *)(param_1 + 0x14);
      uVar3 = QGuiApplication::keyboardModifiers();
      QMouseEvent::QMouseEvent
                (aQStack_58,3,&local_70,auStack_68,auStack_60,uVar5,uVar2 & ~uVar4,uVar3);
      FUN_4198d7ac(param_1,aQStack_58,2);
      QMouseEvent::~QMouseEvent(aQStack_58);
    }
  }
  else {
    if (*(int *)(param_1 + 8) != 0) {
      QObject::killTimer(param_1);
      *(undefined4 *)(param_1 + 8) = 0;
    }
    FUN_4198cca4(param_1 + 0xc,0);
    FUN_4186e10c(param_1 + 0x18,0);
  }
  return;
}
