// 功能：实现 seekp：处理相关业务逻辑；调用 std::wostream::seekp、wios::clear，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：seekp
// 地址：0x41cff6dc
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wostream::seekp(long long, std::_Ios_Seekdir) */

int * std::wostream::seekp(int *param_1)

{
  wios *pwVar1;
  undefined4 in_stack_00000000;
  undefined4 uVar2;
  int local_28;
  int iStack_24;

  if ((*(uint *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x14) & 5) == 0) {
    uVar2 = 0x10;
    (**(code **)(**(int **)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x7c) + 0x10))(&local_28);
    if (iStack_24 == -1 && local_28 == -1) {
      pwVar1 = (wios *)(*(int *)(*param_1 + -0xc) + (int)param_1);
      wios::clear(pwVar1,*(uint *)(pwVar1 + 0x14) | 4,local_28,*param_1,in_stack_00000000,uVar2);
      return param_1;
    }
  }
  return param_1;
}
