// 功能：实现 close：清理、释放相关资源或注销对象；调用 CarbitECSDK::SockUtil::close，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：close
// 地址：0x1931a0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::SockUtil::close(int&) */

undefined4 CarbitECSDK::SockUtil::close(int *param_1)

{
  if (*param_1 < 1) {
    return 0;
  }
  ::close(*param_1);
  *param_1 = -1;
  return 0;
}
