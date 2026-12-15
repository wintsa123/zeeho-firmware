// 功能：NetworkOTA：读取 XSign。
// 名称：getXSign
// 地址：0x133a18
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::NetworkOTA::getXSign(std::__cxx11::string const&) */

string * CarbitECSDK::NetworkOTA::getXSign(string *param_1)

{
  int iVar1;
  string *in_r2;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  undefined1 *local_10c [2];
  undefined1 auStack_104 [16];
  undefined1 *local_f4 [2];
  undefined1 auStack_ec [16];
  undefined1 *local_dc [2];
  undefined1 auStack_d4 [16];
  undefined1 *local_c4 [2];
  undefined1 auStack_bc [16];
  char *local_ac;
  uint local_a8;
  char acStack_a4 [16];
  MD5 aMStack_94 [112];

  MD5::MD5(aMStack_94);
  getXToken_abi_cxx11_((NetworkOTA *)local_10c);
  getImei_abi_cxx11_((NetworkOTA *)local_f4);
  getXBiz_abi_cxx11_((NetworkOTA *)local_dc);
  getBizAppKey((string *)local_c4);
  getTimestamp_abi_cxx11_((NetworkOTA *)&local_ac);
  MD5::update(aMStack_94,(string *)local_10c);
  MD5::update(aMStack_94,(string *)local_f4);
  MD5::update(aMStack_94,(string *)local_c4);
  MD5::update(aMStack_94,in_r2);
  MD5::update(aMStack_94,(string *)&local_ac);
  MD5::toString_abi_cxx11_();
  pbVar3 = *(byte **)param_1;
  iVar2 = *(int *)(param_1 + 4);
  pbVar4 = pbVar3;
  if (pbVar3 + iVar2 != pbVar3) {
    do {
      iVar1 = toupper((uint)*pbVar4);
      pbVar5 = pbVar4 + 1;
      *pbVar4 = (byte)iVar1;
      pbVar4 = pbVar5;
    } while (pbVar5 != pbVar3 + iVar2);
    iVar2 = *(int *)(param_1 + 4);
  }
  if (iVar2 == 0x7fffffff) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("basic_string::append");
  }
  std::__cxx11::string::_M_append(param_1,",",1);
  std::__cxx11::string::_M_append(param_1,local_ac,local_a8);
  if (local_ac != acStack_a4) {
    operator_delete(local_ac);
  }
  if (local_c4[0] != auStack_bc) {
    operator_delete(local_c4[0]);
  }
  if (local_dc[0] != auStack_d4) {
    operator_delete(local_dc[0]);
  }
  if (local_f4[0] != auStack_ec) {
    operator_delete(local_f4[0]);
  }
  if (local_10c[0] != auStack_104) {
    operator_delete(local_10c[0]);
  }
  return param_1;
}
