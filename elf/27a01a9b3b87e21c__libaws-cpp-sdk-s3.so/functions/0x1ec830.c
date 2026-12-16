// 功能：GetObjectResult：执行赋值操作。
// 名称：operator=
// 地址：0x1ec830
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::GetObjectResult::TEMPNAMEPLACEHOLDERVALUE(Aws::AmazonWebServiceResult<Aws::Utils::Stream::ResponseStream>&&)
    */

GetObjectResult * __thiscall
Aws::S3::Model::GetObjectResult::operator=(GetObjectResult *this,AmazonWebServiceResult *param_1)

{
  GetObjectResult GVar1;
  ResponseStream *pRVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  string *this_00;
  undefined8 uVar6;
  undefined4 local_618;
  undefined4 local_614;
  undefined4 local_610;
  undefined4 local_60c;
  undefined4 local_608;
  undefined4 local_604;
  undefined4 local_600;
  undefined4 local_5fc;
  undefined4 local_5f8;
  undefined4 local_5f4;
  undefined4 local_5f0;
  undefined4 local_5ec;
  undefined4 local_5e8;
  undefined4 local_5e4;
  undefined4 local_5e0;
  undefined4 local_5dc;
  undefined4 local_5d8;
  undefined4 local_5d4;
  undefined4 local_5d0;
  undefined4 local_5cc;
  undefined4 local_5c8;
  undefined4 local_5c4;
  undefined4 local_5c0;
  undefined4 local_5bc;
  undefined4 local_5b8;
  undefined4 local_5b4;
  undefined4 local_5b0;
  undefined4 local_5ac;
  undefined4 local_5a8;
  undefined4 local_5a4;
  undefined4 local_5a0;
  undefined4 local_59c;
  undefined4 local_598;
  undefined4 local_594;
  undefined4 local_590;
  undefined4 local_58c;
  undefined4 local_588;
  undefined4 local_584;
  string asStack_580 [24];
  allocator aaStack_568 [4];
  undefined4 local_564;
  string asStack_560 [24];
  allocator aaStack_548 [4];
  undefined4 local_544;
  string asStack_540 [24];
  allocator aaStack_528 [4];
  undefined4 local_524;
  string asStack_520 [24];
  allocator aaStack_508 [4];
  undefined4 local_504;
  string asStack_500 [24];
  allocator aaStack_4e8 [4];
  undefined4 local_4e4;
  undefined4 local_4e0;
  undefined4 uStack_4dc;
  GetObjectResult local_4d8;
  string asStack_4d0 [24];
  allocator aaStack_4b8 [4];
  undefined4 local_4b4;
  string asStack_4b0 [24];
  allocator aaStack_498 [4];
  undefined4 local_494;
  string asStack_490 [24];
  allocator aaStack_478 [4];
  undefined4 local_474;
  string asStack_470 [24];
  allocator aaStack_458 [4];
  undefined4 local_454;
  string asStack_450 [24];
  allocator aaStack_438 [4];
  undefined4 local_434;
  string asStack_430 [24];
  allocator aaStack_418 [4];
  undefined4 local_414;
  string asStack_410 [24];
  allocator aaStack_3f8 [4];
  undefined4 local_3f4;
  string asStack_3f0 [24];
  allocator aaStack_3d8 [4];
  undefined4 local_3d4;
  string asStack_3d0 [24];
  allocator aaStack_3b8 [4];
  undefined4 local_3b4;
  string asStack_3b0 [24];
  allocator aaStack_398 [4];
  undefined4 local_394;
  string asStack_390 [24];
  allocator aaStack_378 [4];
  undefined4 local_374;
  string asStack_370 [24];
  allocator aaStack_358 [4];
  undefined4 local_354;
  string asStack_350 [24];
  allocator aaStack_338 [4];
  undefined4 local_334;
  string asStack_330 [24];
  allocator aaStack_318 [4];
  undefined4 local_314;
  string asStack_310 [24];
  allocator aaStack_2f8 [4];
  undefined4 local_2f4;
  undefined4 local_2f0;
  undefined4 uStack_2ec;
  GetObjectResult local_2e8;
  string asStack_2e0 [24];
  allocator aaStack_2c8 [4];
  undefined4 local_2c4;
  string asStack_2c0 [24];
  allocator aaStack_2a8 [4];
  undefined4 local_2a4;
  string asStack_2a0 [24];
  string asStack_288 [24];
  allocator aaStack_270 [4];
  undefined4 local_26c;
  string asStack_268 [24];
  allocator aaStack_250 [4];
  undefined4 local_24c;
  string asStack_248 [24];
  allocator aaStack_230 [4];
  undefined4 local_22c;
  string asStack_228 [24];
  allocator aaStack_210 [4];
  undefined4 local_20c;
  string asStack_208 [24];
  allocator aaStack_1f0 [4];
  undefined4 local_1ec;
  string asStack_1e8 [24];
  allocator aaStack_1d0 [4];
  undefined4 local_1cc;
  string asStack_1c8 [24];
  allocator aaStack_1b0 [4];
  undefined4 local_1ac;
  string asStack_1a8 [24];
  allocator aaStack_190 [4];
  undefined4 local_18c;
  string asStack_188 [24];
  allocator aaStack_170 [4];
  undefined4 local_16c;
  string asStack_168 [24];
  allocator aaStack_150 [4];
  undefined4 local_14c;
  string asStack_148 [24];
  allocator aaStack_130 [4];
  undefined4 local_12c;
  undefined4 local_128;
  undefined4 uStack_124;
  GetObjectResult local_120;
  string asStack_114 [24];
  allocator aaStack_fc [4];
  undefined4 local_f8;
  string asStack_f4 [24];
  allocator aaStack_dc [4];
  undefined4 local_d8;
  string asStack_d4 [24];
  allocator aaStack_bc [4];
  undefined4 local_b8;
  int local_b4;
  char *local_b0;
  _Rb_tree_const_iterator *local_ac;
  _Rb_tree_const_iterator *local_a8;
  _Rb_tree_const_iterator *local_a4;
  _Rb_tree_const_iterator *local_a0;
  _Rb_tree_const_iterator *local_9c;
  _Rb_tree_const_iterator *local_98;
  _Rb_tree_const_iterator *local_94;
  _Rb_tree_const_iterator *local_90;
  _Rb_tree_const_iterator *local_8c;
  _Rb_tree_const_iterator *local_88;
  _Rb_tree_const_iterator *local_84;
  _Rb_tree_const_iterator *local_80;
  _Rb_tree_const_iterator *local_7c;
  _Rb_tree_const_iterator *local_78;
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  *local_74;
  undefined4 local_70;
  _Rb_tree_const_iterator *local_6c;
  _Rb_tree_const_iterator *local_68;
  _Rb_tree_const_iterator *local_64;
  _Rb_tree_const_iterator *local_60;
  _Rb_tree_const_iterator *local_5c;
  _Rb_tree_const_iterator *local_58;
  _Rb_tree_const_iterator *local_54;
  _Rb_tree_const_iterator *local_50;
  _Rb_tree_const_iterator *local_4c;
  _Rb_tree_const_iterator *local_48;
  _Rb_tree_const_iterator *local_44;
  _Rb_tree_const_iterator *local_40;
  _Rb_tree_const_iterator *local_3c;
  _Rb_tree_const_iterator *local_38;
  _Rb_tree_const_iterator *local_34;
  _Rb_tree_const_iterator *local_30;
  _Rb_tree_const_iterator *local_2c;
  _Rb_tree_const_iterator *local_28;
  _Rb_tree_const_iterator *local_24;
  _Rb_tree_const_iterator *local_20;
  _Rb_tree_const_iterator *local_1c;
  _Rb_tree_const_iterator *local_18;
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  *local_14;

  pRVar2 = (ResponseStream *)
           AmazonWebServiceResult<Aws::Utils::Stream::ResponseStream>::TakeOwnershipOfPayload
                     ((AmazonWebServiceResult<Aws::Utils::Stream::ResponseStream> *)param_1);
  Aws::Utils::Stream::ResponseStream::operator=((ResponseStream *)this,pRVar2);
  local_14 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)AmazonWebServiceResult<Aws::Utils::Stream::ResponseStream>::
                GetHeaderValueCollection_abi_cxx11_
                          ((AmazonWebServiceResult<Aws::Utils::Stream::ResponseStream> *)param_1);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_580,"x-amz-delete-marker",aaStack_568);
  local_584 = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::find(local_14,asStack_580);
  local_18 = (_Rb_tree_const_iterator *)&local_584;
  std::__cxx11::string::~string(asStack_580);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_568);
  local_564 = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::end(local_14);
  iVar3 = std::operator!=(local_18,(_Rb_tree_const_iterator *)&local_564);
  if (iVar3 != 0) {
    std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::
    operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                *)local_18);
    pcVar4 = (char *)std::__cxx11::string::c_str();
    GVar1 = (GetObjectResult)Aws::Utils::StringUtils::ConvertToBool(pcVar4);
    this[4] = GVar1;
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_560,"accept-ranges",aaStack_548);
  local_588 = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::find(local_14,asStack_560);
  local_1c = (_Rb_tree_const_iterator *)&local_588;
  std::__cxx11::string::~string(asStack_560);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_548);
  local_544 = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::end(local_14);
  iVar3 = std::operator!=(local_1c,(_Rb_tree_const_iterator *)&local_544);
  if (iVar3 != 0) {
    iVar3 = std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
            ::operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                          *)local_1c);
    std::__cxx11::string::operator=((string *)(this + 8),(string *)(iVar3 + 0x18));
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_540,"x-amz-expiration",aaStack_528);
  local_58c = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::find(local_14,asStack_540);
  local_20 = (_Rb_tree_const_iterator *)&local_58c;
  std::__cxx11::string::~string(asStack_540);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_528);
  local_524 = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::end(local_14);
  iVar3 = std::operator!=(local_20,(_Rb_tree_const_iterator *)&local_524);
  if (iVar3 != 0) {
    iVar3 = std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
            ::operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                          *)local_20);
    std::__cxx11::string::operator=((string *)(this + 0x20),(string *)(iVar3 + 0x18));
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_520,"x-amz-restore",aaStack_508);
  local_590 = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::find(local_14,asStack_520);
  local_24 = (_Rb_tree_const_iterator *)&local_590;
  std::__cxx11::string::~string(asStack_520);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_508);
  local_504 = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::end(local_14);
  iVar3 = std::operator!=(local_24,(_Rb_tree_const_iterator *)&local_504);
  if (iVar3 != 0) {
    iVar3 = std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
            ::operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                          *)local_24);
    std::__cxx11::string::operator=((string *)(this + 0x38),(string *)(iVar3 + 0x18));
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_500,"last-modified",aaStack_4e8);
  local_594 = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::find(local_14,asStack_500);
  local_28 = (_Rb_tree_const_iterator *)&local_594;
  std::__cxx11::string::~string(asStack_500);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_4e8);
  local_4e4 = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::end(local_14);
  iVar3 = std::operator!=(local_28,(_Rb_tree_const_iterator *)&local_4e4);
  if (iVar3 != 0) {
    iVar3 = std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
            ::operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                          *)local_28);
    Aws::Utils::DateTime::DateTime((DateTime *)&local_4e0,iVar3 + 0x18,0);
    *(undefined4 *)(this + 0x50) = local_4e0;
    *(undefined4 *)(this + 0x54) = uStack_4dc;
    this[0x58] = local_4d8;
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_4d0,"content-length",aaStack_4b8);
  local_598 = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::find(local_14,asStack_4d0);
  local_2c = (_Rb_tree_const_iterator *)&local_598;
  std::__cxx11::string::~string(asStack_4d0);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_4b8);
  local_4b4 = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::end(local_14);
  iVar3 = std::operator!=(local_2c,(_Rb_tree_const_iterator *)&local_4b4);
  if (iVar3 != 0) {
    std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::
    operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                *)local_2c);
    pcVar4 = (char *)std::__cxx11::string::c_str();
    uVar6 = Aws::Utils::StringUtils::ConvertToInt64(pcVar4);
    *(undefined8 *)(this + 0x60) = uVar6;
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_4b0,"etag",aaStack_498);
  local_59c = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::find(local_14,asStack_4b0);
  local_30 = (_Rb_tree_const_iterator *)&local_59c;
  std::__cxx11::string::~string(asStack_4b0);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_498);
  local_494 = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::end(local_14);
  iVar3 = std::operator!=(local_30,(_Rb_tree_const_iterator *)&local_494);
  if (iVar3 != 0) {
    iVar3 = std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
            ::operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                          *)local_30);
    std::__cxx11::string::operator=((string *)(this + 0x68),(string *)(iVar3 + 0x18));
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_490,"x-amz-checksum-crc32",aaStack_478);
  local_5a0 = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::find(local_14,asStack_490);
  local_34 = (_Rb_tree_const_iterator *)&local_5a0;
  std::__cxx11::string::~string(asStack_490);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_478);
  local_474 = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::end(local_14);
  iVar3 = std::operator!=(local_34,(_Rb_tree_const_iterator *)&local_474);
  if (iVar3 != 0) {
    iVar3 = std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
            ::operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                          *)local_34);
    std::__cxx11::string::operator=((string *)(this + 0x80),(string *)(iVar3 + 0x18));
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_470,"x-amz-checksum-crc32c",aaStack_458);
  local_5a4 = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::find(local_14,asStack_470);
  local_38 = (_Rb_tree_const_iterator *)&local_5a4;
  std::__cxx11::string::~string(asStack_470);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_458);
  local_454 = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::end(local_14);
  iVar3 = std::operator!=(local_38,(_Rb_tree_const_iterator *)&local_454);
  if (iVar3 != 0) {
    iVar3 = std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
            ::operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                          *)local_38);
    std::__cxx11::string::operator=((string *)(this + 0x98),(string *)(iVar3 + 0x18));
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_450,"x-amz-checksum-sha1",aaStack_438);
  local_5a8 = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::find(local_14,asStack_450);
  local_3c = (_Rb_tree_const_iterator *)&local_5a8;
  std::__cxx11::string::~string(asStack_450);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_438);
  local_434 = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::end(local_14);
  iVar3 = std::operator!=(local_3c,(_Rb_tree_const_iterator *)&local_434);
  if (iVar3 != 0) {
    iVar3 = std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
            ::operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                          *)local_3c);
    std::__cxx11::string::operator=((string *)(this + 0xb0),(string *)(iVar3 + 0x18));
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_430,"x-amz-checksum-sha256",aaStack_418);
  local_5ac = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::find(local_14,asStack_430);
  local_40 = (_Rb_tree_const_iterator *)&local_5ac;
  std::__cxx11::string::~string(asStack_430);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_418);
  local_414 = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::end(local_14);
  iVar3 = std::operator!=(local_40,(_Rb_tree_const_iterator *)&local_414);
  if (iVar3 != 0) {
    iVar3 = std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
            ::operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                          *)local_40);
    std::__cxx11::string::operator=((string *)(this + 200),(string *)(iVar3 + 0x18));
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_410,"x-amz-missing-meta",aaStack_3f8);
  local_5b0 = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::find(local_14,asStack_410);
  local_44 = (_Rb_tree_const_iterator *)&local_5b0;
  std::__cxx11::string::~string(asStack_410);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_3f8);
  local_3f4 = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::end(local_14);
  iVar3 = std::operator!=(local_44,(_Rb_tree_const_iterator *)&local_3f4);
  if (iVar3 != 0) {
    std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::
    operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                *)local_44);
    pcVar4 = (char *)std::__cxx11::string::c_str();
    uVar5 = Aws::Utils::StringUtils::ConvertToInt32(pcVar4);
    *(undefined4 *)(this + 0xe0) = uVar5;
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_3f0,"x-amz-version-id",aaStack_3d8);
  local_5b4 = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::find(local_14,asStack_3f0);
  local_48 = (_Rb_tree_const_iterator *)&local_5b4;
  std::__cxx11::string::~string(asStack_3f0);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_3d8);
  local_3d4 = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::end(local_14);
  iVar3 = std::operator!=(local_48,(_Rb_tree_const_iterator *)&local_3d4);
  if (iVar3 != 0) {
    iVar3 = std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
            ::operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                          *)local_48);
    std::__cxx11::string::operator=((string *)(this + 0xe4),(string *)(iVar3 + 0x18));
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_3d0,"cache-control",aaStack_3b8);
  local_5b8 = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::find(local_14,asStack_3d0);
  local_4c = (_Rb_tree_const_iterator *)&local_5b8;
  std::__cxx11::string::~string(asStack_3d0);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_3b8);
  local_3b4 = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::end(local_14);
  iVar3 = std::operator!=(local_4c,(_Rb_tree_const_iterator *)&local_3b4);
  if (iVar3 != 0) {
    iVar3 = std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
            ::operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                          *)local_4c);
    std::__cxx11::string::operator=((string *)(this + 0xfc),(string *)(iVar3 + 0x18));
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_3b0,"content-disposition",aaStack_398);
  local_5bc = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::find(local_14,asStack_3b0);
  local_50 = (_Rb_tree_const_iterator *)&local_5bc;
  std::__cxx11::string::~string(asStack_3b0);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_398);
  local_394 = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::end(local_14);
  iVar3 = std::operator!=(local_50,(_Rb_tree_const_iterator *)&local_394);
  if (iVar3 != 0) {
    iVar3 = std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
            ::operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                          *)local_50);
    std::__cxx11::string::operator=((string *)(this + 0x114),(string *)(iVar3 + 0x18));
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_390,"content-encoding",aaStack_378);
  local_5c0 = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::find(local_14,asStack_390);
  local_54 = (_Rb_tree_const_iterator *)&local_5c0;
  std::__cxx11::string::~string(asStack_390);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_378);
  local_374 = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::end(local_14);
  iVar3 = std::operator!=(local_54,(_Rb_tree_const_iterator *)&local_374);
  if (iVar3 != 0) {
    iVar3 = std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
            ::operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                          *)local_54);
    std::__cxx11::string::operator=((string *)(this + 300),(string *)(iVar3 + 0x18));
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_370,"content-language",aaStack_358);
  local_5c4 = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::find(local_14,asStack_370);
  local_58 = (_Rb_tree_const_iterator *)&local_5c4;
  std::__cxx11::string::~string(asStack_370);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_358);
  local_354 = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::end(local_14);
  iVar3 = std::operator!=(local_58,(_Rb_tree_const_iterator *)&local_354);
  if (iVar3 != 0) {
    iVar3 = std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
            ::operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                          *)local_58);
    std::__cxx11::string::operator=((string *)(this + 0x144),(string *)(iVar3 + 0x18));
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_350,"content-range",aaStack_338);
  local_5c8 = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::find(local_14,asStack_350);
  local_5c = (_Rb_tree_const_iterator *)&local_5c8;
  std::__cxx11::string::~string(asStack_350);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_338);
  local_334 = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::end(local_14);
  iVar3 = std::operator!=(local_5c,(_Rb_tree_const_iterator *)&local_334);
  if (iVar3 != 0) {
    iVar3 = std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
            ::operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                          *)local_5c);
    std::__cxx11::string::operator=((string *)(this + 0x15c),(string *)(iVar3 + 0x18));
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_330,"content-type",aaStack_318);
  local_5cc = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::find(local_14,asStack_330);
  local_60 = (_Rb_tree_const_iterator *)&local_5cc;
  std::__cxx11::string::~string(asStack_330);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_318);
  local_314 = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::end(local_14);
  iVar3 = std::operator!=(local_60,(_Rb_tree_const_iterator *)&local_314);
  if (iVar3 != 0) {
    iVar3 = std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
            ::operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                          *)local_60);
    std::__cxx11::string::operator=((string *)(this + 0x174),(string *)(iVar3 + 0x18));
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_310,"expires",aaStack_2f8);
  local_5d0 = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::find(local_14,asStack_310);
  local_64 = (_Rb_tree_const_iterator *)&local_5d0;
  std::__cxx11::string::~string(asStack_310);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_2f8);
  local_2f4 = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::end(local_14);
  iVar3 = std::operator!=(local_64,(_Rb_tree_const_iterator *)&local_2f4);
  if (iVar3 != 0) {
    iVar3 = std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
            ::operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                          *)local_64);
    Aws::Utils::DateTime::DateTime((DateTime *)&local_2f0,iVar3 + 0x18,0);
    *(undefined4 *)(this + 400) = local_2f0;
    *(undefined4 *)(this + 0x194) = uStack_2ec;
    this[0x198] = local_2e8;
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_2e0,"x-amz-website-redirect-location",aaStack_2c8);
  local_5d4 = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::find(local_14,asStack_2e0);
  local_68 = (_Rb_tree_const_iterator *)&local_5d4;
  std::__cxx11::string::~string(asStack_2e0);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_2c8);
  local_2c4 = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::end(local_14);
  iVar3 = std::operator!=(local_68,(_Rb_tree_const_iterator *)&local_2c4);
  if (iVar3 != 0) {
    iVar3 = std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
            ::operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                          *)local_68);
    std::__cxx11::string::operator=((string *)(this + 0x1a0),(string *)(iVar3 + 0x18));
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_2c0,"x-amz-server-side-encryption",aaStack_2a8);
  local_5d8 = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::find(local_14,asStack_2c0);
  local_6c = (_Rb_tree_const_iterator *)&local_5d8;
  std::__cxx11::string::~string(asStack_2c0);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_2a8);
  local_2a4 = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::end(local_14);
  iVar3 = std::operator!=(local_6c,(_Rb_tree_const_iterator *)&local_2a4);
  if (iVar3 != 0) {
    iVar3 = std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
            ::operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                          *)local_6c);
    uVar5 = ServerSideEncryptionMapper::GetServerSideEncryptionForName((string *)(iVar3 + 0x18));
    *(undefined4 *)(this + 0x1b8) = uVar5;
  }
  local_70 = 0xb;
  local_74 = local_14;
  local_614 = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::begin(local_14);
  local_618 = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::end(local_74);
  while (iVar3 = std::operator!=((_Rb_tree_const_iterator *)&local_614,
                                 (_Rb_tree_const_iterator *)&local_618), iVar3 != 0) {
    local_b0 = (char *)std::
                       _Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                       ::operator*((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                                    *)&local_614);
    local_b4 = std::__cxx11::string::find(local_b0,0x3219fc);
    if (local_b4 != -1) {
      std::__cxx11::string::substr((uint)asStack_2a0,(uint)local_b0);
      this_00 = (string *)
                std::
                map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                ::operator[]((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                              *)(this + 0x1bc),asStack_2a0);
      std::__cxx11::string::operator=(this_00,(string *)(local_b0 + 0x18));
      std::__cxx11::string::~string(asStack_2a0);
    }
    std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::
    operator++((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                *)&local_614);
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string
            (asStack_288,"x-amz-server-side-encryption-customer-algorithm",aaStack_270);
  local_5dc = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::find(local_14,asStack_288);
  local_78 = (_Rb_tree_const_iterator *)&local_5dc;
  std::__cxx11::string::~string(asStack_288);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_270);
  local_26c = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::end(local_14);
  iVar3 = std::operator!=(local_78,(_Rb_tree_const_iterator *)&local_26c);
  if (iVar3 != 0) {
    iVar3 = std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
            ::operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                          *)local_78);
    std::__cxx11::string::operator=((string *)(this + 0x1d4),(string *)(iVar3 + 0x18));
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string
            (asStack_268,"x-amz-server-side-encryption-customer-key-md5",aaStack_250);
  local_5e0 = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::find(local_14,asStack_268);
  local_7c = (_Rb_tree_const_iterator *)&local_5e0;
  std::__cxx11::string::~string(asStack_268);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_250);
  local_24c = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::end(local_14);
  iVar3 = std::operator!=(local_7c,(_Rb_tree_const_iterator *)&local_24c);
  if (iVar3 != 0) {
    iVar3 = std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
            ::operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                          *)local_7c);
    std::__cxx11::string::operator=((string *)(this + 0x1ec),(string *)(iVar3 + 0x18));
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string
            (asStack_248,"x-amz-server-side-encryption-aws-kms-key-id",aaStack_230);
  local_5e4 = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::find(local_14,asStack_248);
  local_80 = (_Rb_tree_const_iterator *)&local_5e4;
  std::__cxx11::string::~string(asStack_248);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_230);
  local_22c = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::end(local_14);
  iVar3 = std::operator!=(local_80,(_Rb_tree_const_iterator *)&local_22c);
  if (iVar3 != 0) {
    iVar3 = std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
            ::operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                          *)local_80);
    std::__cxx11::string::operator=((string *)(this + 0x204),(string *)(iVar3 + 0x18));
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string
            (asStack_228,"x-amz-server-side-encryption-bucket-key-enabled",aaStack_210);
  local_5e8 = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::find(local_14,asStack_228);
  local_84 = (_Rb_tree_const_iterator *)&local_5e8;
  std::__cxx11::string::~string(asStack_228);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_210);
  local_20c = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::end(local_14);
  iVar3 = std::operator!=(local_84,(_Rb_tree_const_iterator *)&local_20c);
  if (iVar3 != 0) {
    std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::
    operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                *)local_84);
    pcVar4 = (char *)std::__cxx11::string::c_str();
    GVar1 = (GetObjectResult)Aws::Utils::StringUtils::ConvertToBool(pcVar4);
    this[0x21c] = GVar1;
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_208,"x-amz-storage-class",aaStack_1f0);
  local_5ec = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::find(local_14,asStack_208);
  local_88 = (_Rb_tree_const_iterator *)&local_5ec;
  std::__cxx11::string::~string(asStack_208);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_1f0);
  local_1ec = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::end(local_14);
  iVar3 = std::operator!=(local_88,(_Rb_tree_const_iterator *)&local_1ec);
  if (iVar3 != 0) {
    iVar3 = std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
            ::operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                          *)local_88);
    uVar5 = StorageClassMapper::GetStorageClassForName((string *)(iVar3 + 0x18));
    *(undefined4 *)(this + 0x220) = uVar5;
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_1e8,"x-amz-request-charged",aaStack_1d0);
  local_5f0 = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::find(local_14,asStack_1e8);
  local_8c = (_Rb_tree_const_iterator *)&local_5f0;
  std::__cxx11::string::~string(asStack_1e8);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_1d0);
  local_1cc = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::end(local_14);
  iVar3 = std::operator!=(local_8c,(_Rb_tree_const_iterator *)&local_1cc);
  if (iVar3 != 0) {
    iVar3 = std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
            ::operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                          *)local_8c);
    uVar5 = RequestChargedMapper::GetRequestChargedForName((string *)(iVar3 + 0x18));
    *(undefined4 *)(this + 0x224) = uVar5;
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_1c8,"x-amz-replication-status",aaStack_1b0);
  local_5f4 = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::find(local_14,asStack_1c8);
  local_90 = (_Rb_tree_const_iterator *)&local_5f4;
  std::__cxx11::string::~string(asStack_1c8);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_1b0);
  local_1ac = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::end(local_14);
  iVar3 = std::operator!=(local_90,(_Rb_tree_const_iterator *)&local_1ac);
  if (iVar3 != 0) {
    iVar3 = std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
            ::operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                          *)local_90);
    uVar5 = ReplicationStatusMapper::GetReplicationStatusForName((string *)(iVar3 + 0x18));
    *(undefined4 *)(this + 0x228) = uVar5;
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_1a8,"x-amz-mp-parts-count",aaStack_190);
  local_5f8 = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::find(local_14,asStack_1a8);
  local_94 = (_Rb_tree_const_iterator *)&local_5f8;
  std::__cxx11::string::~string(asStack_1a8);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_190);
  local_18c = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::end(local_14);
  iVar3 = std::operator!=(local_94,(_Rb_tree_const_iterator *)&local_18c);
  if (iVar3 != 0) {
    std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::
    operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                *)local_94);
    pcVar4 = (char *)std::__cxx11::string::c_str();
    uVar5 = Aws::Utils::StringUtils::ConvertToInt32(pcVar4);
    *(undefined4 *)(this + 0x22c) = uVar5;
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_188,"x-amz-tagging-count",aaStack_170);
  local_5fc = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::find(local_14,asStack_188);
  local_98 = (_Rb_tree_const_iterator *)&local_5fc;
  std::__cxx11::string::~string(asStack_188);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_170);
  local_16c = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::end(local_14);
  iVar3 = std::operator!=(local_98,(_Rb_tree_const_iterator *)&local_16c);
  if (iVar3 != 0) {
    std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::
    operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                *)local_98);
    pcVar4 = (char *)std::__cxx11::string::c_str();
    uVar5 = Aws::Utils::StringUtils::ConvertToInt32(pcVar4);
    *(undefined4 *)(this + 0x230) = uVar5;
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_168,"x-amz-object-lock-mode",aaStack_150);
  local_600 = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::find(local_14,asStack_168);
  local_9c = (_Rb_tree_const_iterator *)&local_600;
  std::__cxx11::string::~string(asStack_168);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_150);
  local_14c = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::end(local_14);
  iVar3 = std::operator!=(local_9c,(_Rb_tree_const_iterator *)&local_14c);
  if (iVar3 != 0) {
    iVar3 = std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
            ::operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                          *)local_9c);
    uVar5 = ObjectLockModeMapper::GetObjectLockModeForName((string *)(iVar3 + 0x18));
    *(undefined4 *)(this + 0x234) = uVar5;
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_148,"x-amz-object-lock-retain-until-date",aaStack_130);
  local_604 = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::find(local_14,asStack_148);
  local_a0 = (_Rb_tree_const_iterator *)&local_604;
  std::__cxx11::string::~string(asStack_148);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_130);
  local_12c = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::end(local_14);
  iVar3 = std::operator!=(local_a0,(_Rb_tree_const_iterator *)&local_12c);
  if (iVar3 != 0) {
    iVar3 = std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
            ::operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                          *)local_a0);
    Aws::Utils::DateTime::DateTime((DateTime *)&local_128,iVar3 + 0x18,1);
    *(undefined4 *)(this + 0x238) = local_128;
    *(undefined4 *)(this + 0x23c) = uStack_124;
    this[0x240] = local_120;
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_114,"x-amz-object-lock-legal-hold",aaStack_fc);
  local_608 = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::find(local_14,asStack_114);
  local_a4 = (_Rb_tree_const_iterator *)&local_608;
  std::__cxx11::string::~string(asStack_114);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_fc);
  local_f8 = std::
             map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::end(local_14);
  iVar3 = std::operator!=(local_a4,(_Rb_tree_const_iterator *)&local_f8);
  if (iVar3 != 0) {
    iVar3 = std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
            ::operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                          *)local_a4);
    uVar5 = ObjectLockLegalHoldStatusMapper::GetObjectLockLegalHoldStatusForName
                      ((string *)(iVar3 + 0x18));
    *(undefined4 *)(this + 0x248) = uVar5;
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_f4,"x-amz-id-2",aaStack_dc);
  local_60c = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::find(local_14,asStack_f4);
  local_a8 = (_Rb_tree_const_iterator *)&local_60c;
  std::__cxx11::string::~string(asStack_f4);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_dc);
  local_d8 = std::
             map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::end(local_14);
  iVar3 = std::operator!=(local_a8,(_Rb_tree_const_iterator *)&local_d8);
  if (iVar3 != 0) {
    iVar3 = std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
            ::operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                          *)local_a8);
    std::__cxx11::string::operator=((string *)(this + 0x24c),(string *)(iVar3 + 0x18));
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_d4,"x-amz-request-id",aaStack_bc);
  local_610 = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::find(local_14,asStack_d4);
  local_ac = (_Rb_tree_const_iterator *)&local_610;
  std::__cxx11::string::~string(asStack_d4);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_bc);
  local_b8 = std::
             map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::end(local_14);
  iVar3 = std::operator!=(local_ac,(_Rb_tree_const_iterator *)&local_b8);
  if (iVar3 != 0) {
    iVar3 = std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
            ::operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                          *)local_ac);
    std::__cxx11::string::operator=((string *)(this + 0x264),(string *)(iVar3 + 0x18));
  }
  return this;
}
