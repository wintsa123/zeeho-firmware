// 功能：内部函数：作为内部辅助例程执行数据处理；调用 dfb_layers_enumerate，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000344a0
// 地址：0x344a0
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int FUN_000344a0(int *param_1,int param_2,undefined4 *param_3)

{
  byte bVar1;
  undefined4 local_28;
  undefined1 *local_24;
  int local_20;
  int local_1c;
  undefined4 local_18;
  int *local_14;

  local_24 = (undefined1 *)&local_28;
  if (param_1 == (int *)0x0) {
    return 0x192fa3bb;
  }
  if (*param_1 == 0) {
    local_1c = 0x192fa3ac;
  }
  else if (param_3 == (undefined4 *)0x0) {
    local_1c = 0x192fa3b1;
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
    local_18 = *(undefined4 *)(*param_1 + 4);
    local_1c = 0x192fa3bc;
    local_20 = param_2;
    local_14 = param_1;
    dfb_layers_enumerate(0x34dc1,&local_24);
    if (local_1c == 0) {
      *param_3 = local_28;
    }
  }
  return local_1c;
}
