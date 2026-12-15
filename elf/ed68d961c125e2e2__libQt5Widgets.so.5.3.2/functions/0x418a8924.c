// 功能：实现 itemPixmapRect：处理相关业务逻辑；调用 QProxyStyle::itemPixmapRect、FUN_418a8644、FUN_4186e0fe，读写参数对象字段，返回处理结果，反编译提示：通过 *piVar1 + 0x48 处的函数指针间接调用。
// 名称：itemPixmapRect
// 地址：0x418a8924
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QProxyStyle::itemPixmapRect(QRect const&, int, QPixmap const&) const */

QRect * QProxyStyle::itemPixmapRect(QRect *param_1,int param_2,QPixmap *param_3)

{
  int *piVar1;
  int iVar2;

  iVar2 = *(int *)(param_2 + 4);
  FUN_418a8644(iVar2);
  piVar1 = (int *)FUN_4186e0fe(iVar2 + 0x88);
  (**(code **)(*piVar1 + 0x48))(param_1,piVar1,param_3);
  return param_1;
}
