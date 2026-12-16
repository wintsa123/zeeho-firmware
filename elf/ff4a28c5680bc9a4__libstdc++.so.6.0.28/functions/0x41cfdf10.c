// 功能：实现 seekp：处理相关业务逻辑；调用 std::ostream::seekp、ios::clear，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：seekp
// 地址：0x41cfdf10
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::ostream::seekp(long long, std::_Ios_Seekdir) */

int * std::ostream::seekp(int *param_1)

{
  ios *piVar1;
  undefined4 in_stack_00000000;
  undefined4 uVar2;
  int local_28;
  int iStack_24;

  if ((*(uint *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x14) & 5) == 0) {
    uVar2 = 0x10;
    (**(code **)(**(int **)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x78) + 0x10))(&local_28);
    if (iStack_24 == -1 && local_28 == -1) {
      piVar1 = (ios *)(*(int *)(*param_1 + -0xc) + (int)param_1);
      ios::clear(piVar1,*(uint *)(piVar1 + 0x14) | 4,local_28,*param_1,in_stack_00000000,uVar2);
      return param_1;
    }
  }
  return param_1;
}
