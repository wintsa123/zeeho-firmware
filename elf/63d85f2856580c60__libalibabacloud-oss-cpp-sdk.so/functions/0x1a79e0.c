// 功能：内部函数：作为内部辅助例程执行数据处理；调用 AlibabaCloud::OSS::MultipartUploadCryptoContext::PartSize，使用字符串 "PartSize should not be less than 102400."，根据条件分支处理，返回处理结果。
// 名称：FUN_001a79e0
// 地址：0x1a79e0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001a79e0(undefined4 param_1,MultipartUploadCryptoContext *param_2,string *param_3)

{
  uint uVar1;
  undefined4 uVar2;
  undefined8 uVar3;

  uVar3 = AlibabaCloud::OSS::MultipartUploadCryptoContext::PartSize(param_2);
  if ((int)((ulonglong)uVar3 >> 0x20) < (int)(uint)((uint)uVar3 < 0x19000)) {
    std::__cxx11::string::operator=(param_3,"PartSize should not be less than 102400.");
    uVar2 = 0;
  }
  else {
    uVar1 = AlibabaCloud::OSS::MultipartUploadCryptoContext::PartSize(param_2);
    if ((uVar1 & 0xf) == 0) {
      uVar2 = 1;
    }
    else {
      std::__cxx11::string::operator=(param_3,"PartSize is not 16 bytes alignment.");
      uVar2 = 0;
    }
  }
  return uVar2;
}
