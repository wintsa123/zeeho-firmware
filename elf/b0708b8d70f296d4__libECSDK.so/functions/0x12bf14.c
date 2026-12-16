// 功能：实现 compareUUID：检查条件或比较数据并返回判断结果；调用 CarbitECSDK::LicenseManager::compareUUID、memcmp、FUN_0012b050、toupper、operator_delete，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：compareUUID
// 地址：0x12bf14
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::LicenseManager::compareUUID(std::__cxx11::string const&, std::__cxx11::string
   const&) */

undefined4 __thiscall
CarbitECSDK::LicenseManager::compareUUID(LicenseManager *this,string *param_1,string *param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;
  uint uVar6;
  byte *pbVar7;
  uint uVar8;
  void *__s1;
  byte *local_50;
  uint uStack_4c;
  byte local_48 [16];
  byte *local_38;
  uint uStack_34;
  byte local_30 [16];

  uVar6 = *(uint *)(param_1 + 4);
  uVar8 = *(uint *)(param_2 + 4);
  __s1 = *(void **)param_1;
  uVar3 = uVar6;
  if (uVar8 <= uVar6) {
    uVar3 = uVar8;
  }
  if ((uVar3 == 0) || (iVar1 = memcmp(__s1,*(void **)param_2,uVar3), iVar1 == 0)) {
    if (uVar6 == uVar8) {
      uVar2 = 0;
    }
    else {
      uVar2 = 0xfffffffd;
    }
  }
  else {
    if (uVar6 == uVar8) {
      local_50 = local_48;
      FUN_0012b050(&local_50,__s1,(int)__s1 + uVar6);
      local_38 = local_30;
      FUN_0012b050(&local_38,*(int *)param_2,*(int *)(param_2 + 4) + *(int *)param_2);
      pbVar7 = local_50 + uStack_4c;
      for (pbVar4 = local_50; pbVar7 != pbVar4; pbVar4 = pbVar4 + 1) {
        iVar1 = toupper((uint)*pbVar4);
        *pbVar4 = (byte)iVar1;
      }
      pbVar7 = local_38 + uStack_34;
      pbVar4 = local_38;
      uVar3 = uStack_34;
      if (pbVar7 != local_38) {
        do {
          iVar1 = toupper((uint)*pbVar4);
          pbVar5 = pbVar4 + 1;
          *pbVar4 = (byte)iVar1;
          pbVar4 = pbVar5;
        } while (pbVar5 != pbVar7);
        uVar3 = uStack_34;
      }
      pbVar7 = local_38;
      pbVar4 = local_50;
      uVar6 = uStack_4c;
      if (uVar3 <= uStack_4c) {
        uVar6 = uVar3;
      }
      if (((uVar6 == 0) || (iVar1 = memcmp(local_50,local_38,uVar6), iVar1 == 0)) &&
         (uStack_4c == uVar3)) {
        if (pbVar7 != local_30) {
          operator_delete(pbVar7);
          pbVar4 = local_50;
        }
        if (pbVar4 != local_48) {
          operator_delete(pbVar4);
        }
        return 0;
      }
      if (pbVar7 != local_30) {
        operator_delete(pbVar7);
        pbVar4 = local_50;
      }
      if (pbVar4 != local_48) {
        operator_delete(pbVar4);
      }
    }
    uVar2 = 0xfffffffd;
  }
  return uVar2;
}
