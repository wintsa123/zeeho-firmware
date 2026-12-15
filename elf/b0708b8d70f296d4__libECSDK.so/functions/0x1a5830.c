// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001afab4、FUN_0019e524、CARRY4、FUN_001a9238，使用字符串 "Empty reply from server"，并访问全局量 DAT_003624e0，根据条件分支处理。
// 名称：FUN_001a5830
// 地址：0x1a5830
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int FUN_001a5830(int *param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;

  iVar3 = *param_1;
  iVar4 = *(int *)(iVar3 + 0x128);
  *(byte *)(iVar3 + 0xc78) = *(byte *)(iVar3 + 0xc78) & 0xfd;
  *(byte *)(iVar3 + 0xc88) = *(byte *)(iVar3 + 0xc88) & 0xfd;
  FUN_001afab4();
  iVar1 = *(int *)(iVar3 + 0x5f8);
  param_1[0xb2] = *(int *)(iVar3 + 0x5a8);
  param_1[0xb3] = iVar1;
  if (iVar4 != 0) {
    puVar5 = *(undefined4 **)(iVar4 + 0x1a4);
    if (puVar5 != (undefined4 *)0x0) {
      (*DAT_003624e0)(*puVar5);
      (*DAT_003624e0)(puVar5);
      *(undefined4 *)(iVar4 + 0x1a4) = 0;
    }
    FUN_0019e524(iVar4 + 0x20);
    if (param_2 != 0) {
      return param_2;
    }
    if ((((param_3 == 0) && (-1 < (int)((uint)*(byte *)((int)param_1 + 0x255) << 0x19))) &&
        (-1 < (int)((uint)*(byte *)(iVar3 + 0xa70) << 0x1f))) &&
       (uVar2 = *(uint *)(iVar3 + 0x98) + *(uint *)(iVar3 + 0xa8),
       (int)(((*(int *)(iVar3 + 0xac) +
              *(int *)(iVar3 + 0x9c) + (uint)CARRY4(*(uint *)(iVar3 + 0x98),*(uint *)(iVar3 + 0xa8))
              ) - *(int *)(iVar3 + 0xb4)) - (uint)(uVar2 < *(uint *)(iVar3 + 0xb0))) <
       (int)(uint)(uVar2 == *(uint *)(iVar3 + 0xb0)))) {
      FUN_001a9238(iVar3,"Empty reply from server");
      return 0x34;
    }
  }
  return 0;
}
