// 功能：实现 bytesToHexString[abi:cxx11]：处理相关业务逻辑；调用 MD5::bytesToHexString_abi_cxx11_、std::__cxx11::string::reserve、std::__cxx11::string::_M_replace_aux，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：bytesToHexString[abi:cxx11]
// 地址：0x1948c4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* MD5::bytesToHexString[abi:cxx11](unsigned char const*, unsigned int) */

uchar * MD5::bytesToHexString_abi_cxx11_(uchar *param_1,uint param_2)

{
  byte bVar1;
  int in_r2;
  int in_r3;
  byte *pbVar2;

  *(uchar **)param_1 = param_1 + 8;
  param_1[4] = '\0';
  param_1[5] = '\0';
  param_1[6] = '\0';
  param_1[7] = '\0';
  param_1[8] = '\0';
  std::__cxx11::string::reserve((string *)param_1,in_r3 << 1);
  if (in_r3 != 0) {
    pbVar2 = (byte *)(in_r2 + -1);
    do {
      pbVar2 = pbVar2 + 1;
      bVar1 = *pbVar2;
      std::__cxx11::string::_M_replace_aux
                ((string *)param_1,*(uint *)(param_1 + 4),0,1,HEX[(int)(uint)bVar1 >> 4]);
      std::__cxx11::string::_M_replace_aux
                ((string *)param_1,*(uint *)(param_1 + 4),0,1,HEX[bVar1 & 0xf]);
    } while ((byte *)(in_r2 + in_r3 + -1) != pbVar2);
  }
  return param_1;
}
