// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001779c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0001e318
// 地址：0x1e318
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 FUN_0001e318(byte *param_1,uint *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  uint local_18;
  int iStack_14;

  uVar2 = (uint)param_1[1];
  if (-1 < (int)(uVar2 << 0x18)) {
    *param_2 = uVar2 | (*param_1 & 0x7f) << 7;
    return 2;
  }
  if (-1 < (int)((uint)param_1[2] << 0x18)) {
    *param_2 = ((uint)param_1[2] | (uint)*param_1 << 0xe) & 0x1fc07f | (uVar2 & 0x7f) << 7;
    return 3;
  }
  uVar1 = FUN_0001779c(param_1,&local_18);
  if (iStack_14 != 0) {
    local_18 = 0xffffffff;
  }
  *param_2 = local_18;
  return uVar1;
}
