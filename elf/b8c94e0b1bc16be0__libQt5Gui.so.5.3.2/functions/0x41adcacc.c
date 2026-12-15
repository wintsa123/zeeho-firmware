// 功能：QPlatformWindow：设置 Geometry。
// 名称：setGeometry
// 地址：0x41adcacc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlatformWindow::setGeometry(QRect const&) */

void __thiscall QPlatformWindow::setGeometry(QPlatformWindow *this,QRect *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;

  puVar4 = *(undefined4 **)(this + 8);
  uVar1 = *(undefined4 *)(param_1 + 4);
  uVar2 = *(undefined4 *)(param_1 + 8);
  uVar3 = *(undefined4 *)(param_1 + 0xc);
  *puVar4 = *(undefined4 *)param_1;
  puVar4[1] = uVar1;
  puVar4[2] = uVar2;
  puVar4[3] = uVar3;
  return;
}
