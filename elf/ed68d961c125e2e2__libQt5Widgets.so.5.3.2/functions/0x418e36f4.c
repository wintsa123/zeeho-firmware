// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4186dff2、QWidgetLineControl::stripString、QString::fromLatin1_helper、FUN_4186e0ca，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_418e36f4
// 地址：0x418e36f4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_418e36f4(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 *local_20;
  undefined4 *local_1c;

  local_20 = (undefined4 *)param_2[2];
  local_1c = param_2;
  FUN_4186dff2();
  if (param_2[0x1b] == 0) {
    local_1c = local_20;
    FUN_4186dff2();
  }
  else {
    QWidgetLineControl::stripString((QString *)&local_1c);
  }
  if (local_1c == &QArrayData::shared_null) {
    uVar1 = QString::fromLatin1_helper("",0);
    *param_1 = uVar1;
  }
  else {
    *param_1 = local_1c;
    FUN_4186dff2();
  }
  FUN_4186e0ca((QString *)&local_1c);
  FUN_4186e0ca(&local_20);
  return param_1;
}
