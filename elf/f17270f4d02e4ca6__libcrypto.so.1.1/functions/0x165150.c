// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、memset、memcmp，操作全局量 LAB_00165170，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00165150
// 地址：0x165150
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int FUN_00165150(int *param_1,undefined4 *param_2)

{
  byte *pbVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  uint *puVar9;
  undefined1 auStack_38 [15];
  byte abStack_29 [21];

  param_1 = (int *)*param_1;
  puVar4 = auStack_38;
  puVar3 = auStack_38;
  piVar8 = (int *)*param_2;
  if (*param_1 == 0) {
    puVar9 = (uint *)param_1[1];
    uVar7 = *puVar9;
    if (uVar7 < 0x11) {
      if (uVar7 != 0) {
        puVar3 = memcpy(auStack_38,(void *)puVar9[2],uVar7);
        if ((puVar9[3] & 7) != 0) {
          puVar3[uVar7 - 1] = puVar3[uVar7 - 1] & ~(byte)(0xff >> (8 - (puVar9[3] & 7) & 0xff));
        }
      }
      memset(puVar3 + uVar7,0,0x10 - uVar7);
      iVar5 = *piVar8;
      iVar6 = uVar7 * 8 - (puVar9[3] & 7);
      goto joined_r0x001651f4;
    }
LAB_00165170:
    iVar2 = -1;
  }
  else {
    if (*param_1 == 1) {
      puVar9 = *(uint **)param_1[1];
      uVar7 = *puVar9;
      if (0x10 < uVar7) goto LAB_00165170;
      if (uVar7 != 0) {
        puVar4 = memcpy(auStack_38,(void *)puVar9[2],uVar7);
        if ((puVar9[3] & 7) != 0) {
          puVar4[uVar7 - 1] = puVar4[uVar7 - 1] & ~(byte)(0xff >> (8 - (puVar9[3] & 7) & 0xff));
        }
      }
      iVar6 = 0x80;
      memset(puVar4 + uVar7,0,0x10 - uVar7);
    }
    else {
      iVar6 = 0;
    }
    iVar5 = *piVar8;
joined_r0x001651f4:
    if (iVar5 == 0) {
      puVar9 = (uint *)piVar8[1];
      uVar7 = *puVar9;
      if (0x10 < uVar7) goto LAB_00165170;
      pbVar1 = abStack_29 + 1;
      if (uVar7 != 0) {
        memcpy(pbVar1,(void *)puVar9[2],uVar7);
        if ((puVar9[3] & 7) != 0) {
          pbVar1[uVar7 - 1] = pbVar1[uVar7 - 1] & ~(byte)(0xff >> (8 - (puVar9[3] & 7) & 0xff));
        }
      }
      memset(pbVar1 + uVar7,0,0x10 - uVar7);
      iVar5 = uVar7 * 8 - (puVar9[3] & 7);
      iVar2 = memcmp(auStack_38,pbVar1,0x10);
    }
    else {
      if (iVar5 == 1) {
        puVar9 = *(uint **)piVar8[1];
        uVar7 = *puVar9;
        if (0x10 < uVar7) goto LAB_00165170;
        pbVar1 = abStack_29 + 1;
        if (uVar7 != 0) {
          memcpy(pbVar1,(void *)puVar9[2],uVar7);
          if ((puVar9[3] & 7) != 0) {
            pbVar1[uVar7 - 1] = pbVar1[uVar7 - 1] & ~(byte)(0xff >> (8 - (puVar9[3] & 7) & 0xff));
          }
        }
        iVar5 = 0x80;
        memset(pbVar1 + uVar7,0,0x10 - uVar7);
      }
      else {
        iVar5 = 0;
      }
      iVar2 = memcmp(auStack_38,abStack_29 + 1,0x10);
    }
    if (iVar2 == 0) {
      return iVar6 - iVar5;
    }
  }
  return iVar2;
}
