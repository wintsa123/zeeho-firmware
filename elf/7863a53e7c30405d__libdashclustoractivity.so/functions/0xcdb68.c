// 功能：__gnu_cxx::__stoa<long,int,char,int>：std::stoi 类整数解析核心；保存 errno 并清零后调用传入的转换函数，输入未消费字符时抛 invalid_argument，errno 为 ERANGE(0x22) 时抛 out_of_range，可选写回已消耗字符数，返回解析结果。
// 名称：__stoa<long,int,char,int>
// 地址：0xcdb68
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* int __gnu_cxx::__stoa<long, int, char, int>(long (*)(char const*, char**, int), char const*, char
   const*, unsigned int*, int) */

int __gnu_cxx::__stoa<long,int,char,int>
              (_func_long_char_ptr_char_ptr_ptr_int *param_1,char *param_2,char *param_3,
              uint *param_4,int param_5)

{
  int *piVar1;
  long lVar2;
  _func_long_char_ptr_char_ptr_ptr_int *extraout_r2;
  _func_long_char_ptr_char_ptr_ptr_int *extraout_r2_00;
  _func_long_char_ptr_char_ptr_ptr_int *p_Var3;
  _func_long_char_ptr_char_ptr_ptr_int *local_28;
  char *local_24;
  char *pcStack_20;

  local_28 = param_1;
  local_24 = param_2;
  pcStack_20 = param_3;
  piVar1 = __errno_location();
  local_24 = (char *)*piVar1;
  *piVar1 = 0;
  lVar2 = (*param_1)(param_3,(char **)&local_28,param_5);
  p_Var3 = local_28;
  if (local_28 == (_func_long_char_ptr_char_ptr_ptr_int *)param_3) {
    std::__throw_invalid_argument(param_2);
    __stoa<long,int,char,int>(long(*)(char_const*,char**,int),char_const*,char_const*,unsigned_int*,int)
    ::_Save_errno::~_Save_errno((_Save_errno *)&local_24);
    __cxa_end_cleanup();
    p_Var3 = extraout_r2;
  }
  if (*piVar1 == 0x22) {
    std::__throw_out_of_range(param_2);
    p_Var3 = extraout_r2_00;
  }
  if (param_4 != (uint *)0x0) {
    *param_4 = (int)p_Var3 - (int)param_3;
  }
  __stoa<long,int,char,int>(long(*)(char_const*,char**,int),char_const*,char_const*,unsigned_int*,int)
  ::_Save_errno::~_Save_errno((_Save_errno *)&local_24);
  return lVar2;
}
