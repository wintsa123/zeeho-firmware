// 功能：ListBucketInventoryConfigurationsResult：执行赋值操作。
// 名称：operator=
// 地址：0x1f91b2
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::ListBucketInventoryConfigurationsResult::TEMPNAMEPLACEHOLDERVALUE(std::__cxx11::string
   const&) */

ListBucketInventoryConfigurationsResult * __thiscall
AlibabaCloud::OSS::ListBucketInventoryConfigurationsResult::operator=
          (ListBucketInventoryConfigurationsResult *this,string *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char *pcVar3;
  int iVar4;
  bool bVar5;
  InventoryEncryption aIStack_4fc [32];
  InventoryOSSBucketDestination aIStack_4dc [132];
  InventoryConfiguration aIStack_458 [204];
  vector<AlibabaCloud::OSS::InventoryOptionalField,std::allocator<AlibabaCloud::OSS::InventoryOptionalField>>
  avStack_38c [12];
  InventorySSEKMS aIStack_380 [24];
  InventoryFilter aIStack_368 [24];
  undefined1 auStack_350 [448];
  string asStack_190 [24];
  allocator aaStack_178 [4];
  string asStack_174 [24];
  allocator aaStack_15c [4];
  string asStack_158 [24];
  allocator aaStack_140 [4];
  string asStack_13c [24];
  allocator aaStack_124 [4];
  string asStack_120 [24];
  string asStack_108 [24];
  allocator aaStack_f0 [4];
  string asStack_ec [24];
  allocator aaStack_d4 [4];
  InventorySSEOSS aIStack_d0 [4];
  InventoryDestination aIStack_cc [132];
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;

  FUN_001d158a(auStack_350,1,0,auStack_350,param_1);
  uVar1 = std::__cxx11::string::c_str();
  uVar2 = std::__cxx11::string::size();
  local_1c = FUN_001d1bb0(auStack_350,uVar1,uVar2);
  if (local_1c != 0) goto LAB_001f9a5e;
  local_20 = FUN_001914ce(auStack_350);
  if (local_20 == 0) {
LAB_001f9242:
    bVar5 = false;
  }
  else {
    pcVar3 = (char *)FUN_001914b4(local_20);
    iVar4 = strncmp("ListInventoryConfigurationsResult",pcVar3,0x21);
    if (iVar4 != 0) goto LAB_001f9242;
    bVar5 = true;
  }
  if (bVar5) {
    for (local_14 = FUN_00191498(local_20,"InventoryConfiguration"); local_14 != 0;
        local_14 = FUN_001e3e8a(local_14,"InventoryConfiguration")) {
      InventoryConfiguration::InventoryConfiguration(aIStack_458);
      local_24 = FUN_00191498(local_14,&DAT_00256dd8);
      if ((local_24 == 0) || (iVar4 = FUN_001d0b3c(local_24), iVar4 == 0)) {
        bVar5 = false;
      }
      else {
        bVar5 = true;
      }
      if (bVar5) {
        pcVar3 = (char *)FUN_001d0b3c(local_24);
        std::allocator<char>::allocator();
        std::__cxx11::string::string(asStack_190,pcVar3,aaStack_178);
        InventoryConfiguration::setId(aIStack_458,asStack_190);
        std::__cxx11::string::~string(asStack_190);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_178);
      }
      local_24 = FUN_00191498(local_14,"IsEnabled");
      if ((local_24 == 0) || (iVar4 = FUN_001d0b3c(local_24), iVar4 == 0)) {
        bVar5 = false;
      }
      else {
        bVar5 = true;
      }
      if (bVar5) {
        pcVar3 = (char *)FUN_001d0b3c(local_24);
        iVar4 = strncmp(pcVar3,"true",4);
        InventoryConfiguration::setIsEnabled(aIStack_458,iVar4 == 0);
      }
      local_24 = FUN_00191498(local_14,"Filter");
      if (local_24 != 0) {
        InventoryFilter::InventoryFilter(aIStack_368);
        local_28 = FUN_00191498(local_24,"Prefix");
        if ((local_28 == 0) || (iVar4 = FUN_001d0b3c(local_28), iVar4 == 0)) {
          bVar5 = false;
        }
        else {
          bVar5 = true;
        }
        if (bVar5) {
          pcVar3 = (char *)FUN_001d0b3c(local_28);
          std::allocator<char>::allocator();
          std::__cxx11::string::string(asStack_174,pcVar3,aaStack_15c);
          InventoryFilter::setPrefix(aIStack_368,asStack_174);
          std::__cxx11::string::~string(asStack_174);
          std::allocator<char>::~allocator((allocator<char> *)aaStack_15c);
        }
        InventoryConfiguration::setFilter(aIStack_458,aIStack_368);
        InventoryFilter::~InventoryFilter(aIStack_368);
      }
      local_24 = FUN_00191498(local_14,"Destination");
      if ((local_24 != 0) &&
         (local_2c = FUN_00191498(local_24,"OSSBucketDestination"), local_2c != 0)) {
        InventoryOSSBucketDestination::InventoryOSSBucketDestination(aIStack_4dc);
        local_30 = FUN_00191498(local_2c,"Format");
        if ((local_30 == 0) || (iVar4 = FUN_001d0b3c(local_30), iVar4 == 0)) {
          bVar5 = false;
        }
        else {
          bVar5 = true;
        }
        if (bVar5) {
          uVar1 = FUN_001d0b3c(local_30);
          uVar1 = FUN_0022cc5c(uVar1);
          InventoryOSSBucketDestination::setFormat(aIStack_4dc,uVar1);
        }
        local_30 = FUN_00191498(local_2c,"AccountId");
        if ((local_30 == 0) || (iVar4 = FUN_001d0b3c(local_30), iVar4 == 0)) {
          bVar5 = false;
        }
        else {
          bVar5 = true;
        }
        if (bVar5) {
          pcVar3 = (char *)FUN_001d0b3c(local_30);
          std::allocator<char>::allocator();
          std::__cxx11::string::string(asStack_158,pcVar3,aaStack_140);
          InventoryOSSBucketDestination::setAccountId(aIStack_4dc,asStack_158);
          std::__cxx11::string::~string(asStack_158);
          std::allocator<char>::~allocator((allocator<char> *)aaStack_140);
        }
        local_30 = FUN_00191498(local_2c,"RoleArn");
        if ((local_30 == 0) || (iVar4 = FUN_001d0b3c(local_30), iVar4 == 0)) {
          bVar5 = false;
        }
        else {
          bVar5 = true;
        }
        if (bVar5) {
          pcVar3 = (char *)FUN_001d0b3c(local_30);
          std::allocator<char>::allocator();
          std::__cxx11::string::string(asStack_13c,pcVar3,aaStack_124);
          InventoryOSSBucketDestination::setRoleArn(aIStack_4dc,asStack_13c);
          std::__cxx11::string::~string(asStack_13c);
          std::allocator<char>::~allocator((allocator<char> *)aaStack_124);
        }
        local_30 = FUN_00191498(local_2c,"Bucket");
        if ((local_30 == 0) || (iVar4 = FUN_001d0b3c(local_30), iVar4 == 0)) {
          bVar5 = false;
        }
        else {
          bVar5 = true;
        }
        if (bVar5) {
          uVar1 = FUN_001d0b3c(local_30);
          FUN_0022cf90(asStack_120,uVar1);
          InventoryOSSBucketDestination::setBucket(aIStack_4dc,asStack_120);
          std::__cxx11::string::~string(asStack_120);
        }
        local_30 = FUN_00191498(local_2c,"Prefix");
        if ((local_30 == 0) || (iVar4 = FUN_001d0b3c(local_30), iVar4 == 0)) {
          bVar5 = false;
        }
        else {
          bVar5 = true;
        }
        if (bVar5) {
          pcVar3 = (char *)FUN_001d0b3c(local_30);
          std::allocator<char>::allocator();
          std::__cxx11::string::string(asStack_108,pcVar3,aaStack_f0);
          InventoryOSSBucketDestination::setPrefix(aIStack_4dc,asStack_108);
          std::__cxx11::string::~string(asStack_108);
          std::allocator<char>::~allocator((allocator<char> *)aaStack_f0);
        }
        local_30 = FUN_00191498(local_2c,"Encryption");
        if (local_30 != 0) {
          InventoryEncryption::InventoryEncryption(aIStack_4fc);
          local_34 = FUN_00191498(local_30,"SSE-KMS");
          if (local_34 != 0) {
            InventorySSEKMS::InventorySSEKMS(aIStack_380);
            local_38 = FUN_00191498(local_34,"KeyId");
            if ((local_38 == 0) || (iVar4 = FUN_001d0b3c(local_38), iVar4 == 0)) {
              bVar5 = false;
            }
            else {
              bVar5 = true;
            }
            if (bVar5) {
              pcVar3 = (char *)FUN_001d0b3c(local_38);
              std::allocator<char>::allocator();
              std::__cxx11::string::string(asStack_ec,pcVar3,aaStack_d4);
              InventorySSEKMS::setKeyId(aIStack_380,asStack_ec);
              std::__cxx11::string::~string(asStack_ec);
              std::allocator<char>::~allocator((allocator<char> *)aaStack_d4);
            }
            InventoryEncryption::setSSEKMS(aIStack_4fc,aIStack_380);
            InventorySSEKMS::~InventorySSEKMS(aIStack_380);
          }
          local_34 = FUN_00191498(local_30,"SSE-OSS");
          if (local_34 != 0) {
            InventorySSEOSS::InventorySSEOSS(aIStack_d0);
            InventoryEncryption::setSSEOSS((InventorySSEOSS *)aIStack_4fc);
          }
          InventoryOSSBucketDestination::setEncryption(aIStack_4dc,aIStack_4fc);
          InventoryEncryption::~InventoryEncryption(aIStack_4fc);
        }
        FUN_001e9462(aIStack_cc,aIStack_4dc);
        InventoryConfiguration::setDestination(aIStack_458,aIStack_cc);
        FUN_00191c46(aIStack_cc);
        InventoryOSSBucketDestination::~InventoryOSSBucketDestination(aIStack_4dc);
      }
      local_24 = FUN_00191498(local_14,"Schedule");
      if (local_24 != 0) {
        local_3c = FUN_00191498(local_24,"Frequency");
        if ((local_3c == 0) || (iVar4 = FUN_001d0b3c(local_3c), iVar4 == 0)) {
          bVar5 = false;
        }
        else {
          bVar5 = true;
        }
        if (bVar5) {
          uVar1 = FUN_001d0b3c(local_3c);
          local_48 = FUN_0022ccd4(uVar1);
          InventoryConfiguration::setSchedule(aIStack_458,(InventoryFrequency *)&local_48);
        }
      }
      local_24 = FUN_00191498(local_14,"IncludedObjectVersions");
      if ((local_24 == 0) || (iVar4 = FUN_001d0b3c(local_24), iVar4 == 0)) {
        bVar5 = false;
      }
      else {
        bVar5 = true;
      }
      if (bVar5) {
        uVar1 = FUN_001d0b3c(local_24);
        local_44 = FUN_0022ceb4(uVar1);
        InventoryConfiguration::setIncludedObjectVersions
                  (aIStack_458,(InventoryIncludedObjectVersions *)&local_44);
      }
      local_24 = FUN_00191498(local_14,"OptionalFields");
      if (local_24 != 0) {
        std::
        vector<AlibabaCloud::OSS::InventoryOptionalField,std::allocator<AlibabaCloud::OSS::InventoryOptionalField>>
        ::vector(avStack_38c);
        for (local_18 = FUN_00191498(local_24,"Field"); local_18 != 0;
            local_18 = FUN_001e3e8a(local_18,0)) {
          iVar4 = FUN_001d0b3c(local_18);
          if (iVar4 != 0) {
            uVar1 = FUN_001d0b3c(local_18);
            local_40 = FUN_0022cd74(uVar1);
            std::
            vector<AlibabaCloud::OSS::InventoryOptionalField,std::allocator<AlibabaCloud::OSS::InventoryOptionalField>>
            ::push_back(avStack_38c,(InventoryOptionalField *)&local_40);
          }
        }
        InventoryConfiguration::setOptionalFields(aIStack_458,(vector *)avStack_38c);
        std::
        vector<AlibabaCloud::OSS::InventoryOptionalField,std::allocator<AlibabaCloud::OSS::InventoryOptionalField>>
        ::~vector(avStack_38c);
      }
      std::
      vector<AlibabaCloud::OSS::InventoryConfiguration,std::allocator<AlibabaCloud::OSS::InventoryConfiguration>>
      ::push_back((vector<AlibabaCloud::OSS::InventoryConfiguration,std::allocator<AlibabaCloud::OSS::InventoryConfiguration>>
                   *)(this + 0x20),aIStack_458);
      InventoryConfiguration::~InventoryConfiguration(aIStack_458);
    }
    local_14 = FUN_00191498(local_20,"IsTruncated");
    if ((local_14 == 0) || (iVar4 = FUN_001d0b3c(local_14), iVar4 == 0)) {
      bVar5 = false;
    }
    else {
      bVar5 = true;
    }
    if (bVar5) {
      pcVar3 = (char *)FUN_001d0b3c(local_14);
      iVar4 = strncmp(pcVar3,"true",4);
      this[0x2c] = (ListBucketInventoryConfigurationsResult)(iVar4 == 0);
    }
    local_14 = FUN_00191498(local_20,"NextContinuationToken");
    if ((local_14 == 0) || (iVar4 = FUN_001d0b3c(local_14), iVar4 == 0)) {
      bVar5 = false;
    }
    else {
      bVar5 = true;
    }
    if (bVar5) {
      pcVar3 = (char *)FUN_001d0b3c(local_14);
      std::__cxx11::string::operator=((string *)(this + 0x30),pcVar3);
    }
    this[4] = (ListBucketInventoryConfigurationsResult)0x1;
  }
LAB_001f9a5e:
  FUN_001d1638(auStack_350);
  return this;
}
