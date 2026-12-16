// 功能：实现 textMargins：处理相关业务逻辑；调用 QLineEdit::textMargins，返回处理结果。
// 名称：textMargins
// 地址：0x418e200e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLineEdit::textMargins() const */

void QLineEdit::textMargins(void)

{
  undefined4 *in_r0;
  int in_r1;
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  iVar2 = *(int *)(in_r1 + 4);
  uVar4 = *(undefined4 *)(iVar2 + 0x130);
  uVar1 = *(undefined4 *)(iVar2 + 0x134);
  uVar3 = *(undefined4 *)(iVar2 + 0x138);
  *in_r0 = *(undefined4 *)(iVar2 + 300);
  in_r0[1] = uVar4;
  in_r0[2] = uVar1;
  in_r0[3] = uVar3;
  return;
}
