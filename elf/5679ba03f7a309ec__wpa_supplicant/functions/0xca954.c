// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_000c923c、FUN_00020a34、strcmp、FUN_000204c8、FUN_00024f92，使用字符串 "Do not parallelize radio work with %s"，并访问全局量 LAB_000caa44，根据条件分支处理。
// 名称：FUN_000ca954
// 地址：0xca954
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000ca954(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  char *__s1;
  undefined4 uVar8;
  char *__s2;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 local_2c;

  puVar6 = (undefined4 *)(param_1 + 0x20);
  puVar4 = *(undefined4 **)(param_1 + 0x20);
  if ((puVar6 == puVar4) || (puVar4 == (undefined4 *)0x0)) {
    *(undefined4 *)(param_1 + 0x14) = 0;
    return;
  }
  piVar2 = *(int **)(param_1 + 0x18);
  if (piVar2 == (int *)(param_1 + 0x18)) {
    iVar3 = 0;
  }
  else {
    if ((piVar2[0xb7] & 0x80U) != 0) {
      if (1 < *(uint *)(param_1 + 0x14)) {
        return;
      }
      for (puVar5 = puVar4; puVar6 != puVar5; puVar5 = (undefined4 *)*puVar5) {
        if ((int)((uint)*(byte *)(puVar5 + 7) << 0x1f) < 0) {
          uVar8 = puVar5[3];
          iVar3 = FUN_000c923c(uVar8);
          if (iVar3 != 0) {
            FUN_00020a34(puVar5[4],2,"Do not parallelize radio work with %s",uVar8);
            return;
          }
          goto LAB_000caa44;
        }
      }
      *(undefined4 *)(param_1 + 0x14) = 0;
      while( true ) {
        if (puVar6 == puVar4) {
          return;
        }
        iVar3 = strcmp((char *)puVar4[3],"scan");
        if (((iVar3 != 0) || (*(int *)(param_1 + 0x10) == 0)) ||
           ((-1 < (int)((uint)*(byte *)(puVar4[6] + 0x9c) << 0x1e) &&
            (-1 < (int)((uint)*(byte *)(puVar4[4] + 0x25c) << 0x1a))))) break;
        puVar4 = (undefined4 *)*puVar4;
      }
      goto LAB_000caa8e;
    }
    iVar3 = (int)(piVar2 + -2);
  }
  if ((int)((uint)*(byte *)(puVar4 + 7) << 0x1f) < 0) {
    return;
  }
  if (((iVar3 != 0) && (*(int *)(iVar3 + 4) != 0)) && (*(int *)(*(int *)(iVar3 + 4) + 0x10) != 0)) {
    FUN_000204c8(2,"Delay radio work start until externally triggered scan completes");
    return;
  }
LAB_000caa8e:
  iVar7 = puVar4[4];
  FUN_00024f92(&local_38);
  FUN_000c8dc0(&local_38,puVar4 + 8,&local_30);
  FUN_00020a34(iVar7,2,"Starting radio work \'%s\'@%p after %ld.%06ld second wait",puVar4[3],puVar4,
               local_30,local_2c);
  *(byte *)(puVar4 + 7) = *(byte *)(puVar4 + 7) | 1;
  iVar3 = *(int *)(param_1 + 0x14);
  puVar4[8] = local_38;
  puVar4[9] = uStack_34;
  *(int *)(param_1 + 0x14) = iVar3 + 1;
  (*(code *)puVar4[5])(puVar4,0);
  if (((*(uint *)(iVar7 + 0x2e4) & 0x80) != 0) && (*(uint *)(param_1 + 0x14) < 2)) {
    FUN_000ca880(iVar7);
  }
  return;
LAB_000caa44:
  if (puVar6 == puVar4) {
    return;
  }
  if (-1 < (int)((uint)*(byte *)(puVar4 + 7) << 0x1f)) {
    __s2 = (char *)puVar4[3];
    iVar3 = FUN_000c923c(__s2);
    if (iVar3 != 0) {
      return;
    }
    iVar3 = puVar5[4];
    iVar7 = puVar4[4];
    __s1 = (char *)puVar5[3];
    if (((iVar3 == iVar7) && (iVar1 = FUN_000c9264(__s1), iVar1 != 0)) &&
       (iVar1 = FUN_000c9264(__s2), iVar1 != 0)) {
      FUN_00020a34(iVar3,2,"Do not start work \'%s\' when another work \'%s\' is already scheduled",
                   __s2,__s1);
    }
    else {
      iVar1 = strcmp(__s1,__s2);
      if (((iVar1 != 0) && (puVar5[10] != puVar4[10])) &&
         (((iVar1 = strcmp(__s2,"scan"), iVar1 != 0 || (*(int *)(param_1 + 0x10) == 0)) ||
          ((-1 < (int)((uint)*(byte *)(puVar4[6] + 0x9c) << 0x1e) &&
           (-1 < (int)((uint)*(byte *)(iVar7 + 0x25c) << 0x1a))))))) {
        FUN_00020a34(iVar3,2,"active_work:%s new_work:%s",__s1,__s2);
        goto LAB_000caa8e;
      }
    }
  }
  puVar4 = (undefined4 *)*puVar4;
  goto LAB_000caa44;
}
