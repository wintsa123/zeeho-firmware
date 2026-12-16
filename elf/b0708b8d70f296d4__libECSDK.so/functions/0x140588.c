// 功能：实现 _M_clear：清理、释放相关资源或注销对象；调用 operator_delete，根据条件分支处理，包含循环遍历。
// 名称：_M_clear
// 地址：0x140588
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::_List_base<CarbitECSDK::OTAManager::OTAFile,
   std::allocator<CarbitECSDK::OTAManager::OTAFile> >::_M_clear() */

void __thiscall
std::__cxx11::
_List_base<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>>::
_M_clear(_List_base<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>>
         *this)

{
  _List_base<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>>
  *p_Var1;
  _List_base<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>>
  *p_Var2;

  p_Var1 = *(_List_base<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>>
             **)this;
  while (p_Var1 != this) {
    p_Var2 = *(_List_base<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>>
               **)p_Var1;
    if (*(_List_base<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>>
          **)(p_Var1 + 0x5c) != p_Var1 + 100) {
      operator_delete(*(_List_base<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>>
                        **)(p_Var1 + 0x5c));
    }
    if (*(_List_base<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>>
          **)(p_Var1 + 0x44) != p_Var1 + 0x4c) {
      operator_delete(*(_List_base<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>>
                        **)(p_Var1 + 0x44));
    }
    if (*(_List_base<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>>
          **)(p_Var1 + 0x2c) != p_Var1 + 0x34) {
      operator_delete(*(_List_base<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>>
                        **)(p_Var1 + 0x2c));
    }
    if (*(_List_base<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>>
          **)(p_Var1 + 0xc) != p_Var1 + 0x14) {
      operator_delete(*(_List_base<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>>
                        **)(p_Var1 + 0xc));
    }
    operator_delete(p_Var1);
    p_Var1 = p_Var2;
  }
  return;
}
