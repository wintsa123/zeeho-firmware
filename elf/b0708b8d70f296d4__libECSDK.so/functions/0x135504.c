// 功能：实现 getBatchCheckUpdateUrl[abi:cxx11]：设置、写入或发送数据；调用 CarbitECSDK::NetworkOTA::getBatchCheckUpdateUrl_abi_cxx11_、ECContext::getConfig、strlen、FUN_00133604、operator_delete，使用字符串 "http://"，并访问全局量 LAB_001356b0，根据条件分支处理。
// 名称：getBatchCheckUpdateUrl[abi:cxx11]
// 地址：0x135504
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::NetworkOTA::getBatchCheckUpdateUrl[abi:cxx11]() */

NetworkOTA * __thiscall CarbitECSDK::NetworkOTA::getBatchCheckUpdateUrl_abi_cxx11_(NetworkOTA *this)

{
  size_t sVar1;
  int iVar2;
  NetworkOTA *__dest;
  undefined4 uVar3;
  char *__s;
  undefined1 *local_198;
  int local_194;
  undefined1 auStack_190 [16];
  NetworkOTA *local_180;
  void *local_17c;
  undefined4 local_178 [3];
  undefined1 *local_16c;
  undefined1 auStack_164 [16];
  undefined1 *local_154;
  undefined1 auStack_14c [16];
  undefined1 *local_13c;
  undefined1 auStack_134 [16];
  undefined1 *local_124;
  undefined1 auStack_11c [16];
  undefined1 *local_10c;
  undefined1 auStack_104 [16];
  undefined1 *local_f4;
  undefined1 auStack_ec [16];
  undefined1 *local_dc;
  undefined1 auStack_d4 [16];
  undefined1 *local_c4;
  undefined1 auStack_bc [16];
  undefined1 *local_ac;
  undefined1 auStack_a4 [16];
  undefined1 *local_94;
  undefined1 auStack_8c [16];
  undefined1 *local_7c;
  undefined1 auStack_74 [16];
  undefined1 *local_64;
  undefined1 auStack_5c [20];
  undefined1 *local_48;
  undefined1 auStack_40 [18];
  char local_2e;

  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             Singleton<CarbitECSDK::ECContext>::createInstance);
  ECContext::getConfig();
  if (local_2e == '\0') {
    __s = "http://";
  }
  else {
    __s = "https://";
  }
  local_198 = auStack_190;
  sVar1 = strlen(__s);
  FUN_00133604(&local_198,__s,__s + sVar1);
  if (local_48 != auStack_40) {
    operator_delete(local_48);
  }
  if (local_64 != auStack_5c) {
    operator_delete(local_64);
  }
  if (local_7c != auStack_74) {
    operator_delete(local_7c);
  }
  if (local_94 != auStack_8c) {
    operator_delete(local_94);
  }
  if (local_ac != auStack_a4) {
    operator_delete(local_ac);
  }
  if (local_c4 != auStack_bc) {
    operator_delete(local_c4);
  }
  if (local_dc != auStack_d4) {
    operator_delete(local_dc);
  }
  if (local_f4 != auStack_ec) {
    operator_delete(local_f4);
  }
  if (local_10c != auStack_104) {
    operator_delete(local_10c);
  }
  if (local_124 != auStack_11c) {
    operator_delete(local_124);
  }
  if (local_13c != auStack_134) {
    operator_delete(local_13c);
  }
  if (local_154 != auStack_14c) {
    operator_delete(local_154);
  }
  if (local_16c != auStack_164) {
    operator_delete(local_16c);
  }
  if (local_17c != (void *)0x0) {
    operator_delete(local_17c);
  }
  *(NetworkOTA **)this = this + 8;
  FUN_00133604(this,local_198,local_198 + local_194);
  if (0x7fffffffU - *(int *)(this + 4) < 0x14) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("basic_string::append");
  }
  std::__cxx11::string::_M_append((string *)this,"apiota.carbit.com.cn",0x14);
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             Singleton<CarbitECSDK::ECContext>::createInstance);
  iVar2 = ECContext::isSandbox(Singleton<CarbitECSDK::ECContext>::sInstance);
  if (iVar2 == 0) goto LAB_001356b0;
  local_180 = (NetworkOTA *)local_178;
  FUN_00133604((string *)&local_180,local_198,local_198 + local_194);
  if (0x7fffffffU - (int)local_17c < 0x15) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("basic_string::append");
  }
  std::__cxx11::string::_M_append((string *)&local_180,"sapiota.carbit.com.cn",0x15);
  __dest = *(NetworkOTA **)this;
  if (local_180 == (NetworkOTA *)local_178) {
    if (local_17c != (void *)0x0) {
      if (local_17c == (void *)0x1) {
        *__dest = local_178[0]._0_1_;
        __dest = *(NetworkOTA **)this;
      }
      else {
        memcpy(__dest,(NetworkOTA *)local_178,(size_t)local_17c);
        __dest = *(NetworkOTA **)this;
      }
    }
    *(void **)(this + 4) = local_17c;
    __dest[(int)local_17c] = (NetworkOTA)0x0;
  }
  else {
    *(NetworkOTA **)this = local_180;
    *(void **)(this + 4) = local_17c;
    if (this + 8 == __dest) {
      *(undefined4 *)(this + 8) = local_178[0];
    }
    else {
      uVar3 = *(undefined4 *)(this + 8);
      *(undefined4 *)(this + 8) = local_178[0];
      if (__dest != (NetworkOTA *)0x0) {
        local_180 = __dest;
        local_178[0] = uVar3;
        goto LAB_001356a0;
      }
    }
    local_180 = (NetworkOTA *)local_178;
  }
LAB_001356a0:
  local_17c = (void *)0x0;
  *local_180 = (NetworkOTA)0x0;
  if (local_180 != (NetworkOTA *)local_178) {
    operator_delete(local_180);
  }
LAB_001356b0:
  if (0x7fffffffU - *(int *)(this + 4) < 0x19) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("basic_string::append");
  }
  std::__cxx11::string::_M_append((string *)this,"/api/pkg/batchCheckUpdate",0x19);
  if (local_198 != auStack_190) {
    operator_delete(local_198);
  }
  return this;
}
