// 功能：内部函数：作为内部辅助例程执行数据处理；调用 AlibabaCloud::OSS::MultiCopyObjectRequest::MetaData、AlibabaCloud::OSS::ObjectMetaData::ObjectMetaData、AlibabaCloud::OSS::ObjectMetaData::HttpMetaData_abi_cxx11_、allocator、std::__cxx11::string::string，使用字符串 "x-oss-metadata-directive"，并…
// 名称：FUN_00214be8
// 地址：0x214be8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00214be8(int *param_1,OssError *param_2)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  char cVar6;
  ObjectMetaData *pOVar7;
  map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  *pmVar8;
  int iVar9;
  string *psVar10;
  string *psVar11;
  undefined4 uVar12;
  OssError *pOVar13;
  map *pmVar14;
  InitiateMultipartUploadResult *this;
  undefined4 unaff_r4;
  HeadObjectRequest aHStack_510 [144];
  stringstream asStack_480 [8];
  undefined1 auStack_478 [200];
  __shared_ptr_access<std::fstream,(__gnu_cxx::_Lock_policy)2,false,false> a_Stack_3b0 [8];
  string asStack_3a8 [24];
  undefined1 auStack_390 [28];
  undefined1 auStack_374 [228];
  InitiateMultipartUploadRequest aIStack_290 [220];
  ObjectMetaData aOStack_1b4 [48];
  undefined4 local_184;
  string asStack_180 [24];
  allocator aaStack_168 [4];
  undefined4 local_164;
  undefined4 local_160;
  string asStack_15c [24];
  allocator aaStack_144 [4];
  undefined4 local_140;
  string asStack_13c [24];
  allocator aaStack_124 [4];
  undefined1 auStack_120 [24];
  undefined1 auStack_108 [24];
  undefined1 auStack_f0 [24];
  undefined1 auStack_d8 [24];
  undefined1 auStack_c0 [24];
  undefined1 auStack_a8 [24];
  undefined1 auStack_90 [24];
  undefined1 auStack_78 [24];
  undefined1 auStack_60 [24];
  undefined1 auStack_48 [28];
  map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  *local_2c;

  (**(code **)(*param_1 + 4))(param_1);
  pOVar7 = (ObjectMetaData *)
           AlibabaCloud::OSS::MultiCopyObjectRequest::MetaData
                     ((MultiCopyObjectRequest *)(param_1 + 0x1a));
  AlibabaCloud::OSS::ObjectMetaData::ObjectMetaData(aOStack_1b4,pOVar7);
  bVar4 = false;
  bVar3 = false;
  bVar2 = false;
  bVar1 = false;
  pmVar8 = (map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
            *)AlibabaCloud::OSS::ObjectMetaData::HttpMetaData_abi_cxx11_(aOStack_1b4);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_180,"x-oss-metadata-directive",aaStack_168);
  local_184 = std::
              map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::find(pmVar8,asStack_180);
  pmVar8 = (map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
            *)AlibabaCloud::OSS::ObjectMetaData::HttpMetaData_abi_cxx11_(aOStack_1b4);
  local_164 = std::
              map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::end(pmVar8);
  iVar9 = std::operator==((_Rb_tree_iterator *)&local_184,(_Rb_tree_iterator *)&local_164);
  if (iVar9 == 0) {
    pmVar8 = (map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)AlibabaCloud::OSS::ObjectMetaData::HttpMetaData_abi_cxx11_(aOStack_1b4);
    std::allocator<char>::allocator();
    bVar4 = true;
    std::__cxx11::string::string(asStack_15c,"x-oss-metadata-directive",aaStack_144);
    bVar3 = true;
    local_160 = std::
                map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                ::find(pmVar8,asStack_15c);
    pmVar8 = (map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)AlibabaCloud::OSS::ObjectMetaData::HttpMetaData_abi_cxx11_(aOStack_1b4);
    local_140 = std::
                map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                ::end(pmVar8);
    iVar9 = std::operator!=((_Rb_tree_iterator *)&local_160,(_Rb_tree_iterator *)&local_140);
    if (iVar9 != 0) {
      pmVar8 = (map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                *)AlibabaCloud::OSS::ObjectMetaData::HttpMetaData_abi_cxx11_(aOStack_1b4);
      std::allocator<char>::allocator();
      bVar2 = true;
      std::__cxx11::string::string(asStack_13c,"x-oss-metadata-directive",aaStack_124);
      bVar1 = true;
      psVar10 = (string *)
                std::
                map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                ::at(pmVar8,asStack_13c);
      bVar5 = std::operator==(psVar10,"COPY");
      if (bVar5) goto LAB_00214d7c;
    }
    bVar5 = false;
  }
  else {
LAB_00214d7c:
    bVar5 = true;
  }
  if (bVar1) {
    std::__cxx11::string::~string(asStack_13c);
  }
  if (bVar2) {
    std::allocator<char>::~allocator((allocator<char> *)aaStack_124);
  }
  if (bVar3) {
    std::__cxx11::string::~string(asStack_15c);
  }
  if (bVar4) {
    std::allocator<char>::~allocator((allocator<char> *)aaStack_144);
  }
  std::__cxx11::string::~string(asStack_180);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_168);
  if (bVar5) {
    psVar10 = (string *)
              AlibabaCloud::OSS::MultiCopyObjectRequest::SrcBucket_abi_cxx11_
                        ((MultiCopyObjectRequest *)(param_1 + 0x1a));
    psVar11 = (string *)
              AlibabaCloud::OSS::MultiCopyObjectRequest::SrcKey_abi_cxx11_
                        ((MultiCopyObjectRequest *)(param_1 + 0x1a));
    AlibabaCloud::OSS::HeadObjectRequest::HeadObjectRequest(aHStack_510,psVar10,psVar11);
    iVar9 = AlibabaCloud::OSS::OssResumableBaseRequest::RequestPayer
                      ((OssResumableBaseRequest *)(param_1 + 0x1a));
    if (iVar9 == 2) {
      uVar12 = AlibabaCloud::OSS::OssResumableBaseRequest::RequestPayer
                         ((OssResumableBaseRequest *)(param_1 + 0x1a));
      AlibabaCloud::OSS::OssObjectRequest::setRequestPayer((OssObjectRequest *)aHStack_510,uVar12);
    }
    AlibabaCloud::OSS::OssResumableBaseRequest::VersionId_abi_cxx11_
              ((OssResumableBaseRequest *)(param_1 + 0x1a));
    cVar6 = std::__cxx11::string::empty();
    if (cVar6 != '\x01') {
      psVar10 = (string *)
                AlibabaCloud::OSS::OssResumableBaseRequest::VersionId_abi_cxx11_
                          ((OssResumableBaseRequest *)(param_1 + 0x1a));
      AlibabaCloud::OSS::OssObjectRequest::setVersionId((OssObjectRequest *)aHStack_510,psVar10);
    }
    FUN_0018d3fc(asStack_480,param_1[0xaa],aHStack_510);
    cVar6 = FUN_0017ddee(asStack_480);
    if (cVar6 == '\x01') {
      local_2c = (map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                  *)AlibabaCloud::OSS::ObjectMetaData::UserMetaData_abi_cxx11_(aOStack_1b4);
      pOVar7 = (ObjectMetaData *)FUN_00196cae(asStack_480);
      pmVar14 = (map *)AlibabaCloud::OSS::ObjectMetaData::UserMetaData_abi_cxx11_(pOVar7);
      std::
      map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
      ::operator=(local_2c,pmVar14);
    }
    else {
      pOVar13 = (OssError *)FUN_00196c96(asStack_480);
      AlibabaCloud::OSS::OssError::operator=(param_2,pOVar13);
      unaff_r4 = 0xffffffff;
    }
    FUN_0017bcbe(asStack_480);
    AlibabaCloud::OSS::HeadObjectRequest::~HeadObjectRequest(aHStack_510);
    if (cVar6 != '\x01') goto LAB_002153b0;
  }
  psVar10 = (string *)
            AlibabaCloud::OSS::OssResumableBaseRequest::Bucket_abi_cxx11_
                      ((OssResumableBaseRequest *)(param_1 + 0x1a));
  psVar11 = (string *)
            AlibabaCloud::OSS::OssResumableBaseRequest::Key_abi_cxx11_
                      ((OssResumableBaseRequest *)(param_1 + 0x1a));
  AlibabaCloud::OSS::InitiateMultipartUploadRequest::InitiateMultipartUploadRequest
            (aIStack_290,psVar10,psVar11,aOStack_1b4);
  AlibabaCloud::OSS::MultiCopyObjectRequest::EncodingType_abi_cxx11_
            ((MultiCopyObjectRequest *)(param_1 + 0x1a));
  cVar6 = std::__cxx11::string::empty();
  if (cVar6 != '\x01') {
    psVar10 = (string *)
              AlibabaCloud::OSS::MultiCopyObjectRequest::EncodingType_abi_cxx11_
                        ((MultiCopyObjectRequest *)(param_1 + 0x1a));
    AlibabaCloud::OSS::InitiateMultipartUploadRequest::setEncodingType(aIStack_290,psVar10);
  }
  iVar9 = AlibabaCloud::OSS::OssResumableBaseRequest::RequestPayer
                    ((OssResumableBaseRequest *)(param_1 + 0x1a));
  if (iVar9 == 2) {
    uVar12 = AlibabaCloud::OSS::OssResumableBaseRequest::RequestPayer
                       ((OssResumableBaseRequest *)(param_1 + 0x1a));
    AlibabaCloud::OSS::OssObjectRequest::setRequestPayer((OssObjectRequest *)aIStack_290,uVar12);
  }
  FUN_0018eae2(auStack_374,param_1[0xaa],aIStack_290);
  cVar6 = FUN_001a87f0(auStack_374);
  if (cVar6 == '\x01') {
    this = (InitiateMultipartUploadResult *)FUN_001a8808(auStack_374);
    psVar10 = (string *)AlibabaCloud::OSS::InitiateMultipartUploadResult::UploadId_abi_cxx11_(this);
    std::__cxx11::string::operator=((string *)(param_1 + 0xab),psVar10);
    iVar9 = (**(code **)(*param_1 + 0x18))(param_1);
    if (iVar9 != 0) {
      FUN_002161e4(param_1,param_1 + 0xab);
      FUN_001bc4d0(auStack_390,0);
      uVar12 = FUN_001be9de(auStack_390,"opType");
      FUN_001bc71c(auStack_120,param_1 + 0x76);
      FUN_001bca5c(uVar12,auStack_120);
      FUN_001bc97e(auStack_120);
      uVar12 = FUN_001be9de(auStack_390,"uploadID");
      FUN_001bc71c(auStack_108,param_1 + 0x7c);
      FUN_001bca5c(uVar12,auStack_108);
      FUN_001bc97e(auStack_108);
      uVar12 = FUN_001be9de(auStack_390,"srcBucket");
      FUN_001bc71c(auStack_f0,param_1 + 0x82);
      FUN_001bca5c(uVar12,auStack_f0);
      FUN_001bc97e(auStack_f0);
      uVar12 = FUN_001be9de(auStack_390,"srcKey");
      FUN_001bc71c(auStack_d8,param_1 + 0x88);
      FUN_001bca5c(uVar12,auStack_d8);
      FUN_001bc97e(auStack_d8);
      uVar12 = FUN_001be9de(auStack_390,"bucket");
      FUN_001bc71c(auStack_c0,param_1 + 0x8e);
      FUN_001bca5c(uVar12,auStack_c0);
      FUN_001bc97e(auStack_c0);
      uVar12 = FUN_001be9de(auStack_390,&DAT_0025d7fc);
      FUN_001bc71c(auStack_a8,param_1 + 0x94);
      FUN_001bca5c(uVar12,auStack_a8);
      FUN_001bc97e(auStack_a8);
      uVar12 = FUN_001be9de(auStack_390,"mtime");
      FUN_001bc71c(auStack_90,param_1 + 0x9a);
      FUN_001bca5c(uVar12,auStack_90);
      FUN_001bc97e(auStack_90);
      uVar12 = FUN_001be9de(auStack_390,&DAT_0025d808);
      FUN_001bc61a(auStack_78,auStack_78,param_1[0xa0],param_1[0xa1]);
      FUN_001bca5c(uVar12,auStack_78);
      FUN_001bc97e(auStack_78);
      uVar12 = FUN_001be9de(auStack_390,"partSize");
      FUN_001bc61a(auStack_60,auStack_60,param_1[0xa2],param_1[0xa3]);
      FUN_001bca5c(uVar12,auStack_60);
      FUN_001bc97e(auStack_60);
      std::__cxx11::stringstream::stringstream(asStack_480);
      FUN_001c3b44(auStack_478,auStack_390);
      FUN_0022a14c(asStack_3a8,asStack_480);
      uVar12 = FUN_001be9de(auStack_390,"md5Sum");
      FUN_001bc71c(auStack_48,asStack_3a8);
      FUN_001bca5c(uVar12,auStack_48);
      FUN_001bc97e(auStack_48);
      FUN_002256da(a_Stack_3b0,param_1 + 2,param_1 + 8,0x10);
      std::__shared_ptr_access<std::fstream,(__gnu_cxx::_Lock_policy)2,false,false>::operator->
                (a_Stack_3b0);
      iVar9 = std::fstream::is_open();
      if (iVar9 != 0) {
        iVar9 = std::__shared_ptr_access<std::fstream,(__gnu_cxx::_Lock_policy)2,false,false>::
                operator*(a_Stack_3b0);
        FUN_001c3b44(iVar9 + 8,auStack_390);
        std::__shared_ptr_access<std::fstream,(__gnu_cxx::_Lock_policy)2,false,false>::operator->
                  (a_Stack_3b0);
        std::fstream::close();
      }
      std::shared_ptr<std::fstream>::~shared_ptr((shared_ptr<std::fstream> *)a_Stack_3b0);
      std::__cxx11::string::~string(asStack_3a8);
      std::__cxx11::stringstream::~stringstream(asStack_480);
      FUN_001bc97e(auStack_390);
    }
    unaff_r4 = 0;
  }
  else {
    pOVar13 = (OssError *)FUN_00217c10(auStack_374);
    AlibabaCloud::OSS::OssError::operator=(param_2,pOVar13);
    unaff_r4 = 0xffffffff;
  }
  FUN_001a8210(auStack_374);
  AlibabaCloud::OSS::InitiateMultipartUploadRequest::~InitiateMultipartUploadRequest(aIStack_290);
LAB_002153b0:
  AlibabaCloud::OSS::ObjectMetaData::~ObjectMetaData(aOStack_1b4);
  return unaff_r4;
}
