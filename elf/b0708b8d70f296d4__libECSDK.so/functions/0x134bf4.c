// 功能：NetworkOTA：检查 Update。
// 名称：checkUpdate
// 地址：0x134bf4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::NetworkOTA::checkUpdate(std::__cxx11::string const&, std::__cxx11::string&) */

undefined4 __thiscall
CarbitECSDK::NetworkOTA::checkUpdate(NetworkOTA *this,string *param_1,string *param_2)

{
  pthread_mutex_t *__mutex;
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint local_74 [2];
  char *local_6c;
  Base64 aBStack_68 [16];
  undefined1 *local_58 [2];
  undefined1 auStack_50 [16];
  undefined1 *local_40;
  undefined4 local_3c;
  undefined1 auStack_38 [20];

  ecLog(1,1,"DEBUG","[NetworkOTA]checkOTAUpdate");
  __mutex = (pthread_mutex_t *)(this + 0x20);
  iVar1 = pthread_mutex_lock(__mutex);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  if (*(int *)(param_1 + 4) == 0) {
    uVar2 = 0xfffffffe;
  }
  else {
    close(this);
    iVar1 = FUN_001968e0();
    *(int *)(this + 0x18) = iVar1;
    if (iVar1 == 0) {
      ecLog(1,4,"ERROR","[NetworkOTA]checkOTAUpdate: failed to init curl");
      uVar2 = 0xfffffffd;
    }
    else {
      Base64::Base64(aBStack_68);
      getCheckUpdateAPI_abi_cxx11_((NetworkOTA *)&local_40);
      uVar2 = createOTAHeaders((string *)this);
      if (local_40 != auStack_38) {
        operator_delete(local_40);
      }
      getCheckUpdateUrl_abi_cxx11_((NetworkOTA *)local_58);
      uVar2 = FUN_0019bfc8(uVar2,"Content-Type:text/plain");
      uVar2 = FUN_0019bfc8(uVar2,"Charset:UTF-8");
      uVar2 = FUN_0019bfc8(uVar2,"Connection:keep-alive");
      uVar3 = FUN_0019bfc8(uVar2,"Accept:application/json");
      Base64::base64_encode_http((string *)&local_40);
      ABuffer::ABuffer((ABuffer *)local_74,0x1000);
      local_74[0] = 0;
      FUN_001a0f84(*(undefined4 *)(this + 0x18),0x2712,local_58[0]);
      FUN_001a0f84(*(undefined4 *)(this + 0x18),0x71,1);
      FUN_001a0f84(*(undefined4 *)(this + 0x18),0x40,0);
      FUN_001a0f84(*(undefined4 *)(this + 0x18),0x2727,uVar3);
      FUN_001a0f84(*(undefined4 *)(this + 0x18),0x271f,local_40);
      FUN_001a0f84(*(undefined4 *)(this + 0x18),0x3c,local_3c);
      FUN_001a0f84(*(undefined4 *)(this + 0x18),0x4e2b,writeData);
      FUN_001a0f84(*(undefined4 *)(this + 0x18),0x2711,(ABuffer *)local_74);
      FUN_001a0f84(*(undefined4 *)(this + 0x18),0x4e,10);
      this[0x1c] = (NetworkOTA)0x1;
      setCurlTimeout(this,0x14);
      iVar1 = FUN_00196914(*(undefined4 *)(this + 0x18));
      std::__cxx11::string::_M_replace(param_2,0,*(uint *)(param_2 + 4),local_6c,local_74[0]);
      if (iVar1 == 0) {
        uVar2 = 0;
      }
      else {
        uVar2 = FUN_0019a900(iVar1);
        ecLog(1,1,"DEBUG","[NetworkOTA]checkUpdate: failed, %s",uVar2);
        uVar2 = 0xfffffffd;
      }
      FUN_0019c060(uVar3);
      close(this);
      ecLog(1,1,"DEBUG","[NetworkOTA]checkUpdate: response=%s",*(undefined4 *)param_2);
      ABuffer::~ABuffer((ABuffer *)local_74);
      if (local_40 != auStack_38) {
        operator_delete(local_40);
      }
      if (local_58[0] != auStack_50) {
        operator_delete(local_58[0]);
      }
      Base64::~Base64(aBStack_68);
    }
  }
  if (__mutex == (pthread_mutex_t *)0x0) {
    return uVar2;
  }
  pthread_mutex_unlock(__mutex);
  return uVar2;
}
