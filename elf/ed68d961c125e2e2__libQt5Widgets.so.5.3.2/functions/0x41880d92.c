// 功能：实现 contentsRect：处理相关业务逻辑；调用 QWidget::contentsRect，返回处理结果。
// 名称：contentsRect
// 地址：0x41880d92
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::contentsRect() const */

void QWidget::contentsRect(void)

{
  short sVar1;
  short sVar2;
  short sVar3;
  int *in_r0;
  int in_r1;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;

  iVar8 = *(int *)(in_r1 + 0x14);
  iVar7 = *(int *)(in_r1 + 4);
  iVar5 = *(int *)(iVar8 + 0x18);
  iVar4 = *(int *)(iVar8 + 0x10);
  sVar1 = *(short *)(iVar7 + 0x88);
  sVar2 = *(short *)(iVar7 + 0x86);
  iVar6 = *(int *)(iVar8 + 0x1c);
  iVar8 = *(int *)(iVar8 + 0x14);
  sVar3 = *(short *)(iVar7 + 0x8a);
  *in_r0 = (int)*(short *)(iVar7 + 0x84);
  in_r0[1] = (int)sVar2;
  in_r0[2] = (iVar5 - iVar4) - (int)sVar1;
  in_r0[3] = (iVar6 - iVar8) - (int)sVar3;
  return;
}
