// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41506a34，读写参数对象字段，返回处理结果。
// 名称：FUN_41506a5e
// 地址：0x41506a5e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41506a5e(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = param_2;
  param_1[1] = QArrayData::shared_null;
  param_1[2] = QArrayData::shared_null;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = QArrayData::shared_null;
  param_1[3] = QMapDataBase::shared_null;
  param_1[4] = QMapDataBase::shared_null;
  param_1[9] = QArrayData::shared_null;
  param_1[10] = QArrayData::shared_null;
  param_1[0xb] = 0;
  param_1[0xd] = QArrayData::shared_null;
  FUN_41506a34(param_1 + 0xd,0x7fffffff);
  param_1[0xc] = 0;
  return param_1;
}
