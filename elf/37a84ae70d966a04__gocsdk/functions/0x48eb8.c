// 功能：实现 _S_construct<char*>：处理相关业务逻辑；调用 std::string::_S_construct<char*>、std::__throw_logic_error、std::string::_Rep::_S_create、memcpy，使用字符串 "basic_string::_S_construct null not valid"，根据条件分支处理，读写参数对象字段。
// 名称：_S_construct<char*>
// 地址：0x48eb8
// 组件：gocsdk
// 反编译器：Ghidra 12.2

/* char* std::string::_S_construct<char*>(char*, char*, std::allocator<char> const&,
   std::forward_iterator_tag) */

char * std::string::_S_construct<char*>(undefined1 *param_1,undefined1 *param_2,allocator *param_3)

{
  undefined1 *puVar1;
  uint *puVar2;
  uint *__dest;
  uint uVar3;
  allocator *extraout_r2;
  uint __n;
  undefined8 uVar4;

  if (param_1 == param_2) {
    return (char *)strtol;
  }
  uVar3 = 0;
  puVar1 = param_1;
  if (param_2 != (undefined1 *)0x0 && param_1 == (undefined1 *)0x0) {
    uVar4 = std::__throw_logic_error("basic_string::_S_construct null not valid");
    uVar3 = (uint)((ulonglong)uVar4 >> 0x20);
    puVar1 = (undefined1 *)uVar4;
    param_3 = extraout_r2;
  }
  __n = (int)param_2 - (int)puVar1;
  puVar2 = (uint *)std::string::_Rep::_S_create(__n,uVar3,param_3);
  __dest = puVar2 + 3;
  if (__n == 1) {
    *(undefined1 *)(puVar2 + 3) = *param_1;
  }
  else {
    __dest = memcpy(__dest,param_1,__n);
  }
  if (puVar2 != &_Rep::_S_empty_rep_storage) {
    puVar2[2] = 0;
    *puVar2 = __n;
    *(undefined1 *)((int)puVar2 + __n + 0xc) = 0;
  }
  return (char *)__dest;
}
