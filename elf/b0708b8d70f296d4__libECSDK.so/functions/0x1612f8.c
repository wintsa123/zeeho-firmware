// 功能：实现 mDNS_NewMessageID：输出日志或调试信息；调用 mDNSRandom、debugf_，使用字符串 "mDNS_NewMessageID: %5d"，并访问全局量 LAB_00161304，根据条件分支处理。
// 名称：mDNS_NewMessageID
// 地址：0x1612f8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

uint mDNS_NewMessageID(int param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;

  iVar4 = 10;
LAB_00161304:
  do {
    iVar1 = mDNSRandom(0xfffe);
    uVar5 = (iVar1 + 1U & 0xffff) >> 8;
    uVar3 = iVar1 + 1U & 0xff;
    uVar6 = uVar5 | uVar3 << 8;
    for (piVar2 = *(int **)(param_1 + 0x1fc0); piVar2 != (int *)0x0; piVar2 = (int *)*piVar2) {
      if (*(ushort *)(piVar2 + 0x3b) == uVar6) {
        iVar4 = iVar4 + -1;
        if (iVar4 == 0) goto LAB_00161338;
        goto LAB_00161304;
      }
    }
    piVar2 = *(int **)(param_1 + 0x130);
    while( true ) {
      if (piVar2 == (int *)0x0) goto LAB_00161338;
      if (*(ushort *)((int)piVar2 + 0x132) == uVar6) break;
      piVar2 = (int *)*piVar2;
    }
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
LAB_00161338:
  debugf_("mDNS_NewMessageID: %5d",uVar3 | uVar5 << 8);
  return uVar5 | uVar3 << 8;
}
