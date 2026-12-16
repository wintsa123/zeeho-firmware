// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff，返回处理结果。
// 名称：FUN_0001974c
// 地址：0x1974c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_0001974c(undefined4 *param_1)

{
  int iVar1;

  if ((code *)*param_1 == (code *)0x0) {
    return 0;
  }
  if (-1 < (int)param_1[2]) {
    iVar1 = (*(code *)*param_1)(param_1[1]);
    if (iVar1 != 0) {
      param_1[2] = param_1[2] + 1;
      return iVar1;
    }
    param_1[2] = 0xffffffff;
  }
  return 0;
}
