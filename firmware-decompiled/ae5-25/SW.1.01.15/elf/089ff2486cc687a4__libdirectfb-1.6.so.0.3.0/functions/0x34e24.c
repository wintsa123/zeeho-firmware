// 功能：内部函数：作为内部辅助例程执行数据处理；调用 dfb_screens_enumerate，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00034e24
// 地址：0x34e24
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int FUN_00034e24(int *param_1,int param_2,undefined4 *param_3)

{
  byte bVar1;
  undefined4 local_18;
  undefined4 *local_14;
  int local_10;
  int local_c;

  if (param_1 == (int *)0x0) {
    return 0x192fa3bb;
  }
  if (*param_1 == 0) {
    local_c = 0x192fa3ac;
  }
  else if (param_3 == (undefined4 *)0x0) {
    local_c = 0x192fa3b1;
  }
  else {
    if (param_2 == 0) {
      bVar1 = 0;
    }
    else {
      bVar1 = *(byte *)(dfb_config + 0xf1) & 1;
    }
    if (bVar1 != 0) {
      return 0x192fa3bc;
    }
    local_14 = &local_18;
    local_c = 0x192fa3bc;
    local_10 = param_2;
    dfb_screens_enumerate(0x34ef9,&local_14);
    if (local_c == 0) {
      *param_3 = local_18;
    }
  }
  return local_c;
}
