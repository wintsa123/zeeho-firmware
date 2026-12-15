// 功能：实现 mouseMoveEvent：复制、移动或整理数据；调用 QCheckBox::mouseMoveEvent、FUN_418739be、FUN_4187385a、QWidget::update、QAbstractButton::mouseMoveEvent，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：mouseMoveEvent
// 地址：0x418c8dbe
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCheckBox::mouseMoveEvent(QMouseEvent*) */

void QCheckBox::mouseMoveEvent(QMouseEvent *param_1)

{
  int iVar1;
  QMouseEvent *pQVar2;
  uint uVar3;
  int in_r1;
  int in_r2;
  int in_r3;
  int iVar4;
  code *pcVar5;
  QMouseEvent *local_28;
  int iStack_24;
  int local_20;
  int iStack_1c;

  iVar4 = *(int *)(param_1 + 4);
  local_28 = param_1;
  iStack_24 = in_r1;
  local_20 = in_r2;
  iStack_1c = in_r3;
  iVar1 = FUN_418739be(param_1,0x4a);
  if (iVar1 != 0) {
    iVar1 = FUN_418739be(param_1,1);
    uVar3 = 0;
    if (iVar1 != 0) {
      pcVar5 = *(code **)(*(int *)param_1 + 200);
      pQVar2 = (QMouseEvent *)FUN_4187385a(*(undefined4 *)(in_r1 + 0x14));
      iStack_24 = FUN_4187385a(*(undefined4 *)(in_r1 + 0x18));
      local_28 = pQVar2;
      uVar3 = (*pcVar5)(param_1,&local_28);
    }
    if (-((int)((uint)*(byte *)(iVar4 + 0x134) << 0x1d) >> 0x1f) != uVar3) {
      iVar1 = *(int *)(param_1 + 0x14);
      local_20 = *(int *)(iVar1 + 0x18) - *(int *)(iVar1 + 0x10);
      iStack_1c = *(int *)(iVar1 + 0x1c) - *(int *)(iVar1 + 0x14);
      local_28 = (QMouseEvent *)0x0;
      iStack_24 = 0;
      QWidget::update((QWidget *)param_1,(QRect *)&local_28);
      *(byte *)(iVar4 + 0x134) = *(byte *)(iVar4 + 0x134) & 0xfb | (byte)((uVar3 & 1) << 2);
    }
  }
  QAbstractButton::mouseMoveEvent(param_1);
  return;
}
