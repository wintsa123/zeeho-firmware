// 功能：内部函数：作为内部辅助例程执行数据处理；调用 syscall、__errno_location，操作全局量 DAT_0004223c、DAT_00042238，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000260ec
// 地址：0x260ec
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_000260ec(int param_1,int param_2)

{
  long lVar1;
  int *piVar2;

  if (param_2 == 0) {
    param_2 = 0x7fffffff;
  }
  lVar1 = syscall(0xf0,param_1 + 4,DAT_0004223c,param_2);
  if ((lVar1 < 0) && (piVar2 = __errno_location(), *piVar2 == 0x26)) {
    DAT_0004223c = DAT_0004223c & 0xffffff7f;
    DAT_00042238 = DAT_00042238 & 0xffffff7f;
    syscall(0xf0,param_1 + 4,DAT_0004223c,param_2);
    return;
  }
  return;
}
