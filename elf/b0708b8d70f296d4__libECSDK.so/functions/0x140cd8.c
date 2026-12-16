// 功能：实现 merge：复制、移动或整理数据；调用 memcmp、__detail::_List_node_base::_M_transfer，操作全局量 LAB_00140d20、LAB_00140d08，根据条件分支处理，包含循环遍历。
// 名称：merge
// 地址：0x140cd8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::list<CarbitECSDK::OTAManager::OTAFile,
   std::allocator<CarbitECSDK::OTAManager::OTAFile>
   >::merge(std::__cxx11::list<CarbitECSDK::OTAManager::OTAFile,
   std::allocator<CarbitECSDK::OTAManager::OTAFile> >&&) */

void __thiscall
std::__cxx11::
list<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>>::merge
          (list<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>>
           *this,list *param_1)

{
  _List_node_base *p_Var1;
  int iVar2;
  uint __n;
  _List_node_base *p_Var3;
  _List_node_base *this_00;
  uint __n_00;
  uint uVar4;

  if (param_1 == (list *)this) {
    return;
  }
  this_00 = *(_List_node_base **)this;
  p_Var1 = *(_List_node_base **)param_1;
  while (this != (list<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>>
                  *)this_00) {
    if (param_1 == (list *)p_Var1) goto LAB_00140d20;
    __n_00 = *(uint *)(p_Var1 + 0x10);
    uVar4 = *(uint *)(this_00 + 0x10);
    if (__n_00 == uVar4) {
      if ((__n_00 != 0) &&
         (iVar2 = memcmp(*(void **)(p_Var1 + 0xc),*(void **)(this_00 + 0xc),__n_00), iVar2 != 0))
      goto LAB_00140d08;
      if (*(int *)(this_00 + 0x24) <= *(int *)(p_Var1 + 0x24)) goto LAB_00140d0c;
LAB_00140d54:
      p_Var3 = *(_List_node_base **)p_Var1;
      __detail::_List_node_base::_M_transfer(this_00,p_Var1,p_Var3);
      p_Var1 = p_Var3;
    }
    else {
      __n = __n_00;
      if (uVar4 <= __n_00) {
        __n = uVar4;
      }
      if ((__n == 0) ||
         (iVar2 = memcmp(*(void **)(p_Var1 + 0xc),*(void **)(this_00 + 0xc),__n), iVar2 == 0)) {
        iVar2 = __n_00 - uVar4;
      }
LAB_00140d08:
      if (iVar2 < 0) goto LAB_00140d54;
LAB_00140d0c:
      this_00 = *(_List_node_base **)this_00;
    }
  }
  if (param_1 != (list *)p_Var1) {
    __detail::_List_node_base::_M_transfer
              ((_List_node_base *)this,p_Var1,(_List_node_base *)param_1);
  }
LAB_00140d20:
  *(int *)(this + 8) = *(int *)(this + 8) + *(int *)(param_1 + 8);
  *(undefined4 *)(param_1 + 8) = 0;
  return;
}
