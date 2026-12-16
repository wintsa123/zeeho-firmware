// 功能：实现 getRgb：查询、读取或获取所需数据；调用 QColor::getRgb、toRgb，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：getRgb
// 地址：0x41b60944
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QColor::getRgb(int*, int*, int*, int*) const */

void __thiscall QColor::getRgb(QColor *this,int *param_1,int *param_2,int *param_3,int *param_4)

{
  QColor aQStack_28 [16];

  if (((param_1 != (int *)0x0) && (param_2 != (int *)0x0)) && (param_3 != (int *)0x0)) {
    if (*(uint *)this < 2) {
      *param_1 = (int)(uint)*(ushort *)(this + 6) >> 8;
      *param_2 = (int)(uint)*(ushort *)(this + 8) >> 8;
      *param_3 = (int)(uint)*(ushort *)(this + 10) >> 8;
      if (param_4 != (int *)0x0) {
        *param_4 = (int)(uint)*(ushort *)(this + 4) >> 8;
      }
    }
    else {
      toRgb();
      getRgb(aQStack_28,param_1,param_2,param_3,param_4);
    }
  }
  return;
}
