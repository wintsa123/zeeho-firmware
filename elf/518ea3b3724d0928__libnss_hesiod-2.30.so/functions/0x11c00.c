// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strlen、strpbrk、__ctype_b_loc、strtoul，使用字符串 "# "，并访问全局量 LAB_00011c52，根据条件分支处理。
// 名称：FUN_00011c00
// 地址：0x11c00
// 组件：libnss_hesiod-2.30.so
// 反编译器：Ghidra 12.2

undefined4
FUN_00011c00(byte *param_1,undefined4 *param_2,byte *param_3,int param_4,undefined4 *param_5)

{
  undefined4 *puVar1;
  char *pcVar2;
  ushort **ppuVar3;
  ulong uVar4;
  size_t sVar5;
  ushort *puVar6;
  byte *pbVar7;
  uint uVar8;
  byte *__s;
  byte *pbVar9;
  byte *pbVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  byte *local_24;

  pbVar9 = param_3 + param_4;
  pbVar10 = param_3;
  if (param_3 <= param_1 && param_1 < pbVar9) {
    sVar5 = strlen((char *)param_1);
    pbVar10 = param_1 + sVar5 + 1;
  }
  pcVar2 = strpbrk((char *)param_1,"#\n");
  if (pcVar2 != (char *)0x0) {
    *pcVar2 = '\0';
  }
  *param_2 = param_1;
  uVar8 = (uint)*param_1;
  if (uVar8 != 0) {
    ppuVar3 = __ctype_b_loc();
LAB_00011c52:
    if ((uVar8 != 0x3b) && (-1 < (int)((uint)(*ppuVar3)[uVar8] << 0x12))) goto code_r0x00011c4c;
    *param_1 = 0;
    do {
      do {
        param_1 = param_1 + 1;
      } while (*param_1 == 0x3b);
    } while ((int)((uint)(*ppuVar3)[*param_1] << 0x12) < 0);
  }
LAB_00011c6c:
  param_2[3] = param_1;
  uVar8 = (uint)*param_1;
  if (uVar8 != 0) {
    ppuVar3 = __ctype_b_loc();
LAB_00011c8a:
    if ((uVar8 != 0x3b) && (-1 < (int)((uint)(*ppuVar3)[uVar8] << 0x12))) goto code_r0x00011c84;
    *param_1 = 0;
    do {
      do {
        param_1 = param_1 + 1;
      } while (*param_1 == 0x3b);
    } while ((int)((uint)(*ppuVar3)[*param_1] << 0x12) < 0);
  }
LAB_00011ca4:
  uVar4 = strtoul((char *)param_1,(char **)&local_24,0);
  __s = local_24;
  param_2[2] = (uVar4 & 0xff) << 8 | uVar4 >> 8 & 0xff;
  if (local_24 == param_1) {
    return 0;
  }
  uVar8 = (uint)*local_24;
  if (uVar8 == 0x3b) {
    ppuVar3 = __ctype_b_loc();
    puVar6 = *ppuVar3;
  }
  else {
    ppuVar3 = __ctype_b_loc();
    puVar6 = *ppuVar3;
    if (-1 < (int)((uint)puVar6[uVar8] << 0x12)) {
      if (uVar8 != 0) {
        return 0;
      }
      goto LAB_00011ce2;
    }
  }
  do {
    do {
      __s = __s + 1;
    } while (*__s == 0x3b);
    local_24 = __s;
  } while ((int)((uint)puVar6[*__s] << 0x12) < 0);
LAB_00011ce2:
  if ((pbVar10 == (byte *)0x0) && (pbVar10 = param_3, __s < pbVar9 && param_3 <= __s)) {
    sVar5 = strlen((char *)__s);
    pbVar10 = __s + sVar5 + 1;
  }
  puVar11 = (undefined4 *)((uint)(pbVar10 + 3) & 0xfffffffc);
  puVar1 = puVar11;
joined_r0x00011cf4:
  do {
    pbVar10 = __s;
    if (pbVar9 < puVar1 + 2) {
      *param_5 = 0x22;
      return 0xffffffff;
    }
    uVar8 = (uint)*pbVar10;
    if (uVar8 == 0) {
      *puVar1 = 0;
      if (puVar11 == (undefined4 *)0x0) {
        return 0xffffffff;
      }
      param_2[1] = puVar11;
      return 1;
    }
    ppuVar3 = __ctype_b_loc();
    while ((int)((uint)(*ppuVar3)[uVar8] << 0x12) < 0) {
      pbVar10 = pbVar10 + 1;
      uVar8 = (uint)*pbVar10;
    }
    __s = pbVar10;
  } while (uVar8 == 0);
  do {
    pbVar7 = __s;
    __s = pbVar7 + 1;
    if (*__s == 0) {
      if (pbVar10 < __s) goto LAB_00011d2a;
      goto joined_r0x00011cf4;
    }
  } while (-1 < (int)((uint)(*ppuVar3)[*__s] << 0x12));
  puVar12 = puVar1;
  if (pbVar10 < __s) goto LAB_00011d2a;
  goto LAB_00011d32;
code_r0x00011c4c:
  param_1 = param_1 + 1;
  uVar8 = (uint)*param_1;
  if (uVar8 == 0) goto LAB_00011c6c;
  goto LAB_00011c52;
code_r0x00011c84:
  param_1 = param_1 + 1;
  uVar8 = (uint)*param_1;
  if (uVar8 == 0) goto LAB_00011ca4;
  goto LAB_00011c8a;
LAB_00011d2a:
  puVar12 = puVar1 + 1;
  *puVar1 = pbVar10;
  puVar1 = puVar12;
  if (pbVar7[1] != 0) {
LAB_00011d32:
    *__s = 0;
    puVar1 = puVar12;
    __s = pbVar7 + 2;
  }
  goto joined_r0x00011cf4;
}
