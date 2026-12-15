// 功能：内部函数：作为内部辅助例程处理AWS SDK 请求处理相关逻辑；调用 Aws::S3::S3ExpressIdentityProvider::GetMutexForBucketName、lock_guard、shared_ptr、std::ratio<1ll,1000ll>>,long_long,std::ratio<60ll,1ll>>、count，操作全局量 LAB_001c9fc2，根据条件分支处理，读写参数对象字段。
// 名称：FUN_001c9ef2
// 地址：0x1c9ef2
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

Value * FUN_001c9ef2(Value *param_1,int param_2,undefined4 param_3,Value *param_4)

{
  mutex *pmVar1;
  duration *pdVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  bool bVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  string asStack_a8 [92];
  lock_guard<std::mutex> alStack_4c [4];
  string asStack_48 [8];
  chrono acStack_40 [8];
  DateTime aDStack_38 [16];
  duration<long_long,std::ratio<1ll,1000ll>> adStack_28 [8];
  DateTime aDStack_20 [16];

  Aws::S3::S3ExpressIdentityProvider::GetMutexForBucketName(asStack_48);
  pmVar1 = (mutex *)std::__shared_ptr_access<std::mutex,(__gnu_cxx::_Lock_policy)2,false,false>::
                    operator*((__shared_ptr_access<std::mutex,(__gnu_cxx::_Lock_policy)2,false,false>
                               *)asStack_48);
  std::lock_guard<std::mutex>::lock_guard(alStack_4c,pmVar1);
  std::shared_ptr<std::mutex>::~shared_ptr((shared_ptr<std::mutex> *)asStack_48);
  std::chrono::
  duration_cast<std::chrono::duration<long_long,std::ratio<1ll,1000ll>>,long_long,std::ratio<60ll,1ll>>
            (acStack_40,*(duration **)(param_2 + 4));
  uVar10 = std::chrono::duration<long_long,std::ratio<1ll,1000ll>>::count
                     ((duration<long_long,std::ratio<1ll,1000ll>> *)acStack_40);
  iVar3 = (int)((ulonglong)uVar10 >> 0x20);
  Aws::S3::S3ExpressIdentity::getExpiration((S3ExpressIdentity *)(param_4 + 0x10));
  uVar11 = Aws::Utils::DateTime::Millis();
  iVar5 = (int)((ulonglong)uVar11 >> 0x20);
  bVar9 = (uint)uVar10 < (uint)uVar11;
  if ((int)((iVar3 - iVar5) - (uint)bVar9) < 0 !=
      (SBORROW4(iVar3,iVar5) != SBORROW4(iVar3 - iVar5,(uint)bVar9))) {
    pdVar2 = (duration *)
             Aws::S3::S3ExpressIdentity::getExpiration((S3ExpressIdentity *)(param_4 + 0x10));
    std::chrono::duration<long_long,std::ratio<1ll,1000ll>>::
    duration<long_long,std::ratio<60ll,1ll>,void>(adStack_28,*(duration **)(param_2 + 4));
    Aws::Utils::DateTime::operator-(aDStack_38,pdVar2);
    Aws::Utils::DateTime::Now();
    iVar3 = Aws::Utils::DateTime::operator<(aDStack_38,aDStack_20);
    if (iVar3 != 0) {
      bVar9 = true;
      goto LAB_001c9fc2;
    }
  }
  bVar9 = false;
LAB_001c9fc2:
  if (bVar9) {
    Aws::S3::S3ExpressIdentityProvider::getIdentity(asStack_a8);
    puVar4 = (undefined4 *)
             Aws::S3::S3ExpressIdentity::getExpiration((S3ExpressIdentity *)asStack_a8);
    uVar6 = puVar4[1];
    uVar7 = puVar4[2];
    uVar8 = puVar4[3];
    *(undefined4 *)param_1 = *puVar4;
    *(undefined4 *)(param_1 + 4) = uVar6;
    *(undefined4 *)(param_1 + 8) = uVar7;
    *(undefined4 *)(param_1 + 0xc) = uVar8;
    Aws::S3::S3ExpressIdentity::S3ExpressIdentity
              ((S3ExpressIdentity *)(param_1 + 0x10),(S3ExpressIdentity *)asStack_a8);
    Aws::S3::S3ExpressIdentity::~S3ExpressIdentity((S3ExpressIdentity *)asStack_a8);
  }
  else {
    Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value::Value
              (param_1,param_4);
  }
  std::lock_guard<std::mutex>::~lock_guard(alStack_4c);
  return param_1;
}
