// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 software_udf、FUN_0001d7d8、FUN_0001cfe0、strlen、FUN_0001d698，操作全局量 DAT_000842d0，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001d808
// 地址：0x1d808
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 * FUN_0001d808(int param_1,undefined4 *param_2,undefined4 param_3,char *param_4)

{
  code *pcVar1;
  byte *pbVar2;
  undefined4 *puVar3;
  byte *pbVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  size_t sVar7;
  int iVar8;
  int *piVar9;
  uint uVar10;
  undefined4 uVar11;
  char *__s;
  undefined4 local_28;
  undefined4 auStack_24 [2];

  local_28 = 0;
  auStack_24[0] = 0;
  if ((((param_4 != (char *)0x0) && (*param_4 == -0x68)) &&
      (iVar8 = *(int *)(param_4 + 0x2c), iVar8 != 0)) &&
     ((int)((uint)*(byte *)(iVar8 + 0x2a) << 0x1b) < 0)) {
    piVar9 = *(int **)(iVar8 + 0x38);
    while( true ) {
      if (piVar9 == (int *)0x0) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(0xff,0x1d904);
        (*pcVar1)();
      }
      if (param_1 == *piVar9) break;
      piVar9 = (int *)piVar9[6];
    }
    piVar9 = (int *)piVar9[2];
    iVar8 = *piVar9;
    if ((*(int *)(iVar8 + 0x48) != 0) &&
       (pbVar2 = (byte *)FUN_0001d7d8(param_1,param_2[5]), pbVar2 != (byte *)0x0)) {
      uVar10 = (uint)*pbVar2;
      if (uVar10 != 0) {
        pbVar4 = pbVar2;
        do {
          *pbVar4 = (&DAT_000842d0)[uVar10];
          pbVar4 = pbVar4 + 1;
          uVar10 = (uint)*pbVar4;
        } while (uVar10 != 0);
      }
      iVar8 = (**(code **)(iVar8 + 0x48))(piVar9,param_3,pbVar2,&local_28,auStack_24);
      FUN_0001cfe0(param_1,pbVar2);
      if (iVar8 != 0) {
        if ((char *)param_2[5] != (char *)0x0) {
          strlen((char *)param_2[5]);
        }
        puVar3 = (undefined4 *)FUN_0001d698(param_1);
        if (puVar3 != (undefined4 *)0x0) {
          uVar5 = param_2[1];
          uVar6 = param_2[2];
          uVar11 = param_2[3];
          *puVar3 = *param_2;
          puVar3[1] = uVar5;
          puVar3[2] = uVar6;
          puVar3[3] = uVar11;
          uVar5 = param_2[5];
          uVar6 = param_2[6];
          puVar3[4] = param_2[4];
          puVar3[5] = uVar5;
          puVar3[6] = uVar6;
          sVar7 = 1;
          puVar3[5] = puVar3 + 7;
          __s = (char *)param_2[5];
          if (__s != (char *)0x0) {
            sVar7 = strlen(__s);
            sVar7 = (sVar7 & 0x3fffffff) + 1;
          }
          memcpy(puVar3 + 7,__s,sVar7);
          puVar3[3] = local_28;
          puVar3[1] = auStack_24[0];
          *(ushort *)((int)puVar3 + 2) = *(ushort *)((int)puVar3 + 2) | 0x10;
          return puVar3;
        }
      }
    }
  }
  return param_2;
}
