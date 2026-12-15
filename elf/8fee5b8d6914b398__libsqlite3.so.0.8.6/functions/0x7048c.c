// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000355e4、FUN_000228c0、software_udf、FUN_0006f880、FUN_00025ccc，使用字符串 "table "%s" has more than one primary key"，并访问全局量 LAB_00070636，根据条件分支处理。
// 名称：FUN_0007048c
// 地址：0x7048c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0007048c(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,int param_4,int param_5
                 )

{
  code *pcVar1;
  char cVar2;
  byte bVar3;
  undefined4 uVar4;
  byte *pbVar5;
  byte *pbVar6;
  uint uVar7;
  undefined4 *puVar8;
  char *pcVar9;
  uint uVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  int iVar13;
  int iVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  undefined4 *local_3c;

  puVar11 = (undefined4 *)param_1[0x6e];
  if (puVar11 == (undefined4 *)0x0) goto joined_r0x000706c4;
  bVar3 = *(byte *)((int)puVar11 + 0x2a);
  puVar15 = (undefined4 *)(bVar3 & 4);
  if ((bVar3 & 4) != 0) {
    FUN_000355e4(param_1,"table \"%s\" has more than one primary key",*puVar11);
    goto joined_r0x000706c4;
  }
  *(byte *)((int)puVar11 + 0x2a) = bVar3 | 4;
  if (param_2 == (undefined4 *)0x0) {
    iVar13 = *(short *)((int)puVar11 + 0x22) + -1;
    local_3c = (undefined4 *)(puVar11[1] + iVar13 * 0x10);
    uVar10 = *(byte *)((int)local_3c + 0xf) | 1;
    *(char *)((int)local_3c + 0xf) = (char)uVar10;
LAB_00070636:
    if ((int)(uVar10 << 0x1d) < 0) {
      pbVar6 = (byte *)FUN_000228c0(*local_3c);
      uVar10 = (uint)*pbVar6;
      if ((&DAT_000842d0)[uVar10] == 'i') {
        pcVar9 = "INTEGER";
        do {
          if (uVar10 == 0) {
            if (param_5 != 1) {
              *(short *)(puVar11 + 8) = (short)iVar13;
              *(char *)((int)puVar11 + 0x2b) = (char)param_3;
              *(byte *)((int)puVar11 + 0x2a) = *(byte *)((int)puVar11 + 0x2a) | (byte)(param_4 << 3)
              ;
              if (param_2 == (undefined4 *)0x0) {
                return;
              }
              uVar4 = *param_1;
              *(undefined1 *)(param_1 + 0x66) = *(undefined1 *)(param_2[1] + 0xc);
              goto LAB_0007055e;
            }
            break;
          }
          pbVar6 = pbVar6 + 1;
          uVar10 = (uint)*pbVar6;
          pcVar9 = pcVar9 + 1;
        } while ((&DAT_000842d0)[uVar10] == (&DAT_000842d0)[(byte)*pcVar9]);
      }
    }
  }
  else {
    puVar8 = (undefined4 *)*param_2;
    if (0 < (int)puVar8) {
      iVar13 = -1;
      puVar16 = puVar15;
      local_3c = puVar15;
      do {
        pcVar9 = *(char **)(param_2[1] + (int)puVar15);
        while( true ) {
          if (pcVar9 == (char *)0x0) {
                    /* WARNING: Does not return */
            pcVar1 = (code *)software_udf(0xff,0x706d8);
            (*pcVar1)();
          }
          if (-1 < *(int *)(pcVar9 + 4) << 0x13) break;
          if (*(int *)(pcVar9 + 4) << 0xd < 0) {
            pcVar9 = (char *)**(undefined4 **)(*(int *)(pcVar9 + 0x14) + 4);
          }
          else {
            pcVar9 = *(char **)(pcVar9 + 0xc);
          }
        }
        cVar2 = *pcVar9;
        if (cVar2 == 'a') {
          *pcVar9 = '7';
LAB_000705a6:
          iVar14 = (int)*(short *)((int)puVar11 + 0x22);
          if (iVar14 < 1) {
            iVar13 = 0;
          }
          else {
            uVar10 = (uint)**(byte **)(pcVar9 + 8);
            iVar13 = 0;
            puVar12 = (undefined4 *)puVar11[1];
            do {
              pbVar6 = (byte *)*puVar12;
              if ((&DAT_000842d0)[*pbVar6] == (&DAT_000842d0)[uVar10]) {
                pbVar5 = *(byte **)(pcVar9 + 8);
                uVar7 = uVar10;
                do {
                  if (uVar7 == 0) {
                    *(byte *)((int)puVar12 + 0xf) = *(byte *)((int)puVar12 + 0xf) | 1;
                    local_3c = puVar12;
                    goto LAB_0007051e;
                  }
                  pbVar5 = pbVar5 + 1;
                  uVar7 = (uint)*pbVar5;
                  pbVar6 = pbVar6 + 1;
                } while ((&DAT_000842d0)[uVar7] == (&DAT_000842d0)[*pbVar6]);
              }
              iVar13 = iVar13 + 1;
              puVar12 = puVar12 + 4;
            } while (iVar13 != iVar14);
            iVar13 = iVar14;
          }
        }
        else if (cVar2 == '5') {
          if (**(char **)(pcVar9 + 0xc) == 'a') {
            **(char **)(pcVar9 + 0xc) = '7';
            cVar2 = *pcVar9;
            goto joined_r0x000705a4;
          }
        }
        else {
joined_r0x000705a4:
          if (cVar2 == '7') goto LAB_000705a6;
        }
LAB_0007051e:
        puVar16 = (undefined4 *)((int)puVar16 + 1);
        puVar15 = puVar15 + 5;
      } while (puVar8 != puVar16);
      if (local_3c != (undefined4 *)0x0 && puVar8 == (undefined4 *)0x1) {
        uVar10 = (uint)*(byte *)((int)local_3c + 0xf);
        goto LAB_00070636;
      }
    }
  }
  if (param_4 == 0) {
    FUN_0006f880(param_1,0,0,0,param_2,param_3,0,0,param_5,0,2);
    return;
  }
  FUN_000355e4(param_1,"AUTOINCREMENT is only allowed on an INTEGER PRIMARY KEY");
joined_r0x000706c4:
  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  uVar4 = *param_1;
LAB_0007055e:
  FUN_00025ccc(uVar4,param_2);
  return;
}
