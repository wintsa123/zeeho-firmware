// 功能：实现 mouseMoveEvent：复制、移动或整理数据；调用 QMenuBar::mouseMoveEvent、FUN_4187399e、FUN_418ee1da、FUN_418ed176、FUN_418ee438，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：mouseMoveEvent
// 地址：0x418ee654
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMenuBar::mouseMoveEvent(QMouseEvent*) */

void QMenuBar::mouseMoveEvent(QMouseEvent *param_1)

{
  int iVar1;
  int in_r1;
  undefined4 uVar2;
  byte in_r2;
  int iVar3;
  byte bVar4;
  bool bVar5;
  undefined8 uVar6;
  QMouseEvent *local_18;
  int iStack_14;

  bVar5 = (*(uint *)(in_r1 + 0x30) & 1) == 0;
  iVar3 = *(int *)(param_1 + 4);
  if (bVar5) {
    in_r2 = *(byte *)(iVar3 + 0x114) & 0xfe;
  }
  if (bVar5) {
    *(byte *)(iVar3 + 0x114) = in_r2;
  }
  if ((int)((uint)*(byte *)(iVar3 + 0x11c) << 0x1f) < 0) {
    bVar4 = 1;
  }
  else {
    bVar4 = *(byte *)(iVar3 + 0x114) & 1;
  }
  local_18 = param_1;
  iStack_14 = in_r1;
  FUN_4187399e(&local_18,in_r1 + 0x14);
  iVar1 = FUN_418ee1da(iVar3,local_18,iStack_14);
  uVar2 = 0;
  if (((iVar1 == 0) ||
      (uVar6 = FUN_418ed176(iVar3,iVar1), uVar2 = (undefined4)((ulonglong)uVar6 >> 0x20),
      (int)uVar6 == 0)) && (bVar4 != 0)) {
    return;
  }
  FUN_418ee438(iVar3,uVar2,bVar4,0);
  return;
}
