// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002dd30、FUN_000267d8、FUN_00027648，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0006aa34
// 地址：0x6aa34
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0006aa34(int param_1)

{
  undefined4 uVar1;
  undefined1 local_24 [4];
  int local_20 [2];
  undefined1 *local_18;
  int local_c;

  local_c = FUN_0002dd30(*(undefined4 *)(param_1 + 0x10));
  local_20[0] = local_c + 0xe;
  if (-1 < local_c + 7) {
    local_20[0] = local_c + 7;
  }
  local_20[0] = local_20[0] >> 3;
  local_18 = local_24;
  local_20[1] = 2;
  local_24[0] = 0xff;
  local_c = FUN_000267d8(local_20,0);
  local_c = local_c << 1;
  uVar1 = FUN_00027648(1,local_c,0x10);
  return uVar1;
}
