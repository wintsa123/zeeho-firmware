// 功能：实现 toDouble：处理相关业务逻辑；调用 QJsonValue::toDouble，根据条件分支处理，返回处理结果。
// 名称：toDouble
// 地址：0x41591222
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QJsonValue::toDouble(double) const */

undefined4 QJsonValue::toDouble(double param_1)

{
  undefined8 *in_r0;
  undefined4 uVar1;

  uVar1 = SUB84(param_1,0);
  if (*(int *)((int)in_r0 + 0xc) == 2) {
    uVar1 = (undefined4)*in_r0;
  }
  return uVar1;
}
