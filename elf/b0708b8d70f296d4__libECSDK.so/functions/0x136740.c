// 功能：OTAManager：判断是否为 SpaceEnough。
// 名称：isSpaceEnough
// 地址：0x136740
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::OTAManager::isSpaceEnough(char const*, unsigned long long) */

undefined4 CarbitECSDK::OTAManager::isSpaceEnough(char *param_1,ulonglong param_2)

{
  int iVar1;
  char *in_r1;
  bool bVar2;
  double dVar3;
  undefined8 uVar4;
  statfs sStack_58;

  iVar1 = statfs(in_r1,&sStack_58);
  if (iVar1 != 0) {
    return 0;
  }
  dVar3 = (double)__aeabi_ul2d((int)param_2,(int)(param_2 >> 0x20));
  uVar4 = __aeabi_d2ulz(SUB84(dVar3 + dVar3,0),(int)((ulonglong)(dVar3 + dVar3) >> 0x20));
  iVar1 = (int)((ulonglong)uVar4 >> 0x20);
  bVar2 = iVar1 == 0;
  if (iVar1 == 0) {
    bVar2 = (uint)uVar4 <= sStack_58.f_bavail * sStack_58.f_bsize;
  }
  if (bVar2) {
    return 1;
  }
  ecLog(1,4,"ERROR",
        "[OTAManager]isSpaceEnough space no enough, ratio:%.2f availSize = %llu, packageSize = %llu"
        ,0,0x40000000,sStack_58.f_bavail * sStack_58.f_bsize,0,param_2);
  return 0;
}
