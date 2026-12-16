// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<unsigned_long_long,unsigned_long_long>
// 地址：0x21a27a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void __gnu_cxx::new_allocator<std::_Rb_tree_node<unsigned long long> >::construct<unsigned long
   long, unsigned long long>(unsigned long long*, unsigned long long&&) */

void __thiscall
__gnu_cxx::new_allocator<std::_Rb_tree_node<unsigned_long_long>>::
construct<unsigned_long_long,unsigned_long_long>
          (new_allocator<std::_Rb_tree_node<unsigned_long_long>> *this,ulonglong *param_1,
          ulonglong *param_2)

{
  ulonglong uVar1;
  ulonglong *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;

  puVar2 = std::forward<unsigned_long_long>((type *)param_2);
  uVar1 = *puVar2;
  uVar4 = *(undefined4 *)((int)puVar2 + 4);
  puVar3 = operator_new(8,param_1);
  *puVar3 = (int)uVar1;
  puVar3[1] = uVar4;
  return;
}
