// 功能：实现 mDNS_StartResolveService：解析输入并执行相应处理流程；调用 mDNS_Lock_、DomainNameLengthLimit、mDNSPlatformMemCopy、mDNS_StartQuery_internal、mDNS_StopResolveService，使用字符串 "mDNS_StartResolveService"，并访问全局量 LAB_00166480_1，根据条件分支处理。
// 名称：mDNS_StartResolveService
// 地址：0x167134
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int mDNS_StartResolveService
              (undefined4 param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  uint uVar1;
  int iVar2;

  mDNS_Lock_(param_1,"mDNS_StartResolveService");
  *(undefined4 *)(param_2 + 0x10) = 0xffffffff;
  *(undefined4 *)(param_2 + 0x118) = *(undefined4 *)(param_3 + 0x100);
  *(undefined4 *)(param_2 + 0x11c) = 0;
  *(undefined4 *)(param_2 + 0x120) = 0;
  *(undefined4 *)(param_2 + 0x124) = 0;
  *(undefined4 *)(param_2 + 0x128) = 0;
  *(undefined4 *)(param_2 + 300) = 0;
  uVar1 = DomainNameLengthLimit(param_3,param_3 + 0x100);
  if (uVar1 < 0x101) {
    mDNSPlatformMemCopy(param_2 + 0x134,param_3,uVar1);
  }
  else {
    *(undefined1 *)(param_2 + 0x134) = 0;
  }
  *(undefined4 *)(param_2 + 0x234) = 0x10021;
  *(undefined1 **)(param_2 + 0x25c) = &LAB_00166480_1;
  *(int *)(param_2 + 0x260) = param_2;
  *(undefined4 *)(param_2 + 0x238) = 0;
  *(undefined4 *)(param_2 + 0x240) = 0;
  *(undefined4 *)(param_2 + 0x244) = 0;
  *(undefined4 *)(param_2 + 0x248) = 0;
  *(undefined4 *)(param_2 + 0x24c) = 0;
  *(undefined4 *)(param_2 + 0x250) = 0;
  *(undefined4 *)(param_2 + 600) = 0;
  *(undefined4 *)(param_2 + 0x23c) = 1;
  *(undefined4 *)(param_2 + 0x274) = 0xffffffff;
  *(undefined4 *)(param_2 + 0x37c) = *(undefined4 *)(param_3 + 0x100);
  *(undefined4 *)(param_2 + 0x380) = 0;
  *(undefined4 *)(param_2 + 900) = 0;
  *(undefined4 *)(param_2 + 0x388) = 0;
  *(undefined4 *)(param_2 + 0x38c) = 0;
  *(undefined4 *)(param_2 + 0x390) = 0;
  uVar1 = DomainNameLengthLimit(param_3,param_3 + 0x100);
  if (uVar1 < 0x101) {
    mDNSPlatformMemCopy(param_2 + 0x398,param_3,uVar1);
  }
  else {
    *(undefined1 *)(param_2 + 0x398) = 0;
  }
  *(undefined1 **)(param_2 + 0x4c0) = &LAB_001592c8_1;
  *(undefined4 *)(param_2 + 0x498) = 0x10010;
  *(undefined4 *)(param_2 + 0x49c) = 0;
  *(undefined4 *)(param_2 + 0x4a4) = 0;
  *(undefined4 *)(param_2 + 0x4a8) = 0;
  *(undefined4 *)(param_2 + 0x4ac) = 0;
  *(undefined4 *)(param_2 + 0x4b0) = 0;
  *(undefined4 *)(param_2 + 0x4b4) = 0;
  *(undefined4 *)(param_2 + 0x4bc) = 0;
  *(undefined4 *)(param_2 + 0x4d8) = 0xffffffff;
  *(int *)(param_2 + 0x4c4) = param_2;
  *(undefined4 *)(param_2 + 0x4a0) = 1;
  *(undefined4 *)(param_2 + 0x5e0) = *(undefined4 *)(param_3 + 0x100);
  *(undefined4 *)(param_2 + 0x5e4) = 0;
  *(undefined4 *)(param_2 + 0x5e8) = 0;
  *(undefined4 *)(param_2 + 0x5ec) = 0;
  *(undefined4 *)(param_2 + 0x5f0) = 0;
  *(undefined4 *)(param_2 + 0x5f4) = 0;
  *(undefined1 *)(param_2 + 0x5fc) = 0;
  *(undefined4 *)(param_2 + 0x700) = 0;
  *(undefined4 *)(param_2 + 0x708) = 0;
  *(undefined4 *)(param_2 + 0x70c) = 0;
  *(undefined4 *)(param_2 + 0x704) = 1;
  *(undefined4 *)(param_2 + 0x710) = 0;
  *(undefined4 *)(param_2 + 0x73c) = 0xffffffff;
  *(undefined4 *)(param_2 + 0x714) = 0;
  *(undefined4 *)(param_2 + 0x6fc) = 0x10001;
  *(undefined4 *)(param_2 + 0x718) = 0;
  *(undefined4 *)(param_2 + 0x720) = 0;
  *(int *)(param_2 + 0x728) = param_2;
  *(undefined **)(param_2 + 0x724) = &DAT_001591e1;
  *(undefined4 *)(param_2 + 0x844) = *(undefined4 *)(param_3 + 0x100);
  *(undefined4 *)(param_2 + 0x848) = 0;
  *(undefined4 *)(param_2 + 0x84c) = 0;
  *(undefined4 *)(param_2 + 0x850) = 0;
  *(undefined4 *)(param_2 + 0x854) = 0;
  *(undefined4 *)(param_2 + 0x858) = 0;
  *(undefined1 *)(param_2 + 0x860) = 0;
  *(undefined4 *)(param_2 + 0x964) = 0;
  *(undefined4 *)(param_2 + 0x96c) = 0;
  *(undefined4 *)(param_2 + 0x970) = 0;
  *(undefined4 *)(param_2 + 0x974) = 0;
  *(undefined4 *)(param_2 + 0x978) = 0;
  *(undefined4 *)(param_2 + 0x97c) = 0;
  *(undefined4 *)(param_2 + 0x984) = 0;
  *(undefined4 *)(param_2 + 0x968) = 1;
  *(undefined **)(param_2 + 0x988) = &DAT_001591e1;
  *(undefined2 *)(param_2 + 0x990) = 0;
  *(int *)(param_2 + 0x998) = param_3;
  *(undefined4 *)(param_2 + 0x99c) = param_4;
  *(undefined1 *)(param_2 + 0x992) = 0;
  *(undefined4 *)(param_2 + 0x994) = 0;
  *(undefined4 *)(param_2 + 0x9a0) = param_5;
  *(int *)(param_2 + 0x98c) = param_2;
  *(undefined4 *)(param_2 + 0x960) = 0x1001c;
  *(undefined4 *)(param_3 + 0x104) = 0;
  *(undefined4 *)(param_3 + 0x108) = 0;
  *(undefined4 *)(param_3 + 0x10c) = 0;
  *(undefined4 *)(param_3 + 0x110) = 0;
  *(undefined4 *)(param_3 + 0x114) = 0;
  *(undefined2 *)(param_3 + 0x11a) = 0;
  *(undefined2 *)(param_3 + 0x118) = 0;
  iVar2 = mDNS_StartQuery_internal(param_1,param_2);
  if ((iVar2 != 0) || (iVar2 = mDNS_StartQuery_internal(param_1,param_2 + 0x264), iVar2 != 0)) {
    mDNS_StopResolveService(param_1,param_2);
  }
  mDNS_Unlock_(param_1,"mDNS_StartResolveService");
  return iVar2;
}
