// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000346a4、FUN_000dde4c，操作全局量 DAT_00132240，根据条件分支处理，返回处理结果。
// 名称：FUN_00032568
// 地址：0x32568
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

int FUN_00032568(undefined4 param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = FUN_000346a4(&DAT_00132240,param_1,8,param_2,1,1);
  if (iVar1 == 0) {
    FUN_000dde4c();
    return 0;
  }
  return iVar1;
}
