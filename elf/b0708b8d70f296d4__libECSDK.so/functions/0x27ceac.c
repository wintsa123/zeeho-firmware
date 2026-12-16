// 功能：实现 _M_pbump：处理相关业务逻辑；调用 std::__cxx11::stringbuf::_M_pbump、SBORROW4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：_M_pbump
// 地址：0x27ceac
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::stringbuf::_M_pbump(char*, char*, long long) */

void std::__cxx11::stringbuf::_M_pbump(char *param_1,char *param_2,longlong param_3)

{
  bool bVar1;
  uint in_stack_00000000;
  int in_stack_00000004;

  *(char **)(param_1 + 0x14) = param_2;
  *(int *)(param_1 + 0x18) = (int)param_3;
  *(char **)(param_1 + 0x10) = param_2;
  if ((int)(-(uint)(0x7fffffff < in_stack_00000000) - in_stack_00000004) < 0 !=
      (SBORROW4(0,in_stack_00000004) !=
      SBORROW4(-in_stack_00000004,(uint)(0x7fffffff < in_stack_00000000)))) {
    do {
      bVar1 = 0x7ffffffe < in_stack_00000000;
      in_stack_00000000 = in_stack_00000000 + 0x80000001;
      param_2 = param_2 + 0x7fffffff;
      in_stack_00000004 = in_stack_00000004 + (uint)bVar1 + -1;
    } while ((int)(-(uint)(0x7fffffff < in_stack_00000000) - in_stack_00000004) < 0 !=
             (SBORROW4(0,in_stack_00000004) !=
             SBORROW4(-in_stack_00000004,(uint)(0x7fffffff < in_stack_00000000))));
  }
  *(char **)(param_1 + 0x14) = param_2 + in_stack_00000000;
  return;
}
