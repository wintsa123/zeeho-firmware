// 功能：实现 cursorRect：处理相关业务逻辑；调用 QWidgetLineControl::cursorRect、QTextLayout::lineAt、QTextLine::cursorToX、FUN_4187385a、QTextLine::height，根据条件分支处理，返回处理结果。
// 名称：cursorRect
// 地址：0x4190ec66
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetLineControl::cursorRect() const */

void QWidgetLineControl::cursorRect(void)

{
  int *in_r0;
  int iVar1;
  int in_r1;
  int iVar2;
  float fVar3;
  int local_24;
  undefined1 auStack_20 [12];

  QTextLayout::lineAt((int)auStack_20);
  local_24 = *(int *)(in_r1 + 0x14);
  if (*(int *)(in_r1 + 0x18) != -1) {
    local_24 = local_24 + *(int *)(in_r1 + 0x18);
  }
  QTextLine::cursorToX(auStack_20,&local_24,0);
  iVar1 = FUN_4187385a();
  iVar2 = *(int *)(in_r1 + 0x1c);
  fVar3 = (float)QTextLine::height();
  *in_r0 = iVar1 + -5;
  in_r0[2] = iVar1 + -5 + iVar2 + 8;
  in_r0[1] = 0;
  in_r0[3] = (int)(fVar3 + 1.0) + -1;
  return;
}
