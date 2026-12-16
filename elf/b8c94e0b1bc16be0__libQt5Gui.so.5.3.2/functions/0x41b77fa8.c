// 功能：实现 sizePixels：检查条件或比较数据并返回判断结果；调用 QPageSize::sizePixels、sizePoints、FUN_41b77a50，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：sizePixels
// 地址：0x41b77fa8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPageSize::sizePixels(QPageSize::PageSizeId, int) */

QPageSize * __thiscall QPageSize::sizePixels(QPageSize *this,int param_2,undefined4 param_3)

{
  QPageSize *pQStack_18;
  int iStack_14;

  if (param_2 == 0x1e) {
    *(undefined4 *)this = 0xffffffff;
    *(undefined4 *)(this + 4) = 0xffffffff;
  }
  else {
    pQStack_18 = this;
    iStack_14 = param_2;
    sizePoints((QPageSize *)&pQStack_18);
    FUN_41b77a50(this,(QPageSize *)&pQStack_18,param_3);
  }
  return this;
}
