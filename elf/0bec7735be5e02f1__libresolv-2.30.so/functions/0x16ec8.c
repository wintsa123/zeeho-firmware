// 功能：实现 ns_name_pack：转换、编码或序列化数据；调用 coprocessor_movefromRt、memcpy，操作全局量 LAB_00016f42、LAB_00016fbe，根据条件分支处理，包含循环遍历。
// 名称：ns_name_pack
// 地址：0x16ec8
// 组件：libresolv-2.30.so
// 反编译器：Ghidra 12.2

int ns_name_pack(u_char *param_1,u_char *param_2,int param_3,u_char **param_4,u_char **param_5)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  bool bVar4;
  int iVar5;
  byte *pbVar6;
  uint uVar7;
  undefined4 *puVar8;
  byte *pbVar9;
  size_t __n;
  byte *pbVar10;
  uint uVar11;
  u_char *puVar12;
  uint uVar13;
  byte *pbVar14;
  byte *pbVar15;
  byte *pbVar17;
  byte *pbVar16;
  byte *pbVar18;
  u_char **ppuVar19;
  u_char **ppuVar20;
  undefined4 in_cr0;
  undefined4 in_cr13;
  u_char *local_50;
  u_char **local_44;
  u_char **local_34;

  if (param_4 == (u_char **)0x0) {
    ppuVar19 = (u_char **)0x0;
    ppuVar20 = (u_char **)0x0;
    local_50 = (u_char *)0x0;
  }
  else {
    ppuVar20 = param_4 + 1;
    local_50 = *param_4;
    if (local_50 == (u_char *)0x0) {
      ppuVar19 = (u_char **)0x0;
    }
    else {
      puVar12 = param_4[1];
      ppuVar19 = ppuVar20;
      while (puVar12 != (u_char *)0x0) {
        ppuVar19 = ppuVar19 + 1;
        puVar12 = *ppuVar19;
      }
    }
  }
  iVar5 = 0;
  pbVar6 = param_1;
  do {
    uVar13 = (uint)*pbVar6;
    iVar5 = iVar5 + uVar13 + 1;
    pbVar6 = pbVar6 + uVar13 + 1;
    if ((uVar13 & 0xc0) == 0xc0) goto LAB_00016f42;
    if (0x3f < uVar13) {
      puVar8 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *puVar8 = 0x16;
      return -1;
    }
    if (0xff < iVar5) goto LAB_00016f42;
  } while (uVar13 != 0);
  uVar13 = (uint)*param_1;
  pbVar9 = param_2 + param_3;
  bVar4 = true;
  puVar8 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  pbVar6 = param_2;
  local_34 = ppuVar19;
LAB_00016fbe:
  do {
    if (uVar13 != 0 && local_50 != (u_char *)0x0) {
      if (ppuVar20 < ppuVar19) {
        local_44 = ppuVar20 + -1;
        do {
          pbVar18 = local_44[1];
          bVar1 = *pbVar18;
          while (((bVar1 != 0 && ((bVar1 & 0xc0) == 0)) &&
                 (iVar5 = (int)pbVar18 - (int)local_50, iVar5 < 0x4000))) {
            bVar2 = *pbVar18;
            pbVar14 = pbVar18;
            pbVar16 = param_1;
            while (uVar3 = (uint)bVar2, uVar3 != 0) {
              pbVar10 = pbVar14 + 1;
              if ((bVar2 & 0xc0) == 0) {
                if (uVar3 != *pbVar16) break;
                pbVar15 = pbVar10;
                pbVar17 = pbVar16 + 1;
                do {
                  pbVar16 = pbVar17 + 1;
                  uVar11 = (uint)*pbVar17;
                  pbVar14 = pbVar15 + 1;
                  uVar7 = (uint)*pbVar15;
                  if (uVar11 - 0x41 < 0x1a) {
                    uVar11 = uVar11 + 0x20;
                  }
                  if (uVar7 - 0x41 < 0x1a) {
                    uVar7 = uVar7 + 0x20;
                  }
                  if (uVar7 != uVar11) goto LAB_00017068;
                  pbVar15 = pbVar14;
                  pbVar17 = pbVar16;
                } while (pbVar14 != pbVar10 + uVar3);
                if (*pbVar16 == 0) {
                  if (*pbVar14 == 0) {
                    if (iVar5 < 0) goto LAB_0001701e;
                    if (pbVar6 + 1 < pbVar9) {
                      pbVar6[1] = (byte)iVar5;
                      *pbVar6 = (byte)((uint)iVar5 >> 8) | 0xc0;
                      return (int)(pbVar6 + (2 - (int)param_2));
                    }
                    goto LAB_00016f3c;
                  }
                  break;
                }
              }
              else {
                if ((uVar3 & 0xc0) != 0xc0) {
                  *puVar8 = 0x5a;
                  goto LAB_0001701e;
                }
                pbVar14 = local_50 + ((uVar3 & 0x3f) << 8 | (uint)pbVar14[1]);
              }
              bVar2 = *pbVar14;
            }
LAB_00017068:
            pbVar18 = pbVar18 + bVar1 + 1;
            bVar1 = *pbVar18;
          }
          if (ppuVar19 <= local_44 + 2) break;
          local_44 = local_44 + 1;
        } while( true );
      }
      *puVar8 = 2;
LAB_0001701e:
      if (((param_5 != (u_char **)0x0) && (local_34 < param_5 + -1)) &&
         (((int)pbVar6 - (int)local_50 < 0x4000 && (bVar4)))) {
        bVar4 = false;
        *local_34 = pbVar6;
        local_34[1] = (u_char *)0x0;
        local_34 = local_34 + 1;
      }
    }
    if ((uVar13 & 0xc0) == 0xc0) goto LAB_00016f38;
    uVar13 = (uint)*param_1;
    if (uVar13 < 0x40) {
      if ((int)pbVar9 - (int)pbVar6 <= (int)uVar13) goto LAB_00016f38;
      __n = uVar13 + 1;
      pbVar18 = pbVar6 + __n;
      memcpy(pbVar6,param_1,__n);
      if (uVar13 == 0) {
        if (pbVar18 <= pbVar9) {
          return (int)(pbVar18 + -(int)param_2);
        }
        goto LAB_00016f38;
      }
      uVar13 = (uint)param_1[__n];
      param_1 = param_1 + __n;
      pbVar6 = pbVar18;
      goto LAB_00016fbe;
    }
    if ((int)pbVar9 - (int)pbVar6 < 0) {
LAB_00016f38:
      if (local_50 != (u_char *)0x0) {
LAB_00016f3c:
        *ppuVar19 = (u_char *)0x0;
      }
LAB_00016f42:
      puVar8 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *puVar8 = 0x5a;
      return -1;
    }
  } while( true );
}
