// 功能：在 vector<string> 非尾位置插入 string：先移动构造尾元素并扩展 finish，再 move_backward 后移区间并赋值插入值。
// 名称：_M_insert_aux<std::__cxx11::string>
// 地址：0xd3d68
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* void std::vector<std::__cxx11::string, std::allocator<std::__cxx11::string >
   >::_M_insert_aux<std::__cxx11::string >(__gnu_cxx::__normal_iterator<std::__cxx11::string*,
   std::vector<std::__cxx11::string, std::allocator<std::__cxx11::string > > >,
   std::__cxx11::string&&) */

void __thiscall
std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::
_M_insert_aux<std::__cxx11::string>
          (vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *this,
          undefined4 param_2,type *param_3)

{
  type *ptVar1;
  undefined4 *puVar2;
  string *psVar3;
  string *psVar4;
  undefined4 local_18;
  vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *local_14;

  psVar4 = *(string **)(this + 4);
  local_18 = param_2;
  local_14 = this;
  ptVar1 = move<std::__cxx11::string&>((string *)(*(int *)(this + 4) + -0x18));
  allocator_traits<std::allocator<std::__cxx11::string>>::
  construct<std::__cxx11::string,std::__cxx11::string>((allocator *)this,psVar4,(string *)ptVar1);
  *(int *)(local_14 + 4) = *(int *)(local_14 + 4) + 0x18;
  puVar2 = (undefined4 *)
           __gnu_cxx::
           __normal_iterator<std::__cxx11::string*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
           ::base((__normal_iterator<std::__cxx11::string*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
                   *)&local_18);
  move_backward<std::__cxx11::string*,std::__cxx11::string*>
            ((string *)*puVar2,(string *)(*(int *)(local_14 + 4) + -0x30),
             (string *)(*(int *)(local_14 + 4) + -0x18));
  psVar4 = (string *)
           __gnu_cxx::
           __normal_iterator<std::__cxx11::string*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
           ::operator*((__normal_iterator<std::__cxx11::string*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
                        *)&local_18);
  psVar3 = forward<std::__cxx11::string>(param_3);
  std::__cxx11::string::operator=(psVar4,psVar3);
  return;
}
