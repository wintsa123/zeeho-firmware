// 功能：实现 entry：处理相关业务逻辑；调用 mDNSRandom、DNSTypeName、__aeabi_idiv、debugf_、s，使用字符串 "SetLLQTimer setting %##s (%s) to %d %d"，读写参数对象字段。
// 名称：entry
// 地址：0xea098
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void processEntry entry(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int in_r1;
  int iVar4;
  int in_r2;
  int iVar5;

  *(int *)(in_r1 + 0x104) = in_r2;
  iVar5 = mDNSPlatformOneSecond;
  *(undefined4 *)(in_r1 + 0xc) = *(undefined4 *)(param_1 + 0xdc);
  iVar5 = iVar5 * in_r2;
  iVar4 = *(int *)(param_1 + 0xdc) + iVar5;
  *(int *)(in_r1 + 0x108) = iVar4;
  iVar4 = mDNSRandom(iVar5 / 10,iVar4,iVar5 * 0x66666667);
  *(int *)(in_r1 + 0x10) = iVar4 + iVar5 / 2;
  uVar1 = DNSTypeName(*(undefined2 *)(in_r1 + 0x234));
  iVar4 = mDNSPlatformOneSecond;
  uVar2 = __aeabi_idiv(iVar5,mDNSPlatformOneSecond);
  uVar3 = __aeabi_idiv(*(undefined4 *)(in_r1 + 0x10),iVar4);
  debugf_("SetLLQTimer setting %##s (%s) to %d %d",in_r1 + 0x134,uVar1,uVar2,uVar3);
  SetNextQueryTime(param_1);
  return;
}
