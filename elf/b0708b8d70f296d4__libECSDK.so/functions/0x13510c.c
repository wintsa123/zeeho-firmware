// 功能：实现 uploadOTAupdateReport：处理相关业务逻辑；调用 CarbitECSDK::NetworkOTA::uploadOTAupdateReport、ecLog、pthread_mutex_lock、std::__throw_system_error、close，使用字符串 "DEBUG"，并访问全局量 DAT_002b2fac，根据条件分支处理。
// 名称：uploadOTAupdateReport
// 地址：0x13510c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::NetworkOTA::uploadOTAupdateReport(std::__cxx11::string const&, std::__cxx11::string
   const&, std::__cxx11::string&) */

undefined4 __thiscall
CarbitECSDK::NetworkOTA::uploadOTAupdateReport
          (NetworkOTA *this,string *param_1,string *param_2,string *param_3)

{
  int iVar1;
  FILE *__stream;
  long lVar2;
  undefined4 uVar3;
  int *piVar4;
  char *pcVar5;
  undefined4 uVar6;
  undefined4 local_c4;
  undefined4 uStack_c0;
  pthread_mutex_t *local_bc;
  char local_b8;
  uint local_b4 [2];
  char *local_ac;
  Base64 aBStack_a8 [16];
  undefined1 *local_98 [2];
  undefined1 auStack_90 [16];
  undefined1 *local_80 [2];
  undefined1 auStack_78 [16];
  undefined1 *local_68 [2];
  undefined1 auStack_60 [16];
  FILE *local_50;
  undefined1 auStack_4c [4];
  undefined8 local_48;
  undefined8 local_40;

  uVar6 = *(undefined4 *)param_1;
  ecLog(1,1,"DEBUG","[NetworkOTA]uploadOTAupdateReport: fileName=%s",uVar6);
  local_bc = (pthread_mutex_t *)(this + 0x20);
  local_b8 = 0;
  iVar1 = pthread_mutex_lock(local_bc);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  local_b8 = '\x01';
  close(this);
  iVar1 = FUN_001968e0();
  *(int *)(this + 0x18) = iVar1;
  if (iVar1 == 0) {
    ecLog(1,4,"ERROR","[NetworkOTA]uploadOTAupdateReport: failed to init curl",uVar6);
    uVar6 = 0xfffffffd;
  }
  else {
    Base64::Base64(aBStack_a8);
    Base64::base64_encode_http((string *)local_98);
    local_c4 = 0;
    uStack_c0 = 0;
    __stream = fopen(*(char **)param_1,"rb");
    if (__stream == (FILE *)0x0) {
      piVar4 = __errno_location();
      uVar6 = *(undefined4 *)param_1;
      pcVar5 = strerror(*piVar4);
      ecLog(1,4,"ERROR","[NetworkOTA]uploadOTAupdateReport: failed to open %s, %s",uVar6,pcVar5);
      close(this);
      uVar6 = 0xfffffffd;
    }
    else {
      fseek(__stream,0,2);
      lVar2 = ftell(__stream);
      fseek(__stream,0,0);
      memset(auStack_4c,0,0x24);
      local_50 = __stream;
      local_48 = Util::getTimestamp();
      local_40 = local_48;
      FUN_001a0f84(*(undefined4 *)(this + 0x18),0x2719);
      FUN_001a0f84(*(undefined4 *)(this + 0x18),0x4e2c,uploadRead);
      std::call_once<void(&)()>
                ((once_flag *)&Singleton<CarbitECSDK::OTAManager>::sOnceFlag,
                 Singleton<CarbitECSDK::OTAManager>::createInstance);
      OTAManager::getFileName((string *)local_80);
      ecLog(1,1,"DEBUG","[NetworkOTA]uploadOTAupdateReport: fileName=%s, fileLength=%ld",local_80[0]
            ,lVar2);
      FUN_00194bc0(&local_c4,&uStack_c0,1,"file",0xe,"binary",0x10,local_80[0],0x13,&local_50,6,
                   lVar2,0x11);
      FUN_00194bc0(&local_c4,&uStack_c0,1,&DAT_002b2fac,4,local_98[0],0x11);
      getUpdateReportAPI_abi_cxx11_((NetworkOTA *)local_68);
      uVar6 = createOTAHeaders((string *)this);
      if (local_68[0] != auStack_60) {
        operator_delete(local_68[0]);
      }
      uVar6 = FUN_0019bfc8(uVar6,"Charset:UTF-8");
      uVar6 = FUN_0019bfc8(uVar6,"Connection:keep-alive");
      uVar3 = FUN_0019bfc8(uVar6,"Accept:application/json");
      getUpdateReportUrl_abi_cxx11_((NetworkOTA *)local_68);
      FUN_001a0f84(*(undefined4 *)(this + 0x18),0x2712,local_68[0]);
      FUN_001a0f84(*(undefined4 *)(this + 0x18),0x71,1);
      FUN_001a0f84(*(undefined4 *)(this + 0x18),0x40,0);
      FUN_001a0f84(*(undefined4 *)(this + 0x18),0x2727,uVar3);
      FUN_001a0f84(*(undefined4 *)(this + 0x18),0x2f,1);
      FUN_001a0f84(*(undefined4 *)(this + 0x18),0x2728,local_c4);
      ABuffer::ABuffer((ABuffer *)local_b4,0x1000);
      local_b4[0] = 0;
      FUN_001a0f84(*(undefined4 *)(this + 0x18),0x4e2b,writeData);
      FUN_001a0f84(*(undefined4 *)(this + 0x18),0x2711,(ABuffer *)local_b4);
      FUN_001a0f84(*(undefined4 *)(this + 0x18),0x4e,10);
      this[0x1c] = (NetworkOTA)0x1;
      setCurlTimeout(this,0x14);
      iVar1 = FUN_00196914(*(undefined4 *)(this + 0x18));
      std::__cxx11::string::_M_replace(param_3,0,*(uint *)(param_3 + 4),local_ac,local_b4[0]);
      if (iVar1 == 0) {
        ecLog(1,1,"DEBUG","[NetworkOTA]uploadOTAupdateReport: succeed");
        uVar6 = 0;
      }
      else {
        uVar6 = FUN_0019a900(iVar1);
        ecLog(1,1,"DEBUG","[NetworkOTA]uploadOTAupdateReport: failed, %s",uVar6);
        uVar6 = 0xfffffffd;
      }
      FUN_001952f8(local_c4);
      FUN_0019c060(uVar3);
      fclose(__stream);
      close(this);
      ABuffer::~ABuffer((ABuffer *)local_b4);
      if (local_68[0] != auStack_60) {
        operator_delete(local_68[0]);
      }
      if (local_80[0] != auStack_78) {
        operator_delete(local_80[0]);
      }
    }
    if (local_98[0] != auStack_90) {
      operator_delete(local_98[0]);
    }
    Base64::~Base64(aBStack_a8);
  }
  if ((local_b8 == '\0') || (local_bc == (pthread_mutex_t *)0x0)) {
    return uVar6;
  }
  pthread_mutex_unlock(local_bc);
  return uVar6;
}
