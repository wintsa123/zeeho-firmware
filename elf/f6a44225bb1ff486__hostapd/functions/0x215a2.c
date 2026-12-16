// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00027d9a、FUN_00026cae、FUN_000752ca、FUN_0002c180、FUN_000337a0，使用字符串 "No PSK for STA trying to use SAE with PMKSA c…"，并访问全局量 LAB_000215fe，根据条件分支处理。
// 名称：FUN_000215a2
// 地址：0x215a2
// 组件：hostapd
// 反编译器：Ghidra 12.2

int FUN_000215a2(int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 *param_5,
                undefined4 *param_6)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;

  uVar5 = param_2;
  iVar1 = FUN_00027d9a();
  if (param_6 != (undefined4 *)0x0) {
    *param_6 = 0;
  }
  if (param_5 != (undefined4 *)0x0) {
    *param_5 = 0x20;
  }
  if (iVar1 == 0) {
LAB_000215fe:
    iVar2 = FUN_00026cae(*(undefined4 *)(param_1 + 8),param_2,param_3,param_4,param_6,uVar5);
    if (((iVar1 != 0) && (piVar4 = *(int **)(iVar1 + 0xb0), piVar4 != (int *)0x0)) && (iVar2 == 0))
    {
      if (param_6 != (undefined4 *)0x0) {
        *param_6 = 0;
      }
      piVar3 = piVar4;
      do {
        iVar1 = (int)piVar3 + 5;
        if ((int)((uint)*(byte *)(piVar3 + 1) << 0x1f) < 0) {
          FUN_000752ca((int)piVar3 + 0x25,*(int *)(param_1 + 8) + 0xe0,
                       *(undefined4 *)(*(int *)(param_1 + 8) + 0x100),0x1000,iVar1,0x20);
          *(byte *)(piVar3 + 1) = *(byte *)(piVar3 + 1) & 0xfe;
        }
        piVar3 = (int *)*piVar3;
        if (param_4 == iVar1) {
          if (piVar3 != (int *)0x0) {
            return (int)piVar3 + 5;
          }
          goto LAB_000215da;
        }
      } while (piVar3 != (int *)0x0);
      iVar2 = (int)piVar4 + 5;
    }
  }
  else {
    if (*(short *)(iVar1 + 0x50) == 3) {
      if ((*(int *)(iVar1 + 0x124) != 0) && (param_4 == 0)) {
        return *(int *)(iVar1 + 0x124) + 6;
      }
    }
    else {
      iVar2 = FUN_0002c180(*(undefined4 *)(iVar1 + 0x9c));
      if (iVar2 == 0) goto LAB_000215fe;
      FUN_000337a0(2,"No PSK for STA trying to use SAE with PMKSA caching");
    }
LAB_000215da:
    iVar2 = 0;
  }
  return iVar2;
}
