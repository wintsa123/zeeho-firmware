// 功能：实现 _M_pbump：处理相关业务逻辑；调用 std::__cxx11::stringbuf::_M_pbump、SBORROW4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：_M_pbump
// 地址：0x41d01ae0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::stringbuf::_M_pbump(char*, char*, long long) */

void std::__cxx11::stringbuf::_M_pbump(char *param_1,char *param_2,longlong param_3)

{
  char *pcVar1;
  int iVar2;
  bool bVar3;
  uint in_stack_00000000;
  int in_stack_00000004;

  *(int *)(param_1 + 0x18) = (int)param_3;
  *(char **)(param_1 + 0x10) = param_2;
  pcVar1 = param_2;
  if ((int)(-(uint)(0x7fffffff < in_stack_00000000) - in_stack_00000004) < 0 !=
      (SBORROW4(0,in_stack_00000004) !=
      SBORROW4(-in_stack_00000004,(uint)(0x7fffffff < in_stack_00000000)))) {
    iVar2 = in_stack_00000000 + 0x7fffffff;
    do {
      pcVar1 = param_2 + (iVar2 - in_stack_00000000);
      bVar3 = 0x7ffffffe < in_stack_00000000;
      in_stack_00000000 = in_stack_00000000 + 0x80000001;
      in_stack_00000004 = in_stack_00000004 + -1 + (uint)bVar3;
    } while ((int)(-(uint)(0x7fffffff < in_stack_00000000) - in_stack_00000004) < 0 !=
             (SBORROW4(0,in_stack_00000004) !=
             SBORROW4(-in_stack_00000004,(uint)(0x7fffffff < in_stack_00000000))));
  }
  *(char **)(param_1 + 0x14) = pcVar1 + in_stack_00000000;
  return;
}
