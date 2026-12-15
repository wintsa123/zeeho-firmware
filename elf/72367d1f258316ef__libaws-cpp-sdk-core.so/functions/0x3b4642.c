// 功能：由两个实参构造 pair 对象。
// 名称：make_pair<char_const(&)[],char_const(&)[]>
// 地址：0x3b4642
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::pair<std::__decay_and_strip<char const (&) []>::__type, std::__decay_and_strip<char const
   (&) []>::__type> std::make_pair<char const (&) [], char const (&) []>(char const (&) [], char
   const (&) []) */

char * std::make_pair<char_const(&)[],char_const(&)[]>(char *param_1,char *param_2)

{
  char cVar1;
  _func_forward_type_ptr **in_r2;
  char *local_10;
  char *local_c;

  cVar1 = ::const((_func_forward_type_ptr **)param_2);
  local_10 = (char *)(int)cVar1;
  cVar1 = ::const(in_r2);
  local_c = (char *)(int)cVar1;
  pair<char_const*,char_const*>::pair<char_const*,char_const*,true>
            ((pair<char_const*,char_const*> *)param_1,&local_10,&local_c);
  return param_1;
}
