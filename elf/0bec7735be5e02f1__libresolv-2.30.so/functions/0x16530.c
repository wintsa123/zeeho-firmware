// 功能：实现 __b64_pton：处理相关业务逻辑；调用 __ctype_b_loc、strchr，使用字符串 "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrs…"，并访问全局量 LAB_00016578，根据条件分支处理。
// 名称：__b64_pton
// 地址：0x16530
// 组件：libresolv-2.30.so
// 反编译器：Ghidra 12.2

uint __b64_pton(byte *param_1,int param_2,uint param_3)

{
  byte bVar1;
  ushort **ppuVar2;
  char *pcVar3;
  uint uVar4;
  byte *pbVar5;
  byte *pbVar6;
  ushort *puVar7;
  uint uVar8;
  int iVar9;

  iVar9 = 0;
  uVar8 = 0;
LAB_00016578:
  bVar1 = *param_1;
  pbVar6 = param_1;
  while( true ) {
    uVar4 = (uint)bVar1;
    if (uVar4 == 0) {
      if (iVar9 == 0) {
        return uVar8;
      }
      return 0xffffffff;
    }
    param_1 = pbVar6 + 1;
    ppuVar2 = __ctype_b_loc();
    puVar7 = *ppuVar2;
    if (-1 < (int)((uint)puVar7[uVar4] << 0x12)) break;
    bVar1 = *param_1;
    pbVar6 = param_1;
  }
  if (uVar4 == 0x3d) {
    pbVar6 = pbVar6 + 2;
    uVar4 = (uint)*param_1;
    if (iVar9 != 2) {
      if (iVar9 == 3) goto LAB_00016746;
      return 0xffffffff;
    }
    if (uVar4 == 0) {
      return 0xffffffff;
    }
    while ((int)((uint)puVar7[uVar4] << 0x12) < 0) {
      bVar1 = *pbVar6;
      pbVar6 = pbVar6 + 1;
joined_r0x0001678c:
      uVar4 = (uint)bVar1;
      if (uVar4 == 0) {
        return 0xffffffff;
      }
    }
    pbVar5 = pbVar6;
    if (uVar4 != 0x3d) {
      return 0xffffffff;
    }
    while( true ) {
      pbVar6 = pbVar5 + 1;
      uVar4 = (uint)*pbVar5;
LAB_00016746:
      if (uVar4 == 0) break;
      pbVar5 = pbVar6;
      if (-1 < (int)((uint)puVar7[uVar4] << 0x12)) {
        return 0xffffffff;
      }
    }
    if (param_2 == 0) {
      return uVar8;
    }
    if (*(char *)(param_2 + uVar8) == '\0') {
      return uVar8;
    }
    return 0xffffffff;
  }
  pcVar3 = strchr("ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/",uVar4);
  if (pcVar3 == (char *)0x0) {
    return 0xffffffff;
  }
  uVar4 = uVar8;
  if (iVar9 == 2) goto LAB_0001663c;
  if (iVar9 == 3) {
    pbVar6 = param_1;
    goto LAB_0001667a;
  }
  if (iVar9 == 1) {
    if (param_2 == 0) {
      uVar8 = uVar8 + 1;
      pbVar6 = param_1;
      goto LAB_00016614;
    }
    goto LAB_000165fc;
  }
  do {
    if (param_2 == 0) {
      uVar4 = (uint)*param_1;
      if (uVar4 == 0) {
        return 0xffffffff;
      }
      if ((int)((uint)puVar7[uVar4] << 0x12) < 0) goto LAB_000166fa;
      if (uVar4 == 0x3d) {
        return 0xffffffff;
      }
      pcVar3 = strchr("ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/",uVar4);
      if (pcVar3 == (char *)0x0) {
        return 0xffffffff;
      }
      uVar8 = uVar8 + 1;
      pbVar6 = param_1 + 1;
    }
    else {
      if (param_3 <= uVar8) {
        return 0xffffffff;
      }
      *(char *)(param_2 + uVar8) = ((char)pcVar3 + 'x') * '\x04';
      uVar4 = (uint)*param_1;
      if (uVar4 == 0) {
        return 0xffffffff;
      }
      if ((int)((uint)(*ppuVar2)[uVar4] << 0x12) < 0) {
LAB_000166fa:
        param_1 = param_1 + 1;
        iVar9 = 1;
        goto LAB_00016578;
      }
      if (uVar4 == 0x3d) {
        return 0xffffffff;
      }
      pcVar3 = strchr("ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/",uVar4);
      uVar4 = uVar8;
      param_1 = param_1 + 1;
      if (pcVar3 == (char *)0x0) {
        return 0xffffffff;
      }
LAB_000165fc:
      uVar8 = uVar4 + 1;
      if (param_3 <= uVar8) {
        return 0xffffffff;
      }
      *(byte *)(param_2 + uVar4) =
           *(byte *)(param_2 + uVar4) | (byte)((int)(pcVar3 + -0x1ac88) >> 4);
      *(char *)(param_2 + uVar8) = (char)(pcVar3 + -0x1ac88) * '\x10';
      pbVar6 = param_1;
    }
LAB_00016614:
    param_1 = pbVar6 + 1;
    uVar4 = (uint)*pbVar6;
    if (uVar4 == 0) {
      return 0xffffffff;
    }
    puVar7 = *ppuVar2;
    if ((int)((uint)puVar7[uVar4] << 0x12) < 0) {
      iVar9 = 2;
      goto LAB_00016578;
    }
    if (uVar4 == 0x3d) {
      bVar1 = pbVar6[1];
      pbVar6 = pbVar6 + 2;
      goto joined_r0x0001678c;
    }
    pcVar3 = strchr("ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/",uVar4);
    uVar4 = uVar8;
    if (pcVar3 == (char *)0x0) {
      return 0xffffffff;
    }
LAB_0001663c:
    uVar8 = uVar4 + 1;
    if (param_2 != 0) {
      if (param_3 <= uVar8) {
        return 0xffffffff;
      }
      *(byte *)(param_2 + uVar4) =
           *(byte *)(param_2 + uVar4) | (byte)((int)(pcVar3 + -0x1ac88) >> 2);
      *(char *)(param_2 + uVar8) = (char)(pcVar3 + -0x1ac88) * '@';
    }
    uVar4 = (uint)*param_1;
    if (uVar4 == 0) {
      return 0xffffffff;
    }
    puVar7 = *ppuVar2;
    if ((int)((uint)puVar7[uVar4] << 0x12) < 0) {
      iVar9 = 3;
      param_1 = param_1 + 1;
      goto LAB_00016578;
    }
    if (uVar4 == 0x3d) {
      uVar4 = (uint)param_1[1];
      pbVar6 = param_1 + 2;
      goto LAB_00016746;
    }
    pcVar3 = strchr("ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/",uVar4);
    pbVar6 = param_1 + 1;
    if (pcVar3 == (char *)0x0) {
      return 0xffffffff;
    }
LAB_0001667a:
    if (param_2 != 0) {
      if (param_3 <= uVar8) {
        return 0xffffffff;
      }
      *(byte *)(param_2 + uVar8) = (char)pcVar3 + 0x78U | *(byte *)(param_2 + uVar8);
    }
    uVar8 = uVar8 + 1;
    param_1 = pbVar6 + 1;
    uVar4 = (uint)*pbVar6;
    if (uVar4 == 0) {
      return uVar8;
    }
    puVar7 = *ppuVar2;
    if ((int)((uint)puVar7[uVar4] << 0x12) < 0) break;
    if (uVar4 == 0x3d) {
      return 0xffffffff;
    }
    pcVar3 = strchr("ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/",uVar4);
    if (pcVar3 == (char *)0x0) {
      return 0xffffffff;
    }
  } while( true );
  iVar9 = 0;
  goto LAB_00016578;
}
