// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strtol，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00020854
// 地址：0x20854
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

byte * FUN_00020854(byte *param_1,long *param_2,undefined4 *param_3)

{
  long lVar1;
  byte *local_14;

  local_14 = (byte *)0x0;
  if ((param_1 != (byte *)0x0) && (*param_1 != 0)) {
    *param_3 = 0xffffffea;
    lVar1 = strtol((char *)param_1,(char **)&local_14,10);
    *param_2 = lVar1;
    if (local_14 != (byte *)0x0 && local_14 != param_1) {
      if ((*local_14 & 0xdf) == 0 || *local_14 == 9) {
        *param_3 = 0;
      }
      return local_14;
    }
  }
  return param_1;
}
