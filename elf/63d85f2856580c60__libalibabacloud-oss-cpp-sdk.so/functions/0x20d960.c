// 功能：实现 payload[abi:cxx11]：处理相关业务逻辑；调用 AlibabaCloud::OSS::SetBucketLifecycleRequest::payload_abi_cxx11_、std::__cxx11::stringstream::stringstream、begin、end、LifecycleRule::ID_abi_cxx11_，使用字符串 "<?xml version="1.0" encoding="UTF-8"?>"，根据条件分支处理，包含循环遍历。
// 名称：payload[abi:cxx11]
// 地址：0x20d960
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::SetBucketLifecycleRequest::payload[abi:cxx11]() const */

undefined4 AlibabaCloud::OSS::SetBucketLifecycleRequest::payload_abi_cxx11_(void)

{
  bool bVar1;
  char cVar2;
  undefined4 in_r0;
  ostream *poVar3;
  string *psVar4;
  undefined4 uVar5;
  char *pcVar6;
  int iVar7;
  LifeCycleExpiration *pLVar8;
  uint uVar9;
  int in_r1;
  undefined4 local_198;
  undefined4 local_194;
  undefined4 local_190;
  undefined4 local_18c;
  undefined4 local_188;
  undefined4 local_184;
  undefined4 local_180;
  undefined4 local_17c;
  stringstream asStack_178 [8];
  ostream aoStack_170 [200];
  __cxx11 a_Stack_a8 [24];
  __cxx11 a_Stack_90 [24];
  __cxx11 a_Stack_78 [24];
  __cxx11 a_Stack_60 [24];
  __cxx11 a_Stack_48 [24];
  Tag *local_30;
  LifeCycleTransition *local_2c;
  LifeCycleTransition *local_28;
  vector<AlibabaCloud::OSS::LifeCycleTransition,std::allocator<AlibabaCloud::OSS::LifeCycleTransition>>
  *local_24;
  vector<AlibabaCloud::OSS::LifeCycleTransition,std::allocator<AlibabaCloud::OSS::LifeCycleTransition>>
  *local_20;
  vector<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>> *local_1c;
  LifecycleRule *local_18;
  vector<AlibabaCloud::OSS::LifecycleRule,std::allocator<AlibabaCloud::OSS::LifecycleRule>>
  *local_14;

  std::__cxx11::stringstream::stringstream(asStack_178);
  poVar3 = std::operator<<(aoStack_170,"<?xml version=\"1.0\" encoding=\"UTF-8\"?>");
  std::ostream::operator<<(poVar3,std::endl<char,std::char_traits<char>>);
  poVar3 = std::operator<<(aoStack_170,"<LifecycleConfiguration>");
  std::ostream::operator<<(poVar3,std::endl<char,std::char_traits<char>>);
  local_14 = (vector<AlibabaCloud::OSS::LifecycleRule,std::allocator<AlibabaCloud::OSS::LifecycleRule>>
              *)(in_r1 + 0x74);
  local_17c = std::
              vector<AlibabaCloud::OSS::LifecycleRule,std::allocator<AlibabaCloud::OSS::LifecycleRule>>
              ::begin(local_14);
  local_180 = std::
              vector<AlibabaCloud::OSS::LifecycleRule,std::allocator<AlibabaCloud::OSS::LifecycleRule>>
              ::end(local_14);
  while (bVar1 = __gnu_cxx::operator!=
                           ((__normal_iterator *)&local_17c,(__normal_iterator *)&local_180), bVar1)
  {
    local_18 = (LifecycleRule *)
               __gnu_cxx::
               __normal_iterator<AlibabaCloud::OSS::LifecycleRule_const*,std::vector<AlibabaCloud::OSS::LifecycleRule,std::allocator<AlibabaCloud::OSS::LifecycleRule>>>
               ::operator*((__normal_iterator<AlibabaCloud::OSS::LifecycleRule_const*,std::vector<AlibabaCloud::OSS::LifecycleRule,std::allocator<AlibabaCloud::OSS::LifecycleRule>>>
                            *)&local_17c);
    poVar3 = std::operator<<(aoStack_170,"  <Rule>");
    std::ostream::operator<<(poVar3,std::endl<char,std::char_traits<char>>);
    poVar3 = std::operator<<(aoStack_170,"    <ID>");
    psVar4 = (string *)LifecycleRule::ID_abi_cxx11_(local_18);
    poVar3 = std::operator<<(poVar3,psVar4);
    poVar3 = std::operator<<(poVar3,"</ID>");
    std::ostream::operator<<(poVar3,std::endl<char,std::char_traits<char>>);
    poVar3 = std::operator<<(aoStack_170,"    <Prefix>");
    psVar4 = (string *)LifecycleRule::Prefix_abi_cxx11_(local_18);
    poVar3 = std::operator<<(poVar3,psVar4);
    poVar3 = std::operator<<(poVar3,"</Prefix>");
    std::ostream::operator<<(poVar3,std::endl<char,std::char_traits<char>>);
    local_1c = (vector<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>> *)
               LifecycleRule::Tags(local_18);
    local_184 = std::vector<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>>::begin
                          (local_1c);
    local_188 = std::vector<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>>::end
                          (local_1c);
    while (bVar1 = __gnu_cxx::operator!=
                             ((__normal_iterator *)&local_184,(__normal_iterator *)&local_188),
          bVar1) {
      local_30 = (Tag *)__gnu_cxx::
                        __normal_iterator<AlibabaCloud::OSS::Tag_const*,std::vector<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>>>
                        ::operator*((__normal_iterator<AlibabaCloud::OSS::Tag_const*,std::vector<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>>>
                                     *)&local_184);
      poVar3 = std::operator<<(aoStack_170,"    <Tag><Key>");
      psVar4 = (string *)Tag::Key_abi_cxx11_(local_30);
      poVar3 = std::operator<<(poVar3,psVar4);
      poVar3 = std::operator<<(poVar3,"</Key><Value>");
      psVar4 = (string *)Tag::Value_abi_cxx11_(local_30);
      poVar3 = std::operator<<(poVar3,psVar4);
      poVar3 = std::operator<<(poVar3,"</Value></Tag>");
      std::ostream::operator<<(poVar3,std::endl<char,std::char_traits<char>>);
      __gnu_cxx::
      __normal_iterator<AlibabaCloud::OSS::Tag_const*,std::vector<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>>>
      ::operator++((__normal_iterator<AlibabaCloud::OSS::Tag_const*,std::vector<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>>>
                    *)&local_184);
    }
    poVar3 = std::operator<<(aoStack_170,"    <Status>");
    uVar5 = LifecycleRule::Status(local_18);
    pcVar6 = (char *)FUN_0022c840(uVar5);
    poVar3 = std::operator<<(poVar3,pcVar6);
    poVar3 = std::operator<<(poVar3,"</Status>");
    std::ostream::operator<<(poVar3,std::endl<char,std::char_traits<char>>);
    iVar7 = LifecycleRule::hasExpiration(local_18);
    if (iVar7 != 0) {
      poVar3 = std::operator<<(aoStack_170,"    <Expiration>");
      std::ostream::operator<<(poVar3,std::endl<char,std::char_traits<char>>);
      pLVar8 = (LifeCycleExpiration *)LifecycleRule::Expiration(local_18);
      iVar7 = LifeCycleExpiration::Days(pLVar8);
      if (iVar7 == 0) {
        pLVar8 = (LifeCycleExpiration *)LifecycleRule::Expiration(local_18);
        LifeCycleExpiration::CreatedBeforeDate_abi_cxx11_(pLVar8);
        cVar2 = std::__cxx11::string::empty();
        if (cVar2 != '\x01') {
          poVar3 = std::operator<<(aoStack_170,"      <CreatedBeforeDate>");
          pLVar8 = (LifeCycleExpiration *)LifecycleRule::Expiration(local_18);
          psVar4 = (string *)LifeCycleExpiration::CreatedBeforeDate_abi_cxx11_(pLVar8);
          poVar3 = std::operator<<(poVar3,psVar4);
          poVar3 = std::operator<<(poVar3,"</CreatedBeforeDate>");
          std::ostream::operator<<(poVar3,std::endl<char,std::char_traits<char>>);
        }
      }
      else {
        poVar3 = std::operator<<(aoStack_170,"      <Days>");
        pLVar8 = (LifeCycleExpiration *)LifecycleRule::Expiration(local_18);
        uVar9 = LifeCycleExpiration::Days(pLVar8);
        std::__cxx11::to_string(a_Stack_a8,uVar9);
        poVar3 = std::operator<<(poVar3,(string *)a_Stack_a8);
        poVar3 = std::operator<<(poVar3,"</Days>");
        std::ostream::operator<<(poVar3,std::endl<char,std::char_traits<char>>);
        std::__cxx11::string::~string((string *)a_Stack_a8);
      }
      iVar7 = LifecycleRule::ExpiredObjectDeleteMarker(local_18);
      if (iVar7 != 0) {
        poVar3 = std::operator<<(aoStack_170,
                                 "      <ExpiredObjectDeleteMarker>true</ExpiredObjectDeleteMarker>"
                                );
        std::ostream::operator<<(poVar3,std::endl<char,std::char_traits<char>>);
      }
      poVar3 = std::operator<<(aoStack_170,"    </Expiration>");
      std::ostream::operator<<(poVar3,std::endl<char,std::char_traits<char>>);
    }
    local_20 = (vector<AlibabaCloud::OSS::LifeCycleTransition,std::allocator<AlibabaCloud::OSS::LifeCycleTransition>>
                *)LifecycleRule::TransitionList(local_18);
    local_18c = std::
                vector<AlibabaCloud::OSS::LifeCycleTransition,std::allocator<AlibabaCloud::OSS::LifeCycleTransition>>
                ::begin(local_20);
    local_190 = std::
                vector<AlibabaCloud::OSS::LifeCycleTransition,std::allocator<AlibabaCloud::OSS::LifeCycleTransition>>
                ::end(local_20);
    while (bVar1 = __gnu_cxx::operator!=
                             ((__normal_iterator *)&local_18c,(__normal_iterator *)&local_190),
          bVar1) {
      local_2c = (LifeCycleTransition *)
                 __gnu_cxx::
                 __normal_iterator<AlibabaCloud::OSS::LifeCycleTransition_const*,std::vector<AlibabaCloud::OSS::LifeCycleTransition,std::allocator<AlibabaCloud::OSS::LifeCycleTransition>>>
                 ::operator*((__normal_iterator<AlibabaCloud::OSS::LifeCycleTransition_const*,std::vector<AlibabaCloud::OSS::LifeCycleTransition,std::allocator<AlibabaCloud::OSS::LifeCycleTransition>>>
                              *)&local_18c);
      poVar3 = std::operator<<(aoStack_170,"    <Transition>");
      std::ostream::operator<<(poVar3,std::endl<char,std::char_traits<char>>);
      pLVar8 = (LifeCycleExpiration *)LifeCycleTransition::Expiration(local_2c);
      iVar7 = LifeCycleExpiration::Days(pLVar8);
      if (iVar7 == 0) {
        poVar3 = std::operator<<(aoStack_170,"      <CreatedBeforeDate>");
        pLVar8 = (LifeCycleExpiration *)LifeCycleTransition::Expiration(local_2c);
        psVar4 = (string *)LifeCycleExpiration::CreatedBeforeDate_abi_cxx11_(pLVar8);
        poVar3 = std::operator<<(poVar3,psVar4);
        poVar3 = std::operator<<(poVar3,"</CreatedBeforeDate>");
        std::ostream::operator<<(poVar3,std::endl<char,std::char_traits<char>>);
      }
      else {
        poVar3 = std::operator<<(aoStack_170,"      <Days>");
        pLVar8 = (LifeCycleExpiration *)LifeCycleTransition::Expiration(local_2c);
        uVar9 = LifeCycleExpiration::Days(pLVar8);
        std::__cxx11::to_string(a_Stack_90,uVar9);
        poVar3 = std::operator<<(poVar3,(string *)a_Stack_90);
        poVar3 = std::operator<<(poVar3,"</Days>");
        std::ostream::operator<<(poVar3,std::endl<char,std::char_traits<char>>);
        std::__cxx11::string::~string((string *)a_Stack_90);
      }
      poVar3 = std::operator<<(aoStack_170,"      <StorageClass>");
      uVar5 = LifeCycleTransition::StorageClass(local_2c);
      pcVar6 = (char *)FUN_0022c68e(uVar5);
      poVar3 = std::operator<<(poVar3,pcVar6);
      poVar3 = std::operator<<(poVar3,"</StorageClass>");
      std::ostream::operator<<(poVar3,std::endl<char,std::char_traits<char>>);
      poVar3 = std::operator<<(aoStack_170,"    </Transition>");
      std::ostream::operator<<(poVar3,std::endl<char,std::char_traits<char>>);
      __gnu_cxx::
      __normal_iterator<AlibabaCloud::OSS::LifeCycleTransition_const*,std::vector<AlibabaCloud::OSS::LifeCycleTransition,std::allocator<AlibabaCloud::OSS::LifeCycleTransition>>>
      ::operator++((__normal_iterator<AlibabaCloud::OSS::LifeCycleTransition_const*,std::vector<AlibabaCloud::OSS::LifeCycleTransition,std::allocator<AlibabaCloud::OSS::LifeCycleTransition>>>
                    *)&local_18c);
    }
    iVar7 = LifecycleRule::hasAbortMultipartUpload(local_18);
    if (iVar7 != 0) {
      poVar3 = std::operator<<(aoStack_170,"    <AbortMultipartUpload>");
      std::ostream::operator<<(poVar3,std::endl<char,std::char_traits<char>>);
      pLVar8 = (LifeCycleExpiration *)LifecycleRule::AbortMultipartUpload(local_18);
      iVar7 = LifeCycleExpiration::Days(pLVar8);
      if (iVar7 == 0) {
        poVar3 = std::operator<<(aoStack_170,"      <CreatedBeforeDate>");
        pLVar8 = (LifeCycleExpiration *)LifecycleRule::AbortMultipartUpload(local_18);
        psVar4 = (string *)LifeCycleExpiration::CreatedBeforeDate_abi_cxx11_(pLVar8);
        poVar3 = std::operator<<(poVar3,psVar4);
        poVar3 = std::operator<<(poVar3,"</CreatedBeforeDate>");
        std::ostream::operator<<(poVar3,std::endl<char,std::char_traits<char>>);
      }
      else {
        poVar3 = std::operator<<(aoStack_170,"      <Days>");
        pLVar8 = (LifeCycleExpiration *)LifecycleRule::AbortMultipartUpload(local_18);
        uVar9 = LifeCycleExpiration::Days(pLVar8);
        std::__cxx11::to_string(a_Stack_78,uVar9);
        poVar3 = std::operator<<(poVar3,(string *)a_Stack_78);
        poVar3 = std::operator<<(poVar3,"</Days>");
        std::ostream::operator<<(poVar3,std::endl<char,std::char_traits<char>>);
        std::__cxx11::string::~string((string *)a_Stack_78);
      }
      poVar3 = std::operator<<(aoStack_170,"    </AbortMultipartUpload>");
      std::ostream::operator<<(poVar3,std::endl<char,std::char_traits<char>>);
    }
    iVar7 = LifecycleRule::hasNoncurrentVersionExpiration(local_18);
    if (iVar7 != 0) {
      poVar3 = std::operator<<(aoStack_170,"    <NoncurrentVersionExpiration>");
      std::ostream::operator<<(poVar3,std::endl<char,std::char_traits<char>>);
      poVar3 = std::operator<<(aoStack_170,"      <NoncurrentDays>");
      pLVar8 = (LifeCycleExpiration *)LifecycleRule::NoncurrentVersionExpiration(local_18);
      uVar9 = LifeCycleExpiration::Days(pLVar8);
      std::__cxx11::to_string(a_Stack_60,uVar9);
      poVar3 = std::operator<<(poVar3,(string *)a_Stack_60);
      poVar3 = std::operator<<(poVar3,"</NoncurrentDays>");
      std::ostream::operator<<(poVar3,std::endl<char,std::char_traits<char>>);
      std::__cxx11::string::~string((string *)a_Stack_60);
      poVar3 = std::operator<<(aoStack_170,"    </NoncurrentVersionExpiration>");
      std::ostream::operator<<(poVar3,std::endl<char,std::char_traits<char>>);
    }
    local_24 = (vector<AlibabaCloud::OSS::LifeCycleTransition,std::allocator<AlibabaCloud::OSS::LifeCycleTransition>>
                *)LifecycleRule::NoncurrentVersionTransitionList(local_18);
    local_194 = std::
                vector<AlibabaCloud::OSS::LifeCycleTransition,std::allocator<AlibabaCloud::OSS::LifeCycleTransition>>
                ::begin(local_24);
    local_198 = std::
                vector<AlibabaCloud::OSS::LifeCycleTransition,std::allocator<AlibabaCloud::OSS::LifeCycleTransition>>
                ::end(local_24);
    while (bVar1 = __gnu_cxx::operator!=
                             ((__normal_iterator *)&local_194,(__normal_iterator *)&local_198),
          bVar1) {
      local_28 = (LifeCycleTransition *)
                 __gnu_cxx::
                 __normal_iterator<AlibabaCloud::OSS::LifeCycleTransition_const*,std::vector<AlibabaCloud::OSS::LifeCycleTransition,std::allocator<AlibabaCloud::OSS::LifeCycleTransition>>>
                 ::operator*((__normal_iterator<AlibabaCloud::OSS::LifeCycleTransition_const*,std::vector<AlibabaCloud::OSS::LifeCycleTransition,std::allocator<AlibabaCloud::OSS::LifeCycleTransition>>>
                              *)&local_194);
      poVar3 = std::operator<<(aoStack_170,"    <NoncurrentVersionTransition>");
      std::ostream::operator<<(poVar3,std::endl<char,std::char_traits<char>>);
      pLVar8 = (LifeCycleExpiration *)LifeCycleTransition::Expiration(local_28);
      iVar7 = LifeCycleExpiration::Days(pLVar8);
      if (iVar7 != 0) {
        poVar3 = std::operator<<(aoStack_170,"      <NoncurrentDays>");
        pLVar8 = (LifeCycleExpiration *)LifeCycleTransition::Expiration(local_28);
        uVar9 = LifeCycleExpiration::Days(pLVar8);
        std::__cxx11::to_string(a_Stack_48,uVar9);
        poVar3 = std::operator<<(poVar3,(string *)a_Stack_48);
        poVar3 = std::operator<<(poVar3,"</NoncurrentDays>");
        std::ostream::operator<<(poVar3,std::endl<char,std::char_traits<char>>);
        std::__cxx11::string::~string((string *)a_Stack_48);
      }
      poVar3 = std::operator<<(aoStack_170,"      <StorageClass>");
      uVar5 = LifeCycleTransition::StorageClass(local_28);
      pcVar6 = (char *)FUN_0022c68e(uVar5);
      poVar3 = std::operator<<(poVar3,pcVar6);
      poVar3 = std::operator<<(poVar3,"</StorageClass>");
      std::ostream::operator<<(poVar3,std::endl<char,std::char_traits<char>>);
      poVar3 = std::operator<<(aoStack_170,"    </NoncurrentVersionTransition>");
      std::ostream::operator<<(poVar3,std::endl<char,std::char_traits<char>>);
      __gnu_cxx::
      __normal_iterator<AlibabaCloud::OSS::LifeCycleTransition_const*,std::vector<AlibabaCloud::OSS::LifeCycleTransition,std::allocator<AlibabaCloud::OSS::LifeCycleTransition>>>
      ::operator++((__normal_iterator<AlibabaCloud::OSS::LifeCycleTransition_const*,std::vector<AlibabaCloud::OSS::LifeCycleTransition,std::allocator<AlibabaCloud::OSS::LifeCycleTransition>>>
                    *)&local_194);
    }
    poVar3 = std::operator<<(aoStack_170,"  </Rule>");
    std::ostream::operator<<(poVar3,std::endl<char,std::char_traits<char>>);
    __gnu_cxx::
    __normal_iterator<AlibabaCloud::OSS::LifecycleRule_const*,std::vector<AlibabaCloud::OSS::LifecycleRule,std::allocator<AlibabaCloud::OSS::LifecycleRule>>>
    ::operator++((__normal_iterator<AlibabaCloud::OSS::LifecycleRule_const*,std::vector<AlibabaCloud::OSS::LifecycleRule,std::allocator<AlibabaCloud::OSS::LifecycleRule>>>
                  *)&local_17c);
  }
  poVar3 = std::operator<<(aoStack_170,"</LifecycleConfiguration>");
  std::ostream::operator<<(poVar3,std::endl<char,std::char_traits<char>>);
  std::__cxx11::stringstream::str();
  std::__cxx11::stringstream::~stringstream(asStack_178);
  return in_r0;
}
