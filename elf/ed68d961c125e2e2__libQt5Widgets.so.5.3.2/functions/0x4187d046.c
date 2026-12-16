// 功能：实现 contentsRect：处理相关业务逻辑；调用 QLayout::contentsRect、getContentsMargins，返回处理结果。
// 名称：contentsRect
// 地址：0x4187d046
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLayout::contentsRect() const */

void QLayout::contentsRect(void)

{
  int *in_r0;
  QLayout *in_r1;
  int iVar1;
  int iVar2;
  int iVar3;
  int local_20;
  int local_1c;
  int local_18;
  int local_14 [2];

  iVar3 = *(int *)(in_r1 + 4);
  getContentsMargins(in_r1,&local_20,&local_1c,&local_18,local_14);
  iVar1 = *(int *)(iVar3 + 0x60);
  iVar2 = *(int *)(iVar3 + 100);
  *in_r0 = *(int *)(iVar3 + 0x5c) + local_20;
  in_r0[1] = iVar1 + local_1c;
  iVar1 = *(int *)(iVar3 + 0x68);
  in_r0[2] = iVar2 - local_18;
  in_r0[3] = iVar1 - local_14[0];
  return;
}
