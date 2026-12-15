// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_00022ea8、FUN_00035828、FUN_000351ac、FUN_00034ef4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000359ec
// 地址：0x359ec
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_000359ec(undefined4 *param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 uVar1;

  uVar1 = *param_2;
  *param_1 = &QMapDataBase::shared_null;
  param_1[1] = &QMapDataBase::shared_null;
  param_1[2] = &QMapDataBase::shared_null;
  param_1[3] = param_3;
  param_1[4] = uVar1;
  FUN_00022ea8();
  if (param_1[3] != 0) {
    FUN_00035828(param_1);
    FUN_000351ac(param_1);
    FUN_00034ef4(param_1);
  }
  return param_1;
}
