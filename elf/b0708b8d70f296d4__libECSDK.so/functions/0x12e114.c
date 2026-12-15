// 功能：LicenseManager：检查 SN。
// 名称：checkSN
// 地址：0x12e114
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::LicenseManager::checkSN(std::__cxx11::string const&, std::__cxx11::string const&,
   bool&) */

undefined4 __thiscall
CarbitECSDK::LicenseManager::checkSN
          (LicenseManager *this,string *param_1,string *param_2,bool *param_3)

{
  PXC *this_00;
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 local_3c;
  undefined1 *local_38 [2];
  undefined1 auStack_30 [20];

  if (*(int *)(this + 0x20) == 1) {
    puVar2 = (undefined4 *)
             std::__detail::
             _Map_base<int,std::pair<int_const,unsigned_int>,std::allocator<std::pair<int_const,unsigned_int>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>,true>
             ::operator[]((int *)(mLicenseCheckSerial._0_4_ + *(int *)(this + 200) * 0x1c));
    local_3c = *puVar2;
    uVar1 = *(undefined4 *)(this + 200);
    __gnu_cxx::__to_xstring<std::__cxx11::string,char>
              ((_func_int_char_ptr_uint_char_ptr___va_list *)local_38,(uint)vsnprintf,&DAT_00000010,
               "%d",*(undefined4 *)(this + 0xc0));
    uVar1 = NetworkLicense::sendCheckSN
                      ((NetworkLicense *)(this + 0x24),&local_3c,uVar1,this + 0xa8,local_38,param_1,
                       param_2,param_3);
    if (local_38[0] != auStack_30) {
      operator_delete(local_38[0]);
      return uVar1;
    }
  }
  else if ((*(undefined4 **)(this + 0x1c) == (undefined4 *)0x0) ||
          (this_00 = (PXC *)**(undefined4 **)(this + 0x1c), this_00 == (PXC *)0x0)) {
    uVar1 = 0xfffffffd;
    ecLog(1,4,"ERROR","[LicenseManager]checkSN: no pxc");
  }
  else {
    uVar1 = PXC::sendCheckSN(this_00,param_1,param_2,param_3);
  }
  return uVar1;
}
