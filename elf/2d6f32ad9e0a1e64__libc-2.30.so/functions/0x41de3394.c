// 功能：实现 _nss_files_parse_grent：解析输入并执行相应处理流程；调用 strlen、strchr、strtoul、coprocessor_movefromRt，操作全局量 LAB_41de3486、LAB_41de34a0，根据条件分支处理，包含循环遍历。
// 名称：_nss_files_parse_grent
// 地址：0x41de3394
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4
_nss_files_parse_grent
          (byte *param_1,undefined4 *param_2,byte *param_3,int param_4,undefined4 *param_5)

{
  char *pcVar1;
  ulong uVar2;
  size_t sVar3;
  int iVar4;
  uint uVar5;
  byte bVar6;
  byte *__s;
  byte *pbVar7;
  undefined4 *puVar8;
  byte *pbVar9;
  byte *pbVar10;
  undefined4 *puVar11;
  undefined4 in_cr0;
  undefined4 in_cr13;
  byte *local_24 [2];

  pbVar9 = param_3 + param_4;
  pbVar10 = param_3;
  if (param_1 < pbVar9 && param_3 <= param_1) {
    sVar3 = strlen((char *)param_1);
    pbVar10 = param_1 + sVar3 + 1;
  }
  pcVar1 = strchr((char *)param_1,10);
  if (pcVar1 != (char *)0x0) {
    *pcVar1 = '\0';
  }
  *param_2 = param_1;
  bVar6 = *param_1;
  if (bVar6 != 0 && bVar6 != 0x3a) {
    do {
      param_1 = param_1 + 1;
      bVar6 = *param_1;
    } while (bVar6 != 0 && bVar6 != 0x3a);
  }
  __s = param_1;
  if (bVar6 != 0) {
    __s = param_1 + 1;
    *param_1 = 0;
  }
  if ((*__s == 0) && ((*(char *)*param_2 - 0x2bU & 0xfd) == 0)) {
    param_2[1] = 0;
    param_2[2] = 0;
  }
  else {
    param_2[1] = __s;
    bVar6 = *__s;
    if (bVar6 != 0x3a && bVar6 != 0) {
      do {
        __s = __s + 1;
        bVar6 = *__s;
      } while (bVar6 != 0 && bVar6 != 0x3a);
    }
    pbVar7 = __s;
    if (bVar6 != 0) {
      pbVar7 = __s + 1;
      *__s = 0;
    }
    if ((*(char *)*param_2 - 0x2bU & 0xfd) == 0) {
      if (*pbVar7 == 0) {
        return 0;
      }
      uVar2 = strtoul((char *)pbVar7,(char **)local_24,10);
      if (local_24[0] == pbVar7) {
        uVar2 = 0;
      }
      param_2[2] = uVar2;
      bVar6 = *local_24[0];
      __s = local_24[0];
    }
    else {
      uVar2 = strtoul((char *)pbVar7,(char **)local_24,10);
      param_2[2] = uVar2;
      if (local_24[0] == pbVar7) {
        return 0;
      }
      bVar6 = *local_24[0];
      __s = local_24[0];
    }
    if (bVar6 == 0x3a) {
      __s = __s + 1;
    }
    else if (bVar6 != 0) {
      return 0;
    }
  }
  if ((pbVar10 == (byte *)0x0) && (pbVar10 = param_3, __s < pbVar9 && param_3 <= __s)) {
    sVar3 = strlen((char *)__s);
    pbVar10 = __s + sVar3 + 1;
  }
  puVar11 = (undefined4 *)((uint)(pbVar10 + 3) & 0xfffffffc);
  if (puVar11 + 2 <= pbVar9) {
    iVar4 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    puVar8 = puVar11;
    do {
      uVar5 = (uint)*__s;
      if (uVar5 == 0) {
        *puVar8 = 0;
        if (puVar11 == (undefined4 *)0x0) {
          return 0xffffffff;
        }
        param_2[3] = puVar11;
        return 1;
      }
      if ((int)((uint)*(ushort *)(*(int *)((undefined *)0x14 + iVar4) + uVar5 * 2) << 0x12) < 0) {
        do {
          __s = __s + 1;
          uVar5 = (uint)*__s;
        } while ((int)((uint)*(ushort *)(*(int *)((undefined *)0x14 + iVar4) + uVar5 * 2) << 0x12) <
                 0);
        pbVar10 = __s;
        if (!(uVar5 == 0x2c || uVar5 == 0)) goto LAB_41de3486;
LAB_41de34a0:
        pbVar10 = __s;
        if (uVar5 != 0) goto LAB_41de34a4;
      }
      else {
        pbVar10 = __s;
        if (uVar5 != 0x2c) {
LAB_41de3486:
          __s = pbVar10;
          do {
            pbVar7 = __s;
            __s = pbVar7 + 1;
            uVar5 = (uint)*__s;
          } while (uVar5 != 0x2c && uVar5 != 0);
          if (pbVar10 < __s) {
            *puVar8 = pbVar10;
            uVar5 = (uint)pbVar7[1];
            puVar8 = puVar8 + 1;
          }
          goto LAB_41de34a0;
        }
LAB_41de34a4:
        pbVar10 = __s + 1;
        *__s = 0;
      }
      __s = pbVar10;
    } while (puVar8 + 2 <= pbVar9);
  }
  *param_5 = 0x22;
  return 0xffffffff;
}
