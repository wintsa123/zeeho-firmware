// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00040212，操作全局量 DAT_000e4c80，根据条件分支处理，返回处理结果。
// 名称：FUN_0002bb8e
// 地址：0x2bb8e
// 组件：adbd
// 反编译器：Ghidra 12.2

bool FUN_0002bb8e(void)

{
  bool bVar1;

  if (DAT_000e4c80 == 0) {
    DAT_000e4c80 = FUN_00040212(0x2ba67,0x2bb6b);
    bVar1 = DAT_000e4c80 != 0;
  }
  else {
    bVar1 = true;
  }
  return bVar1;
}
