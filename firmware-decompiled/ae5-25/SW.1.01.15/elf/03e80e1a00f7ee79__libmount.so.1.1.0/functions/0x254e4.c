// 功能：内部函数：作为内部辅助例程执行数据处理；调用 fstatfs64，根据条件分支处理，返回处理结果。
// 名称：FUN_000254e4
// 地址：0x254e4
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

bool FUN_000254e4(int param_1)

{
  int iVar1;
  statfs64 local_60;

  iVar1 = fstatfs64(param_1,&local_60);
  if (iVar1 == 0) {
    return local_60.f_type == 0x9fa0;
  }
  return false;
}
