// 功能：内部函数：作为内部辅助例程执行数据处理；调用 mnt_cache_read_tags、FUN_00019878，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00019d68
// 地址：0x19d68
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

int FUN_00019d68(int param_1,int param_2,int param_3,int *param_4)

{
  int iVar1;

  if (param_2 == 0 || param_1 == 0) {
    return -0x16;
  }
  if (param_3 == 0) {
    return -0x16;
  }
  iVar1 = mnt_cache_read_tags();
  if (iVar1 == 0) {
    iVar1 = FUN_00019878(param_1,param_2,param_3);
    *param_4 = iVar1;
    return -(uint)(iVar1 == 0);
  }
  return iVar1;
}
