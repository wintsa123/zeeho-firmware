// 功能：QImageReader：设置 ScaledClipRect。
// 名称：setScaledClipRect
// 地址：0x41af7f18
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QImageReader::setScaledClipRect(QRect const&) */

void __thiscall QImageReader::setScaledClipRect(QImageReader *this,QRect *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;

  iVar4 = *(int *)this;
  uVar1 = *(undefined4 *)(param_1 + 4);
  uVar2 = *(undefined4 *)(param_1 + 8);
  uVar3 = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(iVar4 + 0x2c) = *(undefined4 *)param_1;
  *(undefined4 *)(iVar4 + 0x30) = uVar1;
  *(undefined4 *)(iVar4 + 0x34) = uVar2;
  *(undefined4 *)(iVar4 + 0x38) = uVar3;
  return;
}
