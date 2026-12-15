// 功能：实现 compressList：转换、编码或序列化数据；调用 CarbitECSDK::OTAManager::compressList、sort、memcmp、removeOTAResultFile、std::__detail::_List_node_base::_M_unhook，操作全局量 LAB_0013adba、LAB_0013ae0c，根据条件分支处理，包含循环遍历。
// 名称：compressList
// 地址：0x13ad84
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::OTAManager::compressList() */

void __thiscall CarbitECSDK::OTAManager::compressList(OTAManager *this)

{
  OTAManager *pOVar1;
  int iVar2;
  size_t sVar3;
  _List_node_base *p_Var4;
  _List_node_base *p_Var5;
  OTAManager *pOVar6;
  list<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>> *this_00;
  _List_node_base *p_Var7;
  bool bVar8;

  this_00 = (list<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>>
             *)(this + 0x54);
  if (*(list<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>> **)
       (this + 0x54) != this_00) {
    std::__cxx11::
    list<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>>::sort
              (this_00);
    p_Var4 = *(_List_node_base **)(this + 0x54);
    while (p_Var7 = p_Var4, p_Var5 = *(_List_node_base **)p_Var4,
          this_00 !=
          (list<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>> *
          )p_Var4 && *(_List_node_base **)p_Var4 != (_List_node_base *)this_00) {
      while ((sVar3 = *(size_t *)(p_Var7 + 0x10), sVar3 != *(size_t *)(p_Var5 + 0x10) ||
             ((sVar3 != 0 &&
              (iVar2 = memcmp(*(void **)(p_Var7 + 0xc),*(void **)(p_Var5 + 0xc),sVar3), iVar2 != 0))
             ))) {
        p_Var4 = *(_List_node_base **)p_Var5;
        bVar8 = this_00 ==
                (list<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>>
                 *)p_Var5;
        p_Var7 = p_Var5;
        p_Var5 = p_Var4;
        if (bVar8 || p_Var4 == (_List_node_base *)this_00) goto LAB_0013adba;
      }
      removeOTAResultFile(this,(OTAFile *)(p_Var7 + 8));
      p_Var4 = *(_List_node_base **)p_Var7;
      *(int *)(this + 0x5c) = *(int *)(this + 0x5c) + -1;
      std::__detail::_List_node_base::_M_unhook(p_Var7);
      if (*(_List_node_base **)(p_Var7 + 0x5c) != p_Var7 + 100) {
        operator_delete(*(_List_node_base **)(p_Var7 + 0x5c));
      }
      if (*(_List_node_base **)(p_Var7 + 0x44) != p_Var7 + 0x4c) {
        operator_delete(*(_List_node_base **)(p_Var7 + 0x44));
      }
      if (*(_List_node_base **)(p_Var7 + 0x2c) != p_Var7 + 0x34) {
        operator_delete(*(_List_node_base **)(p_Var7 + 0x2c));
      }
      if (*(_List_node_base **)(p_Var7 + 0xc) != p_Var7 + 0x14) {
        operator_delete(*(_List_node_base **)(p_Var7 + 0xc));
      }
      operator_delete(p_Var7);
    }
  }
LAB_0013adba:
  clearByCompare(this,(list *)this_00,(list *)(this + 0x60));
  clearByCompare(this,(list *)this_00,(list *)(this + 0x84));
  clearByCompare(this,(list *)(this + 0x84),(list *)this_00);
  clearByCompare(this,(list *)(this + 0x78),(list *)this_00);
  clearByCompare(this,(list *)(this + 0x60),(list *)this_00);
  p_Var4 = *(_List_node_base **)(this + 0x54);
  if (this_00 !=
      (list<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>> *)
      p_Var4) {
    pOVar1 = this + 0x48;
    pOVar6 = *(OTAManager **)pOVar1;
    if (pOVar6 != pOVar1) {
LAB_0013ae0c:
      while (this_00 !=
             (list<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>>
              *)p_Var4) {
        sVar3 = *(size_t *)(pOVar6 + 0x10);
        p_Var7 = p_Var4;
        if ((sVar3 == *(size_t *)(p_Var4 + 0x10)) &&
           ((sVar3 == 0 ||
            (iVar2 = memcmp(*(void **)(pOVar6 + 0xc),*(void **)(p_Var4 + 0xc),sVar3), iVar2 == 0))))
        {
          if (*(int *)(pOVar6 + 0x24) < *(int *)(p_Var4 + 0x24)) {
            std::__cxx11::string::_M_assign((string *)(pOVar6 + 0x5c),(string *)(p_Var4 + 0x2c));
            break;
          }
          removeOTAResultFile(this,(OTAFile *)(p_Var4 + 8));
          p_Var7 = *(_List_node_base **)p_Var4;
          *(int *)(this + 0x5c) = *(int *)(this + 0x5c) + -1;
          std::__detail::_List_node_base::_M_unhook(p_Var4);
          if (*(_List_node_base **)(p_Var4 + 0x5c) != p_Var4 + 100) {
            operator_delete(*(_List_node_base **)(p_Var4 + 0x5c));
          }
          if (*(_List_node_base **)(p_Var4 + 0x44) != p_Var4 + 0x4c) {
            operator_delete(*(_List_node_base **)(p_Var4 + 0x44));
          }
          if (*(_List_node_base **)(p_Var4 + 0x2c) != p_Var4 + 0x34) {
            operator_delete(*(_List_node_base **)(p_Var4 + 0x2c));
          }
          if (*(_List_node_base **)(p_Var4 + 0xc) != p_Var4 + 0x14) {
            operator_delete(*(_List_node_base **)(p_Var4 + 0xc));
          }
          operator_delete(p_Var4);
        }
        p_Var4 = *(_List_node_base **)p_Var7;
      }
      pOVar6 = *(OTAManager **)pOVar6;
      if (pOVar6 != pOVar1) {
        p_Var4 = *(_List_node_base **)(this + 0x54);
        goto LAB_0013ae0c;
      }
    }
  }
  return;
}
