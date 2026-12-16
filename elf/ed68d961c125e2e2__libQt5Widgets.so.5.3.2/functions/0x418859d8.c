// 功能：实现 adjustQuitOnCloseAttribute：清理、释放相关资源或注销对象；调用 QWidgetPrivate::adjustQuitOnCloseAttribute、QWidget::setAttribute，根据条件分支处理，返回处理结果。
// 名称：adjustQuitOnCloseAttribute
// 地址：0x418859d8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetPrivate::adjustQuitOnCloseAttribute() */

void __thiscall QWidgetPrivate::adjustQuitOnCloseAttribute(QWidgetPrivate *this)

{
  int iVar1;
  uint uVar2;

  iVar1 = *(int *)(this + 4);
  if ((*(int *)(*(int *)(iVar1 + 4) + 8) == 0) &&
     ((uVar2 = (uint)*(byte *)(*(int *)(iVar1 + 0x14) + 8), 0x12 < uVar2 ||
      (-1 < (int)((0x4000bU >> uVar2) << 0x1f))))) {
    QWidget::setAttribute(iVar1,0x4c,0);
    return;
  }
  return;
}
