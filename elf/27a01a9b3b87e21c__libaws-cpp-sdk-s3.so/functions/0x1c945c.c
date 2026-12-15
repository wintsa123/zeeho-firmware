// 功能：内部函数：作为内部辅助例程处理AWS SDK 请求处理相关逻辑；调用 Aws::S3::Model::SessionCredentials::ExpirationHasBeenSet、Aws::Utils::DateTime::Now、std::chrono::duration<long_long,std::ratio<60ll,1ll>>::duration<int,void>、duration<long_long,std::ratio<60ll,1ll>,void>、Aws::S3::Model::Ses…
// 名称：FUN_001c945c
// 地址：0x1c945c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

DateTime * FUN_001c945c(DateTime *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  duration adStack_38 [16];
  duration<long_long,std::ratio<1ll,1000ll>> adStack_28 [8];
  duration<long_long,std::ratio<60ll,1ll>> adStack_20 [12];
  int local_14 [2];

  iVar1 = Aws::S3::Model::SessionCredentials::ExpirationHasBeenSet((SessionCredentials *)*param_2);
  if (iVar1 == 0) {
    Aws::Utils::DateTime::Now();
    local_14[0] = 5;
    std::chrono::duration<long_long,std::ratio<60ll,1ll>>::duration<int,void>(adStack_20,local_14);
    std::chrono::duration<long_long,std::ratio<1ll,1000ll>>::
    duration<long_long,std::ratio<60ll,1ll>,void>(adStack_28,adStack_20);
    Aws::Utils::DateTime::operator+(param_1,adStack_38);
  }
  else {
    puVar2 = (undefined4 *)
             Aws::S3::Model::SessionCredentials::GetExpiration((SessionCredentials *)*param_2);
    uVar3 = puVar2[1];
    uVar4 = puVar2[2];
    uVar5 = puVar2[3];
    *(undefined4 *)param_1 = *puVar2;
    *(undefined4 *)(param_1 + 4) = uVar3;
    *(undefined4 *)(param_1 + 8) = uVar4;
    *(undefined4 *)(param_1 + 0xc) = uVar5;
  }
  return param_1;
}
