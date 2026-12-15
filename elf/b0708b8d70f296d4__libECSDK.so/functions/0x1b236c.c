// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN_0019bfc8、FUN_001b1ef4、FUN_0019c060、FUN_001aa294，使用字符串 "Content-Type: application/dns-message"，并访问全局量 LAB_001b23f6，根据条件分支处理。
// 名称：FUN_001b236c
// 地址：0x1b236c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001b236c(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;

  iVar4 = *param_1;
  *param_4 = 1;
  memset((void *)(iVar4 + 300),0,0x438);
  *(undefined4 *)(iVar4 + 0x560) = param_3;
  *(undefined4 *)(iVar4 + 0x55c) = param_2;
  iVar1 = FUN_0019bfc8(0,"Content-Type: application/dns-message");
  *(int *)(iVar4 + 300) = iVar1;
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(iVar4 + 0x9f0);
    uVar3 = *(undefined4 *)(iVar4 + 0x78);
    if (param_1[0x9e] != 2) {
      iVar1 = FUN_001b1ef4(iVar4,iVar4 + 0x130,1,param_2,uVar2,uVar3,iVar1);
      if (iVar1 != 0) {
        uVar2 = *(undefined4 *)(iVar4 + 300);
        goto LAB_001b23f6;
      }
      iVar1 = param_1[0x9e];
      *(int *)(iVar4 + 0x558) = *(int *)(iVar4 + 0x558) + 1;
      if (iVar1 == 1) {
        return 0;
      }
      uVar2 = *(undefined4 *)(iVar4 + 0x9f0);
      uVar3 = *(undefined4 *)(iVar4 + 0x78);
      iVar1 = *(int *)(iVar4 + 300);
    }
    iVar1 = FUN_001b1ef4(iVar4,iVar4 + 0x344,0x1c,param_2,uVar2,uVar3,iVar1);
    if (iVar1 == 0) {
      *(int *)(iVar4 + 0x558) = *(int *)(iVar4 + 0x558) + 1;
      return 0;
    }
    uVar2 = *(undefined4 *)(iVar4 + 300);
  }
LAB_001b23f6:
  FUN_0019c060(uVar2);
  *(undefined4 *)(iVar4 + 300) = 0;
  FUN_001aa294(iVar4 + 0x130);
  FUN_001aa294(iVar4 + 0x344);
  return 0;
}
