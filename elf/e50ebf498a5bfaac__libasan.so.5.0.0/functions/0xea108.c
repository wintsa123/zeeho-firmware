// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000e3af4、FUN_000ea03c，操作全局量 DAT_00589ef8、DAT_0018997c，根据条件分支处理。
// 名称：FUN_000ea108
// 地址：0xea108
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000ea108(void)

{
  int iVar1;
  int iVar2;

  iVar1 = DAT_00589ef8;
  if (DAT_00589ef8 != 0) {
    iVar2 = FUN_000e3af4();
    if (iVar2 == DAT_0018997c) {
      FUN_000ea03c(iVar1);
      DAT_00589ef8 = 0;
      return;
    }
  }
  return;
}
