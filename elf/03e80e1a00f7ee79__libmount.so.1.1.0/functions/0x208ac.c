// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __strtoull_internal，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000208ac
// 地址：0x208ac
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

byte * FUN_000208ac(byte *param_1,undefined8 *param_2,undefined4 *param_3)

{
  undefined8 uVar1;
  byte *local_14;

  local_14 = (byte *)0x0;
  if ((param_1 != (byte *)0x0) && (*param_1 != 0)) {
    *param_3 = 0xffffffea;
    uVar1 = __strtoull_internal(param_1,&local_14,10);
    *param_2 = uVar1;
    if (local_14 != (byte *)0x0 && local_14 != param_1) {
      if ((*local_14 & 0xdf) == 0 || *local_14 == 9) {
        *param_3 = 0;
      }
      return local_14;
    }
  }
  return param_1;
}
