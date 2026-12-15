// 功能：实现 scanLine：解析输入并执行相应处理流程；调用 QImage::scanLine，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：scanLine
// 地址：0x41af0ed0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QImage::scanLine(int) const */

int __thiscall QImage::scanLine(QImage *this,int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = *(int *)(this + 0xc);
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = *(int *)(iVar1 + 0x24) * param_1 + *(int *)(iVar1 + 0x1c);
  }
  return iVar2;
}
