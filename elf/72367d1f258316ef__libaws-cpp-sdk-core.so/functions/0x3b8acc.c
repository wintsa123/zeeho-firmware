// 功能：vector：重新分配存储空间并插入元素。
// 名称：_M_realloc_insert<std::__cxx11::string_const&,std::shared_ptr<Aws::Utils::Crypto::Hash>const&>
// 地址：0x3b8acc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::vector<std::pair<std::__cxx11::string, std::shared_ptr<Aws::Utils::Crypto::Hash> >,
   std::allocator<std::pair<std::__cxx11::string, std::shared_ptr<Aws::Utils::Crypto::Hash> > >
   >::_M_realloc_insert<std::__cxx11::string const&, std::shared_ptr<Aws::Utils::Crypto::Hash>
   const&>(__gnu_cxx::__normal_iterator<std::pair<std::__cxx11::string,
   std::shared_ptr<Aws::Utils::Crypto::Hash> >*, std::vector<std::pair<std::__cxx11::string,
   std::shared_ptr<Aws::Utils::Crypto::Hash> >, std::allocator<std::pair<std::__cxx11::string,
   std::shared_ptr<Aws::Utils::Crypto::Hash> > > > >, std::__cxx11::string const&,
   std::shared_ptr<Aws::Utils::Crypto::Hash> const&) */

void __thiscall
std::
vector<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>,std::allocator<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>>>
::_M_realloc_insert<std::__cxx11::string_const&,std::shared_ptr<Aws::Utils::Crypto::Hash>const&>
          (vector<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>,std::allocator<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>>>
           *this,undefined4 param_2,type *param_3,type *param_4)

{
  vector<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>,std::allocator<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>>>
  *pvVar1;
  char cVar2;
  string *psVar3;
  shared_ptr *psVar4;
  int iVar5;
  undefined4 *puVar6;
  allocator *paVar7;
  pair *ppVar8;
  undefined4 local_40;
  vector<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>,std::allocator<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>>>
  *local_3c;
  undefined4 local_34;
  pair *local_30;
  int local_2c;
  pair *local_28;
  pair *local_24;
  uint local_20;
  pair *local_1c;

  local_40 = param_2;
  local_3c = this;
  local_20 = _M_check_len(this,1,"vector::_M_realloc_insert");
  local_24 = *(pair **)local_3c;
  local_28 = *(pair **)(local_3c + 4);
  local_34 = begin(local_3c);
  local_2c = __gnu_cxx::operator-((__normal_iterator *)&local_40,(__normal_iterator *)&local_34);
  local_30 = (pair *)_Vector_base<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>,std::allocator<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>>>
                     ::_M_allocate((_Vector_base<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>,std::allocator<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>>>
                                    *)local_3c,local_20);
  pvVar1 = local_3c;
  ppVar8 = local_30 + local_2c * 0x20;
  local_1c = local_30;
  psVar3 = forward<std::__cxx11::string_const&>(param_3);
  psVar4 = forward<std::shared_ptr<Aws::Utils::Crypto::Hash>const&>(param_4);
  allocator_traits<std::allocator<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>>>
  ::
  construct<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>,std::__cxx11::string_const&,std::shared_ptr<Aws::Utils::Crypto::Hash>const&>
            ((allocator *)pvVar1,ppVar8,psVar3,psVar4);
  local_1c = (pair *)0x0;
  iVar5 = _S_use_relocate();
  if (iVar5 == 0) {
    puVar6 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>*,std::vector<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>,std::allocator<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>>>>
             ::base((__normal_iterator<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>*,std::vector<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>,std::allocator<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>>>>
                     *)&local_40);
    ppVar8 = (pair *)*puVar6;
    paVar7 = (allocator *)
             _Vector_base<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>,std::allocator<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>>>
             ::_M_get_Tp_allocator
                       ((_Vector_base<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>,std::allocator<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>>>
                         *)local_3c);
    local_1c = __uninitialized_move_if_noexcept_a<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>*,std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>*,std::allocator<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>>>
                         (local_24,ppVar8,local_30,paVar7);
    local_1c = local_1c + 0x20;
    puVar6 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>*,std::vector<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>,std::allocator<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>>>>
             ::base((__normal_iterator<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>*,std::vector<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>,std::allocator<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>>>>
                     *)&local_40);
    ppVar8 = (pair *)*puVar6;
    paVar7 = (allocator *)
             _Vector_base<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>,std::allocator<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>>>
             ::_M_get_Tp_allocator
                       ((_Vector_base<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>,std::allocator<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>>>
                         *)local_3c);
    local_1c = __uninitialized_move_if_noexcept_a<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>*,std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>*,std::allocator<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>>>
                         (ppVar8,local_28,local_1c,paVar7);
  }
  else {
    puVar6 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>*,std::vector<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>,std::allocator<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>>>>
             ::base((__normal_iterator<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>*,std::vector<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>,std::allocator<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>>>>
                     *)&local_40);
    ppVar8 = (pair *)*puVar6;
    paVar7 = (allocator *)
             _Vector_base<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>,std::allocator<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>>>
             ::_M_get_Tp_allocator
                       ((_Vector_base<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>,std::allocator<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>>>
                         *)local_3c);
    iVar5 = _S_relocate(local_24,ppVar8,local_30,paVar7);
    local_1c = (pair *)(iVar5 + 0x20);
    puVar6 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>*,std::vector<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>,std::allocator<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>>>>
             ::base((__normal_iterator<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>*,std::vector<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>,std::allocator<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>>>>
                     *)&local_40);
    ppVar8 = (pair *)*puVar6;
    paVar7 = (allocator *)
             _Vector_base<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>,std::allocator<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>>>
             ::_M_get_Tp_allocator
                       ((_Vector_base<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>,std::allocator<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>>>
                         *)local_3c);
    local_1c = (pair *)_S_relocate(ppVar8,local_28,local_1c,paVar7);
  }
  cVar2 = _S_use_relocate();
  if (cVar2 != '\x01') {
    paVar7 = (allocator *)
             _Vector_base<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>,std::allocator<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>>>
             ::_M_get_Tp_allocator
                       ((_Vector_base<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>,std::allocator<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>>>
                         *)local_3c);
    _Destroy<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>*,std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>>
              (local_24,local_28,paVar7);
  }
  _Vector_base<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>,std::allocator<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>>>
  ::_M_deallocate((_Vector_base<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>,std::allocator<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>>>
                   *)local_3c,local_24,*(int *)(local_3c + 8) - (int)local_24 >> 5);
  *(pair **)local_3c = local_30;
  *(pair **)(local_3c + 4) = local_1c;
  *(pair **)(local_3c + 8) = local_30 + local_20 * 0x20;
  return;
}
