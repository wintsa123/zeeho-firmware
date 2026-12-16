// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0005f454，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0005f508
// 地址：0x5f508
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0005f508(int param_1,undefined4 *param_2)

{
  uint uVar1;
  undefined4 local_d8;
  undefined4 uStack_d4;
  undefined4 local_d0;
  undefined4 uStack_cc;
  undefined1 auStack_c8 [168];
  uint local_20;

  uStack_d4 = *(undefined4 *)(param_1 + 0xb4);
  local_d0 = *(undefined4 *)(param_1 + 0x1c4);
  local_d8 = *(undefined4 *)(param_1 + 0xac);
  uStack_cc = 0;
  FUN_0005f454(auStack_c8,param_1 + 0xb8);
  uVar1 = *(uint *)(param_1 + 0xb0);
  local_20 = (uint)((uVar1 & 0x10) != 0);
  if ((int)(uVar1 << 0x1e) < 0) {
    local_20 = local_20 | 2;
  }
  if ((int)(uVar1 << 0x1d) < 0) {
    local_20 = local_20 | 4;
  }
  (*(code *)*param_2)(&local_d8,param_2[1]);
  return 0;
}
