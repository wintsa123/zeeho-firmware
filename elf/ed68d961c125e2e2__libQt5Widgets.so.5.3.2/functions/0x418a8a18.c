// 功能：实现 generatedIconPixmap：处理相关业务逻辑；调用 QProxyStyle::generatedIconPixmap、FUN_418a8644、FUN_4186e0fe，读写参数对象字段，返回处理结果，反编译提示：通过 *piVar1 + 0x84 处的函数指针间接调用。
// 名称：generatedIconPixmap
// 地址：0x418a8a18
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QProxyStyle::generatedIconPixmap(QIcon::Mode, QPixmap const&, QStyleOption const*) const */

undefined4
QProxyStyle::generatedIconPixmap
          (undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;

  iVar2 = *(int *)(param_2 + 4);
  uVar3 = param_3;
  FUN_418a8644(iVar2);
  piVar1 = (int *)FUN_4186e0fe(iVar2 + 0x88);
  (**(code **)(*piVar1 + 0x84))(param_1,piVar1,param_3,param_4,param_5,param_2,uVar3);
  return param_1;
}
