// 功能：实现 validate：检查条件或比较数据并返回判断结果；调用 AlibabaCloud::OSS::SetBucketCorsRequest::validate、OssBucketRequest::validate、size、begin、end，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：validate
// 地址：0x20b480
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::SetBucketCorsRequest::validate() const */

int __thiscall AlibabaCloud::OSS::SetBucketCorsRequest::validate(SetBucketCorsRequest *this)

{
  bool bVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  list<std::__cxx11::string,std::allocator<std::__cxx11::string>> *plVar5;
  undefined4 uVar6;
  undefined4 local_1c;
  undefined4 local_18;
  CORSRule *local_14;
  list<AlibabaCloud::OSS::CORSRule,std::allocator<AlibabaCloud::OSS::CORSRule>> *local_10;
  int local_c;

  local_c = OssBucketRequest::validate((OssBucketRequest *)this);
  if (local_c == 0) {
    uVar3 = std::__cxx11::
            list<AlibabaCloud::OSS::CORSRule,std::allocator<AlibabaCloud::OSS::CORSRule>>::size
                      ((list<AlibabaCloud::OSS::CORSRule,std::allocator<AlibabaCloud::OSS::CORSRule>>
                        *)(this + 0x74));
    if (uVar3 < 0xb) {
      local_10 = (list<AlibabaCloud::OSS::CORSRule,std::allocator<AlibabaCloud::OSS::CORSRule>> *)
                 (this + 0x74);
      local_18 = std::__cxx11::
                 list<AlibabaCloud::OSS::CORSRule,std::allocator<AlibabaCloud::OSS::CORSRule>>::
                 begin(local_10);
      local_1c = std::__cxx11::
                 list<AlibabaCloud::OSS::CORSRule,std::allocator<AlibabaCloud::OSS::CORSRule>>::end
                           (local_10);
      while (iVar4 = std::operator!=((_List_const_iterator *)&local_18,
                                     (_List_const_iterator *)&local_1c), iVar4 != 0) {
        local_14 = (CORSRule *)
                   std::_List_const_iterator<AlibabaCloud::OSS::CORSRule>::operator*
                             ((_List_const_iterator<AlibabaCloud::OSS::CORSRule> *)&local_18);
        plVar5 = (list<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)
                 CORSRule::AllowedOrigins_abi_cxx11_(local_14);
        iVar4 = std::__cxx11::list<std::__cxx11::string,std::allocator<std::__cxx11::string>>::empty
                          (plVar5);
        if (iVar4 != 0) {
          return 0x18a8c;
        }
        uVar6 = CORSRule::AllowedOrigins_abi_cxx11_(local_14);
        iVar4 = FUN_0020b18c(uVar6);
        if (1 < iVar4) {
          return 0x18a8d;
        }
        plVar5 = (list<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)
                 CORSRule::AllowedMethods_abi_cxx11_(local_14);
        iVar4 = std::__cxx11::list<std::__cxx11::string,std::allocator<std::__cxx11::string>>::empty
                          (plVar5);
        if (iVar4 != 0) {
          return 0x18a8e;
        }
        uVar6 = CORSRule::AllowedMethods_abi_cxx11_(local_14);
        cVar2 = FUN_0020b20c(uVar6);
        if (cVar2 != '\x01') {
          return 0x18a8f;
        }
        uVar6 = CORSRule::AllowedHeaders_abi_cxx11_(local_14);
        iVar4 = FUN_0020b18c(uVar6);
        if (1 < iVar4) {
          return 0x18a90;
        }
        uVar6 = CORSRule::ExposeHeaders_abi_cxx11_(local_14);
        iVar4 = FUN_0020b18c(uVar6);
        if (0 < iVar4) {
          return 0x18a91;
        }
        iVar4 = CORSRule::MaxAgeSeconds(local_14);
        if ((iVar4 == -1) ||
           ((iVar4 = CORSRule::MaxAgeSeconds(local_14), -1 < iVar4 &&
            (iVar4 = CORSRule::MaxAgeSeconds(local_14), iVar4 < 1000000000)))) {
          bVar1 = false;
        }
        else {
          bVar1 = true;
        }
        if (bVar1) {
          return 0x18a92;
        }
        std::_List_const_iterator<AlibabaCloud::OSS::CORSRule>::operator++
                  ((_List_const_iterator<AlibabaCloud::OSS::CORSRule> *)&local_18);
      }
      local_c = 0;
    }
    else {
      local_c = 0x18a8b;
    }
  }
  return local_c;
}
