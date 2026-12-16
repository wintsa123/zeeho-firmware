// 功能：实现 ehci_platform_reset：清理、释放相关资源或注销对象；调用 ehci_setup、FUN_000101e4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：ehci_platform_reset
// 地址：0x14558
// 组件：ehci-hcd.ko
// 反编译器：Ghidra 12.2

int ehci_platform_reset(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  int *piVar4;
  int iVar5;

  piVar4 = *(int **)(*param_1 + 0x48);
  iVar5 = *(int *)(*param_1 + -0xc);
  *(byte *)(param_1 + 0x2b) = *(byte *)(param_1 + 0x2b) & 0xbf | (*(byte *)(piVar4 + 1) & 1) << 6;
  bVar1 = *(byte *)(param_1 + 0xd3);
  *(byte *)((int)param_1 + 0x34d) =
       *(byte *)((int)param_1 + 0x34d) & 0xfb | (byte)(((*(byte *)(piVar4 + 1) & 3) >> 1) << 2);
  bVar2 = (byte)(((*(byte *)(piVar4 + 1) & 7) >> 2) << 4);
  *(byte *)(param_1 + 0xd3) = bVar1 & 0xef | bVar2;
  *(byte *)(param_1 + 0xd3) = bVar1 & 0xe7 | bVar2 | *(byte *)(piVar4 + 1) & 8;
  param_1[0x8b] = param_1[0x2d] + *piVar4;
  iVar3 = ehci_setup();
  if (iVar3 == 0) {
    iVar5 = iVar5 + -1;
    if ((char)piVar4[1] < 0) {
      FUN_000101e4(param_1 + 0x62,iVar5,1,(int)(char)piVar4[1],param_4);
      bVar1 = *(byte *)((int)piVar4 + 5);
    }
    else {
      bVar1 = *(byte *)((int)piVar4 + 5);
    }
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      FUN_000101e4(param_1 + 0x62,iVar5,0,(uint)bVar1 << 0x1f,param_4);
      return 0;
    }
  }
  return iVar3;
}
