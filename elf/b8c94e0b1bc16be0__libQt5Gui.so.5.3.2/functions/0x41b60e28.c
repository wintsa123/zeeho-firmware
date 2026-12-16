// 功能：实现 getHsv：查询、读取或获取所需数据；调用 QColor::getHsv、toHsv，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：getHsv
// 地址：0x41b60e28
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QColor::getHsv(int*, int*, int*, int*) const */

void __thiscall QColor::getHsv(QColor *this,int *param_1,int *param_2,int *param_3,int *param_4)

{
  uint uVar1;
  QColor aQStack_28 [16];

  if (((param_1 != (int *)0x0) && (param_2 != (int *)0x0)) && (param_3 != (int *)0x0)) {
    if ((*(uint *)this & 0xfffffffd) == 0) {
      if (*(ushort *)(this + 6) == 0xffff) {
        uVar1 = 0xffffffff;
      }
      else {
        uVar1 = *(ushort *)(this + 6) / 100;
      }
      *param_1 = uVar1;
      *param_2 = (int)(uint)*(ushort *)(this + 8) >> 8;
      *param_3 = (int)(uint)*(ushort *)(this + 10) >> 8;
      if (param_4 != (int *)0x0) {
        *param_4 = (int)(uint)*(ushort *)(this + 4) >> 8;
      }
    }
    else {
      toHsv();
      getHsv(aQStack_28,param_1,param_2,param_3,param_4);
    }
  }
  return;
}
