// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00070b14、FUN_00072d90、FUN_000730c8、FUN_000744b0、FUN_000337a0，使用字符串 "EAP-TLS: No success data in resumed session -…"，并访问全局量 LAB_00058ab0_1，根据条件分支处理。
// 名称：FUN_00058a0a
// 地址：0x58a0a
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00058a0a(int param_1,int *param_2)

{
  char cVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined1 *puVar6;

  puVar6 = &LAB_00058ab0_1;
  uVar5 = 0;
  uVar4 = (uint)*(byte *)(param_2 + 0xf);
  iVar3 = FUN_00070b14();
  if (-1 < iVar3) {
    iVar3 = FUN_00072d90(**(undefined4 **)(param_1 + 0xe4),*param_2);
    if ((iVar3 == 0) ||
       (iVar3 = FUN_000730c8(**(undefined4 **)(param_1 + 0xe4),*param_2), iVar3 == 0)) {
      return;
    }
    iVar3 = FUN_000744b0(*param_2);
    if ((iVar3 == 0) || (*(int *)(iVar3 + 4) == 0)) {
      FUN_000337a0(2,"EAP-TLS: No success data in resumed session - reject attempt");
    }
    else {
      cVar1 = **(char **)(iVar3 + 8);
      cVar2 = (char)param_2[0xf];
      if (cVar2 == cVar1) {
        FUN_000337a0(2,"EAP-TLS: Resuming previous session",cVar1,cVar2,uVar4,uVar5,puVar6);
        FUN_000589b4(param_2,2);
        iVar3 = *param_2;
        FUN_000337a0(2,"OpenSSL: Success data accepted for resumed session");
        *(byte *)(iVar3 + 0x50) = *(byte *)(iVar3 + 0x50) | 0x10;
        return;
      }
      FUN_000337a0(2,"EAP-TLS: Resumed session for another EAP type (%u) - reject attempt",cVar1,
                   cVar2,uVar4,uVar5,puVar6);
    }
  }
  FUN_000589b4(param_2,3);
  return;
}
