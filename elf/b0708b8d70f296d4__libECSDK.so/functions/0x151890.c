// 功能：实现 mDNSAddrIsDNSMulticast：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，使用常量 0xfb0000e0、0x2ff、0xfb000000，返回处理结果。
// 名称：mDNSAddrIsDNSMulticast
// 地址：0x151890
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

bool mDNSAddrIsDNSMulticast(int *param_1)

{
  if (*param_1 == 4) {
    return param_1[1] == 0xfb0000e0;
  }
  if ((((*param_1 == 6) && (param_1[1] == 0x2ff)) && (param_1[2] == 0)) && (param_1[3] == 0)) {
    return param_1[4] == 0xfb000000;
  }
  return false;
}
