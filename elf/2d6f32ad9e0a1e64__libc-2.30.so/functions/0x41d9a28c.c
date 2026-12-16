// 功能：内部函数：作为内部辅助例程执行数据处理；调用 coprocessor_movefromRt、strlen、FUN_41da2f60，操作全局量 LAB_41d9a4c2、LAB_41d9a3e8，根据条件分支处理，包含循环遍历。
// 名称：FUN_41d9a28c
// 地址：0x41d9a28c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

uint FUN_41d9a28c(byte *param_1,undefined4 *param_2,uint param_3,int param_4,int param_5)

{
  ushort uVar1;
  bool bVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  byte *pbVar9;
  byte *pbVar10;
  char *pcVar11;
  byte *pbVar12;
  byte *pbVar13;
  uint uVar14;
  byte *pbVar15;
  byte *pbVar16;
  undefined4 in_cr0;
  undefined4 in_cr13;
  uint local_44;
  char *local_3c;
  int local_34;

  if (param_4 == 0) {
    pcVar11 = (char *)0x0;
    local_3c = (char *)0x0;
  }
  else {
    pcVar11 = *(char **)(*(int *)(param_5 + 4) + 0x2c);
    if ((byte)(*pcVar11 - 1U) < 0xfe) {
      local_3c = *(char **)(*(int *)(param_5 + 4) + 0x28);
      if (*local_3c == '\0') {
        local_3c = (char *)0x0;
        pcVar11 = (char *)0x0;
      }
    }
    else {
      pcVar11 = (char *)0x0;
      local_3c = (char *)0x0;
    }
  }
  if (param_3 == 1 || 0x24 < param_3) {
    iVar6 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *(undefined4 *)((undefined *)0x8 + iVar6) = 0x16;
    return 0;
  }
  uVar7 = (uint)*param_1;
  uVar1 = *(ushort *)(*(int *)(param_5 + 0x34) + uVar7 * 2);
  pbVar12 = param_1;
  while ((int)((uint)uVar1 << 0x12) < 0) {
    pbVar12 = pbVar12 + 1;
    uVar7 = (uint)*pbVar12;
    uVar1 = *(ushort *)(*(int *)(param_5 + 0x34) + uVar7 * 2);
  }
  if (uVar7 == 0) {
    if (param_2 == (undefined4 *)0x0) {
      return 0;
    }
    goto LAB_41d9a4c2;
  }
  if (uVar7 == 0x2d) {
    pbVar12 = pbVar12 + 1;
    local_34 = 1;
  }
  else {
    if (uVar7 == 0x2b) {
      pbVar12 = pbVar12 + 1;
    }
    local_34 = 0;
  }
  uVar7 = (uint)*pbVar12;
  if (uVar7 == 0x30) {
    if ((param_3 & 0xffffffef) != 0) goto LAB_41d9a3e8;
    pbVar5 = (byte *)0x0;
    pbVar4 = pbVar5;
    if (*(int *)(&DAT_41e31a8c + (uint)pbVar12[1] * 4) == 0x58) {
      uVar7 = (uint)pbVar12[2];
      pbVar12 = pbVar12 + 2;
      uVar14 = 0xfffffff;
      param_3 = 0x10;
      local_44 = 0xf;
      goto LAB_41d9a32e;
    }
    if (param_3 != 0) goto LAB_41d9a3e8;
    param_3 = 8;
    uVar14 = 0x1fffffff;
    local_44 = 7;
    pbVar16 = pbVar12;
LAB_41d9a340:
    uVar3 = 0;
    bVar2 = false;
    pbVar12 = pbVar16;
LAB_41d9a37c:
    do {
      uVar8 = uVar7 - 0x30 & 0xff;
      if (uVar8 < 10) {
LAB_41d9a39e:
        if ((int)param_3 <= (int)uVar8) break;
        if ((uVar14 < uVar3) || (!(uVar8 <= local_44 || uVar14 != uVar3))) {
          uVar7 = (uint)pbVar12[1];
          pbVar12 = pbVar12 + 1;
          bVar2 = true;
          if (!(pbVar12 != pbVar5 && uVar7 != 0)) break;
          goto LAB_41d9a37c;
        }
        uVar3 = uVar3 * param_3 + uVar8;
      }
      else {
        if (pbVar4 == (byte *)0x0) {
LAB_41d9a38a:
          if ((int)((uint)*(ushort *)(&DAT_41e3238c + (short)uVar7 * 2) << 0x15) < 0) {
            uVar8 = (uint)(byte)((&DAT_41e31a8c)[(short)uVar7 * 4] - 0x37);
            goto LAB_41d9a39e;
          }
          break;
        }
        pbVar10 = pbVar12 + -1;
        pbVar15 = (byte *)(local_3c + -1);
        pbVar9 = (byte *)0x0;
        do {
          pbVar15 = pbVar15 + 1;
          pbVar10 = pbVar10 + 1;
          if (*pbVar15 != *pbVar10) {
            if (pbVar4 != pbVar9) goto LAB_41d9a38a;
            break;
          }
          pbVar9 = pbVar9 + 1;
        } while (pbVar9 != pbVar4);
        pbVar12 = pbVar12 + (int)(pbVar4 + -1);
      }
      uVar7 = (uint)pbVar12[1];
      pbVar12 = pbVar12 + 1;
    } while (!(pbVar12 == pbVar5 || uVar7 == 0));
    if (pbVar16 != pbVar12) {
      if (param_2 != (undefined4 *)0x0) {
        *param_2 = pbVar12;
      }
      if ((!bVar2) && (uVar3 <= local_34 + 0x7fffffffU)) {
        if (local_34 == 0) {
          return uVar3;
        }
        return -uVar3;
      }
      iVar6 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      if (local_34 == 0) {
        uVar7 = 0x7fffffff;
      }
      else {
        uVar7 = 0x80000000;
      }
      *(undefined4 *)((undefined *)0x8 + iVar6) = 0x22;
      return uVar7;
    }
  }
  else if (param_3 == 0) {
LAB_41d9a318:
    if (pcVar11 == (char *)0x0) {
      uVar14 = 0x19999999;
      param_3 = 10;
      local_44 = 5;
      pbVar5 = (byte *)0x0;
      pbVar4 = (byte *)0x0;
      goto LAB_41d9a32e;
    }
    pbVar4 = (byte *)strlen(local_3c);
    if (pbVar4 != (byte *)0x0) {
      pbVar15 = (byte *)(local_3c + -1);
      pbVar5 = pbVar12;
      uVar14 = uVar7;
      pbVar16 = pbVar15;
      while (pbVar16 = pbVar16 + 1, *pbVar16 == uVar14) {
        if (pbVar16 == pbVar15 + (int)pbVar4) goto LAB_41d9a4a2;
        pbVar5 = pbVar5 + 1;
        uVar14 = (uint)*pbVar5;
      }
      pbVar5 = pbVar12;
      if (uVar7 != 0) {
        iVar6 = -(int)pbVar12;
        pbVar16 = pbVar12 + -1 + (int)pbVar4;
        do {
          if (9 < uVar7 - 0x30) {
            pbVar9 = pbVar5 + -1;
            pbVar10 = pbVar15;
            do {
              pbVar10 = pbVar10 + 1;
              pbVar13 = pbVar9 + iVar6 + 1;
              pbVar9 = pbVar9 + 1;
              if (*pbVar10 != *pbVar9) {
                if ((pbVar13 < pbVar4) &&
                   ((-1 < (int)((uint)*(ushort *)(&DAT_41e3238c + (short)uVar7 * 2) << 0x15) ||
                    (0x40 < *(int *)(&DAT_41e31a8c + (short)uVar7 * 4))))) goto LAB_41d9a5b6;
                break;
              }
            } while (pbVar9 != pbVar16);
          }
          pbVar5 = pbVar5 + 1;
          uVar7 = (uint)*pbVar5;
          iVar6 = iVar6 + -1;
          pbVar16 = pbVar16 + 1;
        } while (uVar7 != 0);
      }
LAB_41d9a5b6:
      pbVar5 = (byte *)FUN_41da2f60(pbVar12,pbVar5,local_3c,pcVar11);
      uVar14 = 0x19999999;
      uVar7 = (uint)*pbVar12;
      param_3 = 10;
      local_44 = 5;
      goto LAB_41d9a32e;
    }
  }
  else {
LAB_41d9a3e8:
    if (param_3 == 10) goto LAB_41d9a318;
    pbVar5 = (byte *)0x0;
    local_44 = (uint)(byte)(&DAT_41e3e206)[param_3];
    uVar14 = *(uint *)(&DAT_41e3e22c + (param_3 - 2) * 4);
    pbVar4 = (byte *)0x0;
LAB_41d9a32e:
    pbVar16 = pbVar12;
    if (pbVar5 != pbVar12 && uVar7 != 0) goto LAB_41d9a340;
  }
LAB_41d9a4a2:
  if (param_2 == (undefined4 *)0x0) {
    return 0;
  }
  if (((1 < (int)pbVar12 - (int)param_1) &&
      (*(int *)(&DAT_41e31a8c + (uint)pbVar12[-1] * 4) == 0x58)) && (pbVar12[-2] == 0x30)) {
    *param_2 = pbVar12 + -1;
    return 0;
  }
LAB_41d9a4c2:
  *param_2 = param_1;
  return 0;
}
