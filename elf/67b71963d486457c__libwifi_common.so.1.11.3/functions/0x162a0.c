// 功能：实现 toString[abi:cxx11]：处理相关业务逻辑；调用 network::VendorSpecificConfig::toString_abi_cxx11_、std::__cxx11::string::_S_copy_chars、sprintf、std::__cxx11::string::append，使用字符串 "%02X"，根据条件分支处理，包含循环遍历。
// 名称：toString[abi:cxx11]
// 地址：0x162a0
// 组件：libwifi_common.so.1.11.3
// 反编译器：Ghidra 12.2

/* network::VendorSpecificConfig::toString[abi:cxx11]() const */

void network::VendorSpecificConfig::toString_abi_cxx11_(void)

{
  string *in_r0;
  undefined4 *in_r1;
  uint uVar1;
  char local_34 [4];
  char local_30 [4];
  char local_2c [8];

  *(string **)in_r0 = in_r0 + 8;
  local_34[0] = '\0';
  local_34[1] = '\0';
  local_34[2] = '\0';
  local_30[0] = '\0';
  local_30[1] = '\0';
  local_30[2] = '\0';
  local_2c[0] = '\0';
  local_2c[1] = '\0';
  local_2c[2] = '\0';
  std::__cxx11::string::_S_copy_chars((char *)(in_r0 + 8),"","");
  *(undefined4 *)(in_r0 + 4) = 0;
  **(undefined1 **)in_r0 = 0;
  sprintf(local_34,"%02X",*in_r1);
  std::__cxx11::string::append((char *)in_r0,(uint)local_34);
  sprintf(local_30,"%02X",in_r1[1]);
  std::__cxx11::string::append((char *)in_r0,(uint)local_30);
  std::__cxx11::string::append(in_r0,(uint)(in_r1 + 2),0);
  sprintf(local_2c,"%02X",in_r1[8]);
  std::__cxx11::string::append((char *)in_r0,(uint)local_2c);
  uVar1 = 0;
  while( true ) {
    if ((uint)((int)(in_r1[10] - in_r1[9]) >> 5) <= uVar1) break;
    local_34[0] = '\0';
    local_34[1] = '\0';
    local_34[2] = '\0';
    local_30[0] = '\0';
    local_30[1] = '\0';
    local_30[2] = '\0';
    sprintf(local_34,"%02X",*(undefined4 *)(in_r1[9] + uVar1 * 0x20));
    std::__cxx11::string::append((char *)in_r0,(uint)local_34);
    sprintf(local_30,"%02X",*(undefined4 *)(in_r1[9] + uVar1 * 0x20 + 4));
    std::__cxx11::string::append((char *)in_r0,(uint)local_30);
    std::__cxx11::string::append(in_r0);
    uVar1 = uVar1 + 1;
  }
  return;
}
