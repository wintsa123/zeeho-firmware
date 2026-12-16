// 功能：实现 __lzo_align_gap：处理相关业务逻辑；调用 __lzo_ptr_linear，根据条件分支处理，返回处理结果。
// 名称：__lzo_align_gap
// 地址：0x22d30
// 组件：liblzo2.so
// 反编译器：Ghidra 12.2

int __lzo_align_gap(undefined4 param_1,uint param_2)

{
  int iVar1;

  if (param_2 < 2) {
    return 0;
  }
  iVar1 = __lzo_ptr_linear();
  if ((param_2 - 1 & param_2) == 0) {
    iVar1 = (-param_2 & (param_2 - 1) + iVar1) - iVar1;
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}
