// 功能：实现 actualSize：检查条件或比较数据并返回判断结果；调用 QIcon::actualSize，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：actualSize
// 地址：0x41b00170
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QIcon::actualSize(QSize const&, QIcon::Mode, QIcon::State) const */

undefined4 *
QIcon::actualSize(undefined4 *param_1,int *param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  if (*param_2 == 0) {
    *param_1 = 0xffffffff;
    param_1[1] = 0xffffffff;
  }
  else {
    actualSize(param_1,param_2,0,param_3,param_4,param_5,param_3);
  }
  return param_1;
}
