// 功能：实现 _nss_files_parse_sgent：解析输入并执行相应处理流程；调用 strlen、strchr、coprocessor_movefromRt，操作全局量 LAB_41e0d3f8、LAB_41e0d43a，根据条件分支处理，包含循环遍历。
// 名称：_nss_files_parse_sgent
// 地址：0x41e0d26c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4
_nss_files_parse_sgent
          (byte *param_1,undefined4 *param_2,byte *param_3,int param_4,undefined4 *param_5)

{
  char *pcVar1;
  size_t sVar2;
  undefined4 *puVar3;
  byte bVar4;
  uint uVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;
  int *piVar9;
  int iVar10;
  byte *pbVar11;
  int *piVar12;
  undefined4 *puVar13;
  undefined4 in_cr0;
  undefined4 in_cr13;

  pbVar8 = param_3 + param_4;
  pbVar11 = param_3;
  if (param_1 < pbVar8 && param_3 <= param_1) {
    sVar2 = strlen((char *)param_1);
    pbVar11 = param_1 + sVar2 + 1;
  }
  pcVar1 = strchr((char *)param_1,10);
  if (pcVar1 != (char *)0x0) {
    *pcVar1 = '\0';
  }
  *param_2 = param_1;
  bVar4 = *param_1;
  if (bVar4 != 0 && bVar4 != 0x3a) {
    do {
      param_1 = param_1 + 1;
      bVar4 = *param_1;
    } while (bVar4 != 0 && bVar4 != 0x3a);
  }
  pbVar6 = param_1;
  if (bVar4 != 0) {
    pbVar6 = param_1 + 1;
    *param_1 = 0;
  }
  if ((*pbVar6 == 0) && ((*(char *)*param_2 - 0x2bU & 0xfd) == 0)) {
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
    if ((pbVar11 == (byte *)0x0) && (pbVar11 = param_3, param_3 <= pbVar6 && pbVar6 < pbVar8)) {
      sVar2 = strlen((char *)pbVar6);
      pbVar11 = pbVar6 + sVar2 + 1;
    }
LAB_41e0d3f8:
    puVar13 = (undefined4 *)((uint)(pbVar11 + 3) & 0xfffffffc);
    if (puVar13 + 2 <= pbVar8) {
      bVar4 = *pbVar6;
      iVar10 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      puVar3 = puVar13;
      do {
        uVar5 = (uint)bVar4;
        if (uVar5 == 0) {
          *puVar3 = 0;
          if (puVar13 == (undefined4 *)0x0) {
            return 0xffffffff;
          }
          param_2[3] = puVar13;
          return 1;
        }
        if ((int)((uint)*(ushort *)(*(int *)((undefined *)0x14 + iVar10) + uVar5 * 2) << 0x12) < 0)
        {
          do {
            pbVar6 = pbVar6 + 1;
            uVar5 = (uint)*pbVar6;
          } while ((int)((uint)*(ushort *)(*(int *)((undefined *)0x14 + iVar10) + uVar5 * 2) << 0x12
                        ) < 0);
          pbVar11 = pbVar6;
          if (!(uVar5 == 0 || uVar5 == 0x2c)) goto LAB_41e0d43a;
LAB_41e0d454:
          pbVar11 = pbVar6;
          if (uVar5 != 0) goto LAB_41e0d458;
        }
        else {
          pbVar11 = pbVar6;
          if (uVar5 != 0x2c) {
LAB_41e0d43a:
            pbVar6 = pbVar11;
            do {
              pbVar7 = pbVar6;
              pbVar6 = pbVar7 + 1;
              uVar5 = (uint)*pbVar6;
            } while (uVar5 != 0 && uVar5 != 0x2c);
            if (pbVar11 < pbVar6) {
              *puVar3 = pbVar11;
              uVar5 = (uint)pbVar7[1];
              puVar3 = puVar3 + 1;
            }
            goto LAB_41e0d454;
          }
LAB_41e0d458:
          pbVar11 = pbVar6 + 1;
          *pbVar6 = 0;
        }
        if (pbVar8 < puVar3 + 2) break;
        bVar4 = *pbVar11;
        pbVar6 = pbVar11;
      } while( true );
    }
  }
  else {
    param_2[1] = pbVar6;
    bVar4 = *pbVar6;
    if (bVar4 != 0x3a && bVar4 != 0) {
      do {
        pbVar6 = pbVar6 + 1;
        bVar4 = *pbVar6;
      } while (bVar4 != 0 && bVar4 != 0x3a);
    }
    pbVar7 = pbVar6;
    if (bVar4 != 0) {
      pbVar7 = pbVar6 + 1;
      *pbVar6 = 0;
    }
    piVar12 = (int *)((uint)(pbVar11 + 3) & 0xfffffffc);
    if (piVar12 + 2 <= pbVar8) {
      iVar10 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      piVar9 = piVar12;
      do {
        uVar5 = (uint)*pbVar7;
        pbVar6 = pbVar7;
        if (uVar5 == 0) {
LAB_41e0d3d8:
          *piVar9 = 0;
          if (piVar12 == (int *)0x0) {
            return 0xffffffff;
          }
          iVar10 = *piVar12;
          param_2[2] = piVar12;
          while (iVar10 != 0) {
            piVar12 = piVar12 + 1;
            iVar10 = *piVar12;
          }
          pbVar11 = (byte *)(piVar12 + 1);
          goto LAB_41e0d3f8;
        }
        if (uVar5 == 0x3a) {
          pbVar6 = pbVar7 + 1;
          goto LAB_41e0d3d8;
        }
        if ((*(ushort *)(*(int *)((undefined *)0x14 + iVar10) + uVar5 * 2) & 0x2000) == 0) {
          pbVar11 = pbVar7;
          if (uVar5 != 0x2c) goto LAB_41e0d37c;
          pbVar6 = pbVar7 + 1;
          *pbVar7 = 0;
        }
        else {
          do {
            pbVar7 = pbVar7 + 1;
            uVar5 = (uint)*pbVar7;
          } while ((int)((uint)*(ushort *)(*(int *)((undefined *)0x14 + iVar10) + uVar5 * 2) << 0x12
                        ) < 0);
          pbVar11 = pbVar7;
          if (!(uVar5 == 0x2c || (uVar5 == 0 || uVar5 == 0x3a))) {
LAB_41e0d37c:
            pbVar7 = pbVar11;
            do {
              pbVar6 = pbVar7;
              pbVar7 = pbVar6 + 1;
              uVar5 = (uint)*pbVar7;
            } while (uVar5 != 0x2c && (uVar5 != 0 && uVar5 != 0x3a));
            if (pbVar11 < pbVar7) {
              *piVar9 = (int)pbVar11;
              uVar5 = (uint)pbVar6[1];
              piVar9 = piVar9 + 1;
            }
          }
          pbVar6 = pbVar7;
          if (uVar5 != 0) {
            pbVar6 = pbVar7 + 1;
            *pbVar7 = 0;
            if (uVar5 == 0x3a) goto LAB_41e0d3d8;
          }
        }
        pbVar7 = pbVar6;
      } while (piVar9 + 2 <= pbVar8);
    }
  }
  *param_5 = 0x22;
  return 0xffffffff;
}
