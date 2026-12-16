// 功能：实现 sizeHint：检查条件或比较数据并返回判断结果；调用 QLabel::sizeHint、minimumSizeHint，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：sizeHint
// 地址：0x418dfb12
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLabel::sizeHint() const */

void QLabel::sizeHint(void)

{
  undefined4 *in_r0;
  int in_r1;
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)(in_r1 + 4);
  if (*(char *)(iVar2 + 0x134) == '\0') {
    minimumSizeHint();
  }
  uVar1 = *(undefined4 *)(iVar2 + 0x128);
  *in_r0 = *(undefined4 *)(iVar2 + 0x124);
  in_r0[1] = uVar1;
  return;
}
