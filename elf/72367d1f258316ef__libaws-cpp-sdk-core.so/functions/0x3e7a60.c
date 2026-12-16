// 功能：设置 BYO 加密 SHA1 工厂回调；当前未编译 BYO_CRYPTO，函数仅按 logger 等级 3 以错误码 0x404 输出该回调无效的告警。
// 名称：SetBYOCryptoNewSHA1Callback
// 地址：0x3e7a60
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::ApiHandle::SetBYOCryptoNewSHA1Callback(std::function<std::shared_ptr<Aws::Crt::Crypto::ByoHash>
   (unsigned int, aws_allocator*)>&&) */

void __thiscall Aws::Crt::ApiHandle::SetBYOCryptoNewSHA1Callback(ApiHandle *this,function *param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;

  piVar2 = (int *)aws_logger_get();
  if ((piVar2 == (int *)0x0) || (iVar3 = (**(code **)(*piVar2 + 4))(piVar2,0x404), iVar3 < 3)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (bVar1) {
    (**(code **)*piVar2)
              (piVar2,3,0x404,
               "SetBYOCryptoNewSHA1Callback() has no effect unless compiled with BYO_CRYPTO",param_1
               ,this);
  }
  return;
}
