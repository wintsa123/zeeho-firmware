// 功能：实现 validate：检查条件或比较数据并返回判断结果；调用 AlibabaCloud::OSS::SetBucketTaggingRequest::validate、OssBucketRequest::validate、Tagging::Tags、empty、size，操作全局量 LAB_00210048，根据条件分支处理，包含循环遍历。
// 名称：validate
// 地址：0x20ffec
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::SetBucketTaggingRequest::validate() const */

int __thiscall AlibabaCloud::OSS::SetBucketTaggingRequest::validate(SetBucketTaggingRequest *this)

{
  bool bVar1;
  char cVar2;
  vector<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>> *pvVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 local_1c;
  undefined4 local_18;
  Tag *local_14;
  vector<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>> *local_10;
  int local_c;

  local_c = OssBucketRequest::validate((OssBucketRequest *)this);
  if (local_c != 0) {
    return local_c;
  }
  pvVar3 = (vector<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>> *)
           Tagging::Tags((Tagging *)(this + 0x74));
  iVar4 = std::vector<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>>::empty(pvVar3);
  if (iVar4 == 0) {
    pvVar3 = (vector<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>> *)
             Tagging::Tags((Tagging *)(this + 0x74));
    uVar5 = std::vector<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>>::size(pvVar3)
    ;
    if (uVar5 < 0xb) {
      bVar1 = false;
      goto LAB_00210048;
    }
  }
  bVar1 = true;
LAB_00210048:
  if (bVar1) {
    iVar4 = 0x18ac9;
  }
  else {
    local_10 = (vector<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>> *)
               Tagging::Tags((Tagging *)(this + 0x74));
    local_18 = std::vector<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>>::begin
                         (local_10);
    local_1c = std::vector<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>>::end
                         (local_10);
    while (bVar1 = __gnu_cxx::operator!=
                             ((__normal_iterator *)&local_18,(__normal_iterator *)&local_1c), bVar1)
    {
      local_14 = (Tag *)__gnu_cxx::
                        __normal_iterator<AlibabaCloud::OSS::Tag_const*,std::vector<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>>>
                        ::operator*((__normal_iterator<AlibabaCloud::OSS::Tag_const*,std::vector<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>>>
                                     *)&local_18);
      uVar6 = Tag::Key_abi_cxx11_(local_14);
      cVar2 = FUN_0022aba0(uVar6);
      if (cVar2 != '\x01') {
        return 0x18aca;
      }
      uVar6 = Tag::Value_abi_cxx11_(local_14);
      cVar2 = FUN_0022abd8(uVar6);
      if (cVar2 != '\x01') {
        return 0x18acb;
      }
      __gnu_cxx::
      __normal_iterator<AlibabaCloud::OSS::Tag_const*,std::vector<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>>>
      ::operator++((__normal_iterator<AlibabaCloud::OSS::Tag_const*,std::vector<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>>>
                    *)&local_18);
    }
    iVar4 = 0;
  }
  return iVar4;
}
