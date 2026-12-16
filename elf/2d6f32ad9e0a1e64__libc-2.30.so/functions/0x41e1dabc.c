// 功能：实现 __nss_database_lookup2：查询、读取或获取所需数据；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_41dc3328、FUN_41d88d10，使用字符串 "/etc/nsswitch.conf"，并访问全局量 DAT_41e63fb0，根据条件分支处理。
// 名称：__nss_database_lookup2
// 地址：0x41e1dabc
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int __nss_database_lookup2(char *param_1,char *param_2,char *param_3,int *param_4)

{
  int iVar1;
  undefined4 *puVar2;
  FILE *__stream;
  byte *pbVar3;
  __ssize_t _Var4;
  char *pcVar5;
  size_t sVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  byte *pbVar9;
  byte bVar10;
  int iVar11;
  int extraout_r3;
  uint uVar12;
  int *piVar13;
  uint uVar14;
  int *piVar15;
  byte *pbVar16;
  bool bVar17;
  undefined4 in_cr0;
  undefined4 in_cr13;
  char *local_4c;
  byte *local_30;
  byte *apbStack_2c [2];

  do {
    ExclusiveAccess(0x41e63fb0);
    bVar17 = DAT_41e63fb0 == 0;
    if (!bVar17) goto LAB_41e1dae8;
    bVar17 = (bool)hasExclusiveAccess(0x41e63fb0);
  } while (!bVar17);
  DAT_41e63fb0 = 1;
  DataMemoryBarrier(0x1b);
  bVar17 = true;
LAB_41e1dae8:
  if (!bVar17) {
    FUN_41dc3328();
  }
  iVar1 = DAT_41e63fb0;
  pbVar9 = DAT_41e63fa0;
  if (*param_4 != 0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(0x41e63fb0);
      bVar17 = (bool)hasExclusiveAccess(0x41e63fb0);
    } while (!bVar17);
    DAT_41e63fb0 = 0;
    if (iVar1 < 2) {
      DAT_41e63fb0 = 0;
      return 0;
    }
    FUN_41d88d10(&DAT_41e63fb0,0x81,1);
    return extraout_r3;
  }
  if (DAT_41e63fa0 == (byte *)0x0) {
    __stream = fopen("/etc/nsswitch.conf","rce");
    if (__stream == (FILE *)0x0) {
      DAT_41e63fa0 = (byte *)0x0;
    }
    else {
      __stream->_flags = __stream->_flags | 0x8000;
      pbVar3 = malloc(8);
      if (pbVar3 != (byte *)0x0) {
        iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        pbVar3[0] = 0;
        pbVar3[1] = 0;
        pbVar3[2] = 0;
        pbVar3[3] = 0;
        pbVar3[4] = 0;
        pbVar3[5] = 0;
        pbVar3[6] = 0;
        pbVar3[7] = 0;
        local_30 = pbVar9;
        apbStack_2c[0] = pbVar9;
        puVar2 = (undefined4 *)0x0;
        do {
          _Var4 = getline((char **)&local_30,(size_t *)apbStack_2c,__stream);
          if (_Var4 < 0) break;
          bVar10 = local_30[_Var4 + -1];
          bVar17 = bVar10 == 10;
          if (bVar17) {
            bVar10 = 0;
          }
          if (bVar17) {
            local_30[_Var4 + -1] = bVar10;
          }
          pcVar5 = strchrnul((char *)local_30,0x23);
          *pcVar5 = '\0';
          uVar12 = (uint)*local_30;
          if (uVar12 != 0) {
            iVar11 = *(int *)((undefined *)0x14 + iVar1);
            uVar14 = (uint)*(ushort *)(iVar11 + uVar12 * 2);
            pbVar9 = local_30;
            if ((int)(uVar14 << 0x12) < 0) {
              do {
                pbVar9 = pbVar9 + 1;
                uVar12 = (uint)*pbVar9;
                uVar14 = (uint)*(ushort *)(iVar11 + uVar12 * 2);
              } while ((int)(uVar14 << 0x12) < 0);
              if (uVar12 == 0) goto LAB_41e1dce0;
            }
            pbVar16 = pbVar9;
            while (((uint)(uVar12 != 0x3a) & (uVar14 ^ 0x2000) >> 0xd) != 0) {
              pbVar16 = pbVar16 + 1;
              uVar12 = (uint)*pbVar16;
              if (uVar12 == 0) goto LAB_41e1dce0;
              uVar14 = (uint)*(ushort *)(iVar11 + uVar12 * 2);
            }
            if (pbVar16 != pbVar9) {
              *pbVar16 = 0;
              sVar6 = strlen((char *)pbVar9);
              puVar7 = malloc(sVar6 + 9);
              if (puVar7 != (undefined4 *)0x0) {
                memcpy(puVar7 + 2,pbVar9,sVar6 + 1);
                uVar8 = FUN_41e1d664(pbVar16 + 1);
                *puVar7 = 0;
                puVar7[1] = uVar8;
                if (puVar2 == (undefined4 *)0x0) {
                  *(undefined4 **)pbVar3 = puVar7;
                  puVar2 = puVar7;
                }
                else {
                  *puVar2 = puVar7;
                  puVar2 = puVar7;
                }
              }
            }
          }
LAB_41e1dce0:
        } while (-1 < __stream->_flags << 0x1b);
        free(local_30);
        fclose(__stream);
        DAT_41e63fa0 = pbVar3;
        goto LAB_41e1db00;
      }
      fclose(__stream);
      DAT_41e63fa0 = pbVar3;
    }
LAB_41e1db7a:
    iVar1 = *param_4;
joined_r0x41e1db7e:
    if (iVar1 != 0) goto LAB_41e1db36;
  }
  else {
LAB_41e1db00:
    piVar15 = *(int **)DAT_41e63fa0;
    if (piVar15 != (int *)0x0) {
      piVar13 = piVar15;
      do {
        iVar1 = strcmp(param_1,(char *)(piVar13 + 2));
        if (iVar1 == 0) {
          *param_4 = piVar13[1];
        }
        piVar13 = (int *)*piVar13;
      } while (piVar13 != (int *)0x0);
      iVar1 = *param_4;
      if (iVar1 == 0 && param_2 != (char *)0x0) {
        do {
          iVar1 = strcmp(param_2,(char *)(piVar15 + 2));
          if (iVar1 == 0) {
            *param_4 = piVar15[1];
          }
          piVar15 = (int *)*piVar15;
        } while (piVar15 != (int *)0x0);
        goto LAB_41e1db7a;
      }
      goto joined_r0x41e1db7e;
    }
    iVar1 = *param_4;
    if (param_2 == (char *)0x0 || iVar1 != 0) goto joined_r0x41e1db7e;
  }
  local_4c = param_3;
  if (param_3 == (char *)0x0) {
    local_4c = "files";
  }
  iVar1 = FUN_41e1d664(local_4c);
  *param_4 = iVar1;
  if ((iVar1 != 0) && (puVar2 = malloc(9), puVar2 != (undefined4 *)0x0)) {
    *(undefined1 *)(puVar2 + 2) = 0;
    puVar2[1] = iVar1;
    *puVar2 = DAT_41e63fac;
    DAT_41e63fac = puVar2;
  }
LAB_41e1db36:
  iVar1 = DAT_41e63fb0;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(0x41e63fb0);
    bVar17 = (bool)hasExclusiveAccess(0x41e63fb0);
  } while (!bVar17);
  DAT_41e63fb0 = 0;
  if (1 < iVar1) {
    FUN_41d88d10(&DAT_41e63fb0,0x81,1);
  }
  return -(uint)(*param_4 == 0);
}
