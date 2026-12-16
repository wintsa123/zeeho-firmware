// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 ft_mem_realloc、FT_Stream_Seek、FT_Stream_EnterFrame、FT_Stream_ExitFrame、ft_mem_free，操作全局量 LAB_0002c5b0、LAB_0002c690，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002c590
// 地址：0x2c590
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FUN_0002c590(int *param_1,undefined4 *param_2,int *param_3)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  int iVar5;
  uint uVar6;
  uint *puVar7;
  byte *pbVar8;
  byte *pbVar9;
  int iVar10;
  uint *puVar11;
  undefined4 uVar12;
  int iVar13;
  int *piVar14;
  uint uVar15;
  uint uVar16;
  int local_30;
  int local_2c [2];

  iVar13 = *param_1;
  iVar3 = param_1[6];
  local_30 = 0;
  uVar12 = *(undefined4 *)(iVar13 + 0x1c);
  *param_2 = 0;
  iVar10 = param_1[2];
  if (iVar3 == 0) {
    if (iVar10 == 0) {
      return 0;
    }
    uVar16 = (uint)*(byte *)(param_1 + 3);
    local_2c[0] = iVar3;
    iVar3 = ft_mem_realloc(uVar12,4,0,iVar10 + 1,0,local_2c);
    param_1[6] = iVar3;
    if (local_2c[0] == 0) {
      local_2c[0] = FT_Stream_Seek(iVar13,param_1[1] + 3);
      if (local_2c[0] == 0) {
        iVar3 = (iVar10 + 1) * uVar16;
        local_2c[0] = FT_Stream_EnterFrame(iVar13,iVar3);
        if (local_2c[0] == 0) {
          puVar7 = *(uint **)(iVar13 + 0x20);
          puVar4 = (uint *)param_1[6];
          puVar11 = (uint *)((int)puVar7 + iVar3);
          if (uVar16 == 2) {
            if (puVar7 < puVar11) {
              pbVar8 = (byte *)((int)puVar7 + 2);
              do {
                pbVar9 = pbVar8 + 2;
                *puVar4 = (uint)CONCAT11(pbVar8[-2],pbVar8[-1]);
                puVar4 = puVar4 + 1;
                pbVar8 = pbVar9;
              } while ((byte *)((int)puVar7 +
                               ((uint)((int)puVar11 + ~(uint)puVar7) & 0xfffffffe) + 4) != pbVar9);
            }
          }
          else if (uVar16 == 3) {
            for (; puVar7 < puVar11; puVar7 = (uint *)((int)puVar7 + 3)) {
              *puVar4 = (uint)*(byte *)((int)puVar7 + 1) << 8 | (uint)(byte)*puVar7 << 0x10 |
                        (uint)*(byte *)((int)puVar7 + 2);
              puVar4 = puVar4 + 1;
            }
          }
          else if (uVar16 == 1) {
            if (puVar7 < puVar11) {
              pbVar8 = (byte *)((int)puVar7 + -1);
              do {
                pbVar8 = pbVar8 + 1;
                *puVar4 = (uint)*pbVar8;
                puVar4 = puVar4 + 1;
              } while (pbVar8 != (byte *)((int)puVar11 + -1));
            }
          }
          else {
            for (; puVar7 < puVar11; puVar7 = puVar7 + 1) {
              uVar16 = *puVar7;
              *puVar4 = uVar16 << 0x18 | (uVar16 >> 8 & 0xff) << 0x10 | (uVar16 >> 0x10 & 0xff) << 8
                        | uVar16 >> 0x18;
              puVar4 = puVar4 + 1;
            }
          }
          FT_Stream_ExitFrame(iVar13);
          if (local_2c[0] == 0) {
            local_30 = local_2c[0];
            iVar10 = param_1[2];
            goto LAB_0002c5b0;
          }
        }
      }
      iVar3 = param_1[6];
    }
    ft_mem_free(uVar12,iVar3);
    param_1[6] = 0;
    local_30 = local_2c[0];
    if (local_2c[0] != 0) {
      return local_2c[0];
    }
    iVar10 = param_1[2];
  }
LAB_0002c5b0:
  if (iVar10 == 0) {
    return local_30;
  }
  piVar1 = (int *)ft_mem_realloc(uVar12,4,0,iVar10 + 1,0,&local_30);
  if (local_30 != 0) {
    return local_30;
  }
  if (param_3 == (int *)0x0) {
    iVar10 = param_1[7];
    uVar16 = param_1[2];
    *piVar1 = iVar10;
    iVar3 = 0;
    if (uVar16 == 0) {
      *param_2 = piVar1;
      return 0;
    }
  }
  else {
    iVar3 = ft_mem_alloc(uVar12,param_1[5] + param_1[2],&local_30);
    if (local_30 != 0) {
      return local_30;
    }
    uVar16 = param_1[2];
    iVar10 = param_1[7];
    *piVar1 = iVar3;
    if (uVar16 == 0) {
      *param_2 = piVar1;
      goto LAB_0002c690;
    }
  }
  iVar13 = 0;
  uVar2 = 0;
  uVar15 = 1;
  piVar14 = piVar1;
  do {
    while (uVar6 = *(int *)(param_1[6] + uVar15 * 4) - 1, uVar2 <= uVar6) {
      if ((uint)param_1[5] <= uVar6) {
        uVar6 = param_1[5];
      }
      if (param_3 == (int *)0x0) {
LAB_0002c6de:
        piVar14[1] = iVar10 + uVar6;
        uVar2 = uVar6;
      }
      else {
        iVar5 = uVar6 + iVar13 + iVar3;
        piVar14[1] = iVar5;
        if (uVar2 != uVar6) {
          iVar13 = iVar13 + 1;
          memcpy((void *)*piVar14,(void *)(iVar10 + uVar2),iVar5 - *piVar14);
          *(undefined1 *)piVar14[1] = 0;
          uVar16 = param_1[2];
          piVar14[1] = piVar14[1] + 1;
          uVar2 = uVar6;
        }
      }
      uVar15 = uVar15 + 1;
      piVar14 = piVar14 + 1;
      if (uVar16 < uVar15) goto LAB_0002c684;
    }
    uVar6 = uVar2;
    if (param_3 == (int *)0x0) goto LAB_0002c6de;
    uVar15 = uVar15 + 1;
    piVar14[1] = iVar13 + uVar2 + iVar3;
    piVar14 = piVar14 + 1;
  } while (uVar15 <= uVar16);
LAB_0002c684:
  *param_2 = piVar1;
  if (param_3 == (int *)0x0) {
    return local_30;
  }
LAB_0002c690:
  *param_3 = iVar3;
  return local_30;
}
