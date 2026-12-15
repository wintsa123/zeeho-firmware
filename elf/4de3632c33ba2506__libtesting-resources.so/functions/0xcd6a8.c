// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<char*,char*>
// 地址：0xcd6a8
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* void __gnu_cxx::new_allocator<char*>::construct<char*, char*>(char**, char*&&) */

void __thiscall
__gnu_cxx::new_allocator<char*>::construct<char*,char*>
          (new_allocator<char*> *this,char **param_1,char **param_2)

{
  char **ppcVar1;
  undefined4 *puVar2;
  char *pcVar3;

  ppcVar1 = std::forward<char*>((type *)param_2);
  pcVar3 = *ppcVar1;
  puVar2 = operator_new(4,param_1);
  *puVar2 = pcVar3;
  return;
}
