// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0000a658、FUN_0000fc1c，根据条件分支处理，返回处理结果。
// 名称：FUN_0000f440
// 地址：0xf440
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

undefined4 FUN_0000f440(undefined4 param_1)

{
  uint uVar1;

  uVar1 = FUN_0000a658();
  if (uVar1 < 0x1000) {
    FUN_0000fc1c(s__dev___properties___0003a1c0,param_1,0x1000);
    return 0;
  }
  return 0xffffffff;
}
