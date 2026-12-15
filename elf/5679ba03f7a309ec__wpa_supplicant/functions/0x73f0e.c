// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00074bf4，根据条件分支处理，返回处理结果。
// 名称：FUN_00073f0e
// 地址：0x73f0e
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00073f0e(undefined4 param_1)

{
  int iVar1;
  undefined1 auStack_1ac [24];
  undefined4 local_194;

  iVar1 = FUN_00074bf4(param_1,auStack_1ac);
  if (iVar1 < 0) {
    local_194 = 0;
  }
  return local_194;
}
