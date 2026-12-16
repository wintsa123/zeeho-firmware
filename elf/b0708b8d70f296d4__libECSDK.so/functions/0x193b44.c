// 功能：StatisticsManager：读取 Ret。
// 名称：getRet
// 地址：0x193b44
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::StatisticsManager::getRet(std::__cxx11::string const&) */

string * CarbitECSDK::StatisticsManager::getRet(string *param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int in_r1;
  undefined4 uVar5;
  undefined4 *in_r2;
  uint uVar6;
  uint uVar7;
  void *__s2;

  if (*(int *)(in_r1 + 8) != 0) {
    uVar7 = in_r2[1];
    __s2 = (void *)*in_r2;
    iVar3 = *(int *)(in_r1 + 8);
    iVar4 = in_r1 + 4;
    do {
      uVar6 = *(uint *)(iVar3 + 0x14);
      uVar1 = uVar6;
      if (uVar7 <= uVar6) {
        uVar1 = uVar7;
      }
      if ((uVar1 == 0) || (iVar2 = memcmp(*(void **)(iVar3 + 0x10),__s2,uVar1), iVar2 == 0)) {
        iVar2 = uVar6 - uVar7;
      }
      if (iVar2 < 0) {
        iVar2 = *(int *)(iVar3 + 0xc);
      }
      else {
        iVar2 = *(int *)(iVar3 + 8);
        iVar4 = iVar3;
      }
      iVar3 = iVar2;
    } while (iVar2 != 0);
    if (in_r1 + 4 != iVar4) {
      uVar6 = *(uint *)(iVar4 + 0x14);
      uVar1 = uVar7;
      if (uVar6 <= uVar7) {
        uVar1 = uVar6;
      }
      if ((uVar1 == 0) || (iVar3 = memcmp(__s2,*(void **)(iVar4 + 0x10),uVar1), iVar3 == 0)) {
        iVar3 = uVar7 - uVar6;
      }
      if (-1 < iVar3) goto LAB_00193ba0;
    }
  }
  iVar4 = FUN_00193968();
LAB_00193ba0:
  uVar5 = *(undefined4 *)(iVar4 + 0x2c);
  *(undefined4 *)param_1 = *(undefined4 *)(iVar4 + 0x28);
  *(undefined4 *)(param_1 + 4) = uVar5;
  return param_1;
}
