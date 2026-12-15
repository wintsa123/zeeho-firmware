// 功能：实现 __gnu_satfractdausq：处理相关业务逻辑；调用 CARRY4，根据条件分支处理，返回处理结果。
// 名称：__gnu_satfractdausq
// 地址：0x420d61f0
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

int __gnu_satfractdausq(uint param_1,int param_2)

{
  int iVar1;

  if (param_2 < 0) {
    return 0;
  }
  iVar1 = param_1 * 2;
  if (param_2 * 2 + (uint)CARRY4(param_1,param_1) != 0) {
    iVar1 = -1;
  }
  return iVar1;
}
