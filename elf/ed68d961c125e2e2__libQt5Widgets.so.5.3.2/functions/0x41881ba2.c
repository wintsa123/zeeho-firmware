// 功能：实现 getLayoutItemMargins：查询、读取或获取所需数据；调用 QWidgetPrivate::getLayoutItemMargins，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：getLayoutItemMargins
// 地址：0x41881ba2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetPrivate::getLayoutItemMargins(int*, int*, int*, int*) const */

void __thiscall
QWidgetPrivate::getLayoutItemMargins
          (QWidgetPrivate *this,int *param_1,int *param_2,int *param_3,int *param_4)

{
  if (param_1 != (int *)0x0) {
    *param_1 = (int)(char)this[0x8c];
  }
  if (param_2 != (int *)0x0) {
    *param_2 = (int)(char)this[0x8d];
  }
  if (param_3 != (int *)0x0) {
    *param_3 = (int)(char)this[0x8e];
  }
  if (param_4 != (int *)0x0) {
    *param_4 = (int)(char)this[0x8f];
  }
  return;
}
