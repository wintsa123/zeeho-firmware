// 功能：ECUtil：判断是否为 ValidUUID。
// 名称：isValidUUID
// 地址：0x6ab80
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECUtil::isValidUUID(std::__cxx11::string const&) */

undefined4 ECSDKFrameWork::ECUtil::isValidUUID(string *param_1)

{
  if (*(int *)(param_1 + 4) == 0) {
    ecLog(0x10,4,"ERROR","[ECUtil]:isValidUUID uuid is null");
    return 0;
  }
  return 1;
}
