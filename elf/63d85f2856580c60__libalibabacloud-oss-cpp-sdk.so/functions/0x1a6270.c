// 功能：内部函数：作为内部辅助例程执行数据处理；调用 function<std::shared_ptr<std::iostream>、AlibabaCloud::OSS::ServiceRequest::ResponseStreamFactory、std::function<std::shared_ptr<std::iostream>、operator、AlibabaCloud::OSS::ContentCryptoMaterial::ContentKey。
// 名称：FUN_001a6270
// 地址：0x1a6270
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

function<std::shared_ptr<std::iostream>()> *
FUN_001a6270(function<std::shared_ptr<std::iostream>()> *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 auStack_24 [8];
  undefined4 local_1c [2];

  AlibabaCloud::OSS::ServiceRequest::ResponseStreamFactory((ServiceRequest *)*param_2);
  std::function<std::shared_ptr<std::iostream>()>::operator()(param_1);
  uVar4 = param_2[1];
  uVar1 = std::__shared_ptr_access<std::iostream,(__gnu_cxx::_Lock_policy)2,false,false>::operator*
                    ((__shared_ptr_access<std::iostream,(__gnu_cxx::_Lock_policy)2,false,false> *)
                     param_1);
  iVar3 = param_2[2];
  uVar2 = AlibabaCloud::OSS::ContentCryptoMaterial::ContentKey((ContentCryptoMaterial *)param_2[3]);
  local_1c[0] = *(undefined4 *)param_2[5];
  FUN_001a86d2(auStack_24,uVar1,iVar3 + 0x14,uVar2,param_2[4],local_1c);
  FUN_001a873e(uVar4,auStack_24);
  FUN_001a81f6(auStack_24);
  std::shared_ptr<std::iostream>::operator=
            ((shared_ptr<std::iostream> *)param_2[6],(shared_ptr *)param_1);
  return param_1;
}
