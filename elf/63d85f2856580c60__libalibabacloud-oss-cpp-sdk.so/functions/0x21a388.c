// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 lock_guard、FUN_0021e2e0、FUN_0021e316、FUN_0021e33c、FUN_0021e35c，使用字符串 "x-oss-hash-crc64ecma-by-client"，并访问全局量 DAT_0025db34，根据条件分支处理。
// 名称：FUN_0021a388
// 地址：0x21a388
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_0021a388(int *param_1)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  string *psVar6;
  string *psVar7;
  string *psVar8;
  string *psVar9;
  vector *pvVar10;
  vector *pvVar11;
  map *pmVar12;
  TransferProgress *pTVar13;
  undefined4 uVar14;
  GetObjectResult *this;
  ObjectMetaData *this_00;
  map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  *this_01;
  char *__nptr;
  uint uVar15;
  int iVar16;
  longlong lVar17;
  int local_580;
  int iStack_57c;
  uint local_578;
  int iStack_574;
  uint local_570;
  int iStack_56c;
  ulonglong local_568;
  stringstream asStack_55c [8];
  undefined1 auStack_554 [200];
  undefined1 auStack_48c [260];
  GetObjectRequest aGStack_388 [328];
  undefined4 local_240;
  undefined4 local_23c;
  __shared_ptr_access<std::fstream,(__gnu_cxx::_Lock_policy)2,false,false> a_Stack_238 [8];
  string asStack_230 [24];
  undefined1 auStack_218 [24];
  lock_guard<std::mutex> alStack_200 [4];
  function<void(unsigned_int,long_long,long_long,void*)> afStack_1fc [16];
  int local_1ec;
  lock_guard<std::mutex> alStack_1e8 [4];
  TransferProgress aTStack_1e4 [20];
  undefined4 local_1d0;
  undefined4 local_1cc;
  function afStack_1c8 [16];
  int local_1b8;
  undefined4 uStack_1b4;
  undefined4 local_1b0;
  int iStack_1ac;
  string asStack_1a4 [24];
  allocator aaStack_18c [4];
  undefined1 auStack_188 [24];
  undefined1 auStack_170 [24];
  undefined1 auStack_158 [24];
  undefined1 auStack_140 [24];
  undefined1 auStack_128 [24];
  undefined1 auStack_110 [24];
  undefined1 auStack_f8 [24];
  undefined1 auStack_e0 [24];
  undefined1 auStack_c8 [24];
  undefined1 auStack_b0 [24];
  undefined1 auStack_98 [24];
  undefined1 auStack_80 [24];
  undefined1 auStack_68 [28];
  undefined4 *local_4c;
  int local_48;
  int local_44;
  int local_40;
  int iStack_3c;
  uint local_38;
  int iStack_34;
  undefined4 local_30;
  int iStack_2c;
  int local_24;

  while( true ) {
    std::lock_guard<std::mutex>::lock_guard(alStack_1e8,(mutex *)(*param_1 + 0x38));
    iVar3 = FUN_0021e2e0(param_1[1]);
    if (iVar3 == 0) {
      piVar4 = (int *)FUN_0021e316(param_1[1]);
      local_580 = *piVar4;
      iStack_57c = piVar4[1];
      local_578 = piVar4[2];
      iStack_574 = piVar4[3];
      local_570 = piVar4[4];
      iStack_56c = piVar4[5];
      local_568 = *(ulonglong *)(piVar4 + 6);
      iVar16 = param_1[1];
      local_1cc = FUN_0021e33c(param_1[1]);
      FUN_0021e35c(&local_1d0,&local_1cc);
      FUN_0021e37e(iVar16,local_1d0);
    }
    std::lock_guard<std::mutex>::~lock_guard(alStack_1e8);
    if ((iVar3 != 0) || (cVar1 = FUN_001a0506(*(undefined4 *)(*param_1 + 0x300)), cVar1 != '\x01'))
    break;
    uVar5 = *(uint *)(*param_1 + 0x60);
    uVar15 = local_580 - 1;
    lVar17 = (ulonglong)uVar5 * (ulonglong)uVar15;
    local_30 = (undefined4)lVar17;
    iStack_2c = uVar5 * ((int)uVar15 >> 0x1f) + uVar15 * *(int *)(*param_1 + 100) +
                (int)((ulonglong)lVar17 >> 0x20);
    local_38 = local_578;
    iStack_34 = iStack_574;
    local_40 = local_578 + local_570 + -1;
    iStack_3c = iStack_574 + iStack_56c + (uint)CARRY4(local_578,local_570) + -1 +
                (uint)(local_578 + local_570 != 0);
    psVar6 = (string *)
             AlibabaCloud::OSS::OssResumableBaseRequest::Bucket_abi_cxx11_
                       ((OssResumableBaseRequest *)(*param_1 + 0x68));
    psVar7 = (string *)
             AlibabaCloud::OSS::OssResumableBaseRequest::Key_abi_cxx11_
                       ((OssResumableBaseRequest *)(*param_1 + 0x68));
    psVar8 = (string *)
             AlibabaCloud::OSS::DownloadObjectRequest::ModifiedSinceConstraint_abi_cxx11_
                       ((DownloadObjectRequest *)(*param_1 + 0x68));
    psVar9 = (string *)
             AlibabaCloud::OSS::DownloadObjectRequest::UnmodifiedSinceConstraint_abi_cxx11_
                       ((DownloadObjectRequest *)(*param_1 + 0x68));
    pvVar10 = (vector *)
              AlibabaCloud::OSS::DownloadObjectRequest::MatchingETagsConstraint_abi_cxx11_
                        ((DownloadObjectRequest *)(*param_1 + 0x68));
    pvVar11 = (vector *)
              AlibabaCloud::OSS::DownloadObjectRequest::NonmatchingETagsConstraint_abi_cxx11_
                        ((DownloadObjectRequest *)(*param_1 + 0x68));
    pmVar12 = (map *)AlibabaCloud::OSS::DownloadObjectRequest::ResponseHeaderParameters_abi_cxx11_
                               ((DownloadObjectRequest *)(*param_1 + 0x68));
    AlibabaCloud::OSS::GetObjectRequest::GetObjectRequest
              (aGStack_388,psVar6,psVar7,psVar8,psVar9,pvVar10,pvVar11,pmVar12);
    local_1b8 = *param_1;
    local_1b0 = local_30;
    iStack_1ac = iStack_2c;
    FUN_0021cd88(afStack_1c8,iStack_2c,local_1b8,uStack_1b4,local_30,iStack_2c);
    AlibabaCloud::OSS::ServiceRequest::setResponseStreamFactory
              ((ServiceRequest *)aGStack_388,afStack_1c8);
    std::function<std::shared_ptr<std::iostream>()>::~function
              ((function<std::shared_ptr<std::iostream>()> *)afStack_1c8);
    AlibabaCloud::OSS::GetObjectRequest::setRange
              (CONCAT44(iStack_34,aGStack_388),CONCAT44(iStack_34,local_38));
    uVar5 = AlibabaCloud::OSS::ServiceRequest::Flags((ServiceRequest *)aGStack_388);
    AlibabaCloud::OSS::ServiceRequest::setFlags((ServiceRequest *)aGStack_388,uVar5 | 0xc);
    pTVar13 = (TransferProgress *)
              AlibabaCloud::OSS::ServiceRequest::TransferProgress
                        ((ServiceRequest *)(*param_1 + 0x68));
    AlibabaCloud::OSS::TransferProgress::TransferProgress(aTStack_1e4,pTVar13);
    bVar2 = std::function::operator_cast_to_bool((function *)aTStack_1e4);
    if (bVar2) {
      std::function<void(unsigned_int,long_long,long_long,void*)>::
      function<void(*)(unsigned_int,long_long,long_long,void*),void,void>
                (afStack_1fc,FUN_0021cc8c + 1);
      local_1ec = *param_1;
      AlibabaCloud::OSS::ServiceRequest::setTransferProgress
                ((ServiceRequest *)aGStack_388,(TransferProgress *)afStack_1fc);
      AlibabaCloud::OSS::TransferProgress::~TransferProgress((TransferProgress *)afStack_1fc);
    }
    iVar3 = AlibabaCloud::OSS::OssResumableBaseRequest::RequestPayer
                      ((OssResumableBaseRequest *)(*param_1 + 0x68));
    if (iVar3 == 2) {
      uVar14 = AlibabaCloud::OSS::OssResumableBaseRequest::RequestPayer
                         ((OssResumableBaseRequest *)(*param_1 + 0x68));
      AlibabaCloud::OSS::OssObjectRequest::setRequestPayer((OssObjectRequest *)aGStack_388,uVar14);
    }
    lVar17 = AlibabaCloud::OSS::OssResumableBaseRequest::TrafficLimit
                       ((OssResumableBaseRequest *)(*param_1 + 0x68));
    if (lVar17 != 0) {
      AlibabaCloud::OSS::OssResumableBaseRequest::TrafficLimit
                ((OssResumableBaseRequest *)(*param_1 + 0x68));
      AlibabaCloud::OSS::GetObjectRequest::setTrafficLimit(CONCAT44(aGStack_388,aGStack_388));
    }
    AlibabaCloud::OSS::OssResumableBaseRequest::VersionId_abi_cxx11_
              ((OssResumableBaseRequest *)(*param_1 + 0x68));
    cVar1 = std::__cxx11::string::empty();
    if (cVar1 != '\x01') {
      psVar6 = (string *)
               AlibabaCloud::OSS::OssResumableBaseRequest::VersionId_abi_cxx11_
                         ((OssResumableBaseRequest *)(*param_1 + 0x68));
      AlibabaCloud::OSS::OssObjectRequest::setVersionId((OssObjectRequest *)aGStack_388,psVar6);
    }
    (**(code **)(*(int *)*param_1 + 0x20))(auStack_48c,*param_1,aGStack_388);
    std::lock_guard<std::mutex>::lock_guard(alStack_200,(mutex *)(*param_1 + 0x38));
    iVar3 = FUN_001a8764(auStack_48c);
    if (iVar3 != 0) {
      this = (GetObjectResult *)FUN_00196ce0(auStack_48c);
      this_00 = (ObjectMetaData *)AlibabaCloud::OSS::GetObjectResult::Metadata(this);
      this_01 = (map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                 *)AlibabaCloud::OSS::ObjectMetaData::HttpMetaData_abi_cxx11_(this_00);
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_1a4,"x-oss-hash-crc64ecma-by-client",aaStack_18c);
      std::
      map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
      ::at(this_01,asStack_1a4);
      __nptr = (char *)std::__cxx11::string::c_str();
      local_568 = strtoull(__nptr,(char **)0x0,10);
      std::__cxx11::string::~string(asStack_1a4);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_18c);
      FUN_0021e42c(param_1[2],&local_580);
    }
    FUN_0021e478(param_1[3],auStack_48c);
    iVar3 = (**(code **)(*(int *)*param_1 + 0x18))(*param_1);
    if ((iVar3 == 0) || (iVar3 = FUN_001a8764(auStack_48c), iVar3 == 0)) {
      bVar2 = false;
    }
    else {
      bVar2 = true;
    }
    if (bVar2) {
      local_44 = *param_1 + 0x240;
      FUN_0021e04a(*param_1 + 0x2c8,param_1[2]);
      FUN_001bc4d0(auStack_218,0);
      uVar14 = FUN_001be9de(auStack_218,"opType");
      FUN_001bc71c(auStack_188,local_44);
      FUN_001bca5c(uVar14,auStack_188);
      FUN_001bc97e(auStack_188);
      uVar14 = FUN_001be9de(auStack_218,"bucket");
      FUN_001bc71c(auStack_170,local_44 + 0x18);
      FUN_001bca5c(uVar14,auStack_170);
      FUN_001bc97e(auStack_170);
      uVar14 = FUN_001be9de(auStack_218,&DAT_0025db34);
      FUN_001bc71c(auStack_158,local_44 + 0x30);
      FUN_001bca5c(uVar14,auStack_158);
      FUN_001bc97e(auStack_158);
      uVar14 = FUN_001be9de(auStack_218,"filePath");
      FUN_001bc71c(auStack_140,local_44 + 0x48);
      FUN_001bca5c(uVar14,auStack_140);
      FUN_001bc97e(auStack_140);
      uVar14 = FUN_001be9de(auStack_218,"mtime");
      FUN_001bc71c(auStack_128,local_44 + 0x60);
      FUN_001bca5c(uVar14,auStack_128);
      FUN_001bc97e(auStack_128);
      uVar14 = FUN_001be9de(auStack_218,&DAT_0025db4c);
      FUN_001bc61a(auStack_110,auStack_110,*(undefined4 *)(local_44 + 0x78),
                   *(undefined4 *)(local_44 + 0x7c));
      FUN_001bca5c(uVar14,auStack_110);
      FUN_001bc97e(auStack_110);
      uVar14 = FUN_001be9de(auStack_218,"partSize");
      FUN_001bc61a(auStack_f8,auStack_f8,*(undefined4 *)(local_44 + 0x80),
                   *(undefined4 *)(local_44 + 0x84));
      FUN_001bca5c(uVar14,auStack_f8);
      FUN_001bc97e(auStack_f8);
      local_24 = 0;
      local_48 = local_44 + 0x88;
      local_23c = FUN_0021e33c(local_48);
      local_240 = FUN_0021e4c4(local_48);
      while (iVar3 = FUN_0021e4e6(&local_23c,&local_240), iVar3 != 0) {
        local_4c = (undefined4 *)FUN_0021e538(&local_23c);
        uVar14 = FUN_001be9de(auStack_218,"parts");
        uVar14 = FUN_001be2ac(uVar14,local_24);
        uVar14 = FUN_001be9de(uVar14,"partNumber");
        FUN_001bc598(auStack_e0,*local_4c);
        FUN_001bca5c(uVar14,auStack_e0);
        FUN_001bc97e(auStack_e0);
        uVar14 = FUN_001be9de(auStack_218,"parts");
        uVar14 = FUN_001be2ac(uVar14,local_24);
        uVar14 = FUN_001be9de(uVar14,&DAT_0025db4c);
        FUN_001bc5f0(auStack_c8,auStack_c8,local_4c[4],local_4c[5]);
        FUN_001bca5c(uVar14,auStack_c8);
        FUN_001bc97e(auStack_c8);
        uVar14 = FUN_001be9de(auStack_218,"parts");
        uVar14 = FUN_001be2ac(uVar14,local_24);
        uVar14 = FUN_001be9de(uVar14,"crc64");
        FUN_001bc61a(auStack_b0,auStack_b0,local_4c[6],local_4c[7]);
        FUN_001bca5c(uVar14,auStack_b0);
        FUN_001bc97e(auStack_b0);
        local_24 = local_24 + 1;
        FUN_0021e516(&local_23c);
      }
      std::__cxx11::stringstream::stringstream(asStack_55c);
      FUN_001c3b44(auStack_554,auStack_218);
      FUN_0022a14c(asStack_230,asStack_55c);
      uVar14 = FUN_001be9de(auStack_218,"md5Sum");
      FUN_001bc71c(auStack_98,asStack_230);
      FUN_001bca5c(uVar14,auStack_98);
      FUN_001bc97e(auStack_98);
      iVar3 = AlibabaCloud::OSS::DownloadObjectRequest::RangeIsSet
                        ((DownloadObjectRequest *)(*param_1 + 0x68));
      if (iVar3 != 0) {
        uVar14 = FUN_001be9de(auStack_218,"rangeStart");
        FUN_001bc5f0(auStack_80,auStack_80,*(undefined4 *)(local_44 + 0xb0),
                     *(undefined4 *)(local_44 + 0xb4));
        FUN_001bca5c(uVar14,auStack_80);
        FUN_001bc97e(auStack_80);
        uVar14 = FUN_001be9de(auStack_218,"rangeEnd");
        FUN_001bc5f0(auStack_68,auStack_68,*(undefined4 *)(local_44 + 0xb8),
                     *(undefined4 *)(local_44 + 0xbc));
        FUN_001bca5c(uVar14,auStack_68);
        FUN_001bc97e(auStack_68);
      }
      FUN_002256da(a_Stack_238,*param_1 + 8,*param_1 + 0x20,0x10);
      std::__shared_ptr_access<std::fstream,(__gnu_cxx::_Lock_policy)2,false,false>::operator->
                (a_Stack_238);
      iVar3 = std::fstream::is_open();
      if (iVar3 != 0) {
        iVar3 = std::__shared_ptr_access<std::fstream,(__gnu_cxx::_Lock_policy)2,false,false>::
                operator*(a_Stack_238);
        FUN_001c3b44(iVar3 + 8,auStack_218);
        std::__shared_ptr_access<std::fstream,(__gnu_cxx::_Lock_policy)2,false,false>::operator->
                  (a_Stack_238);
        std::fstream::close();
      }
      std::shared_ptr<std::fstream>::~shared_ptr((shared_ptr<std::fstream> *)a_Stack_238);
      std::__cxx11::string::~string(asStack_230);
      std::__cxx11::stringstream::~stringstream(asStack_55c);
      FUN_001bc97e(auStack_218);
    }
    std::lock_guard<std::mutex>::~lock_guard(alStack_200);
    FUN_0017bc18(auStack_48c);
    AlibabaCloud::OSS::TransferProgress::~TransferProgress(aTStack_1e4);
    AlibabaCloud::OSS::GetObjectRequest::~GetObjectRequest(aGStack_388);
  }
  return;
}
