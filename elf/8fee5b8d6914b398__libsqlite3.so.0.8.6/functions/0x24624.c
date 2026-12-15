// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00019a6c、VectorAdd，操作全局量 LAB_0002477a、LAB_00024774，根据条件分支处理，包含循环遍历。
// 名称：FUN_00024624
// 地址：0x24624
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_00024624(int param_1,byte *param_2,int param_3,int *param_4,uint *param_5,int *param_6,
                 undefined1 *param_7)

{
  bool bVar1;
  byte bVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  byte *pbVar6;
  byte *pbVar7;
  int iVar8;
  byte bVar9;
  int iVar10;
  byte *pbVar11;
  byte *pbVar12;
  uint uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  uint local_30;
  int local_2c;

  iVar8 = *param_4;
  puVar4 = &local_30;
  if (iVar8 == 0) {
    pbVar12 = param_2 + param_3;
    uVar14 = 0;
    pbVar11 = (byte *)0x0;
    if (param_2 < pbVar12) {
      uVar13 = 1;
      do {
        uVar15 = FUN_00019a6c(param_2,puVar4);
        puVar4 = (uint *)((ulonglong)uVar15 >> 0x20);
        bVar2 = param_2[(int)uVar15];
        pbVar11 = param_2 + (int)uVar15;
        uVar14 = VectorAdd(uVar14,((ulonglong)
                                   ((int)((ulonglong)local_30 * (ulonglong)uVar13 >> 0x20) +
                                   local_30 * ((int)uVar13 >> 0x1f) + uVar13 * local_2c) << 0x20) +
                                  ((ulonglong)local_30 * (ulonglong)uVar13 & 0xffffffff),8);
        pbVar6 = pbVar11;
        if (bVar2 != 0) {
          do {
            bVar9 = bVar2 & 0x80;
            pbVar6 = pbVar6 + 1;
            bVar2 = *pbVar6;
          } while (bVar9 != 0 || bVar2 != 0);
        }
        pbVar7 = pbVar6 + 1;
        if (pbVar12 <= pbVar6 + 1) break;
        do {
          param_2 = pbVar7 + 1;
          if (*pbVar7 != 0) {
            uVar13 = 0xffffffff;
            param_2 = pbVar7;
            if (param_1 == 0) goto LAB_0002477a;
            goto LAB_00024774;
          }
          pbVar7 = param_2;
        } while (pbVar12 != param_2);
        if (param_1 != 0) break;
LAB_0002477a:
        uVar13 = 1;
LAB_00024774:
      } while (param_2 < pbVar12);
    }
    *param_6 = (int)pbVar12 - (int)pbVar11;
    *param_4 = (int)pbVar11;
    *(undefined8 *)param_5 = uVar14;
    return;
  }
  uVar13 = 1;
  iVar10 = 0;
  if (param_1 != 0) {
    uVar13 = 0xffffffff;
    iVar10 = -1;
  }
  pbVar11 = (byte *)(iVar8 + -2);
  if (pbVar11 < param_2) {
    pbVar12 = (byte *)(iVar8 + -1);
  }
  else {
    do {
      pbVar12 = pbVar11;
      pbVar11 = pbVar12 + -1;
      if (-1 < (char)*pbVar12) {
        pbVar11 = pbVar12;
        pbVar12 = pbVar12 + 1;
        break;
      }
    } while (param_2 != pbVar12);
  }
  FUN_00019a6c(pbVar12,&local_30);
  uVar5 = *param_5;
  uVar3 = (uint)((ulonglong)local_30 * (ulonglong)uVar13);
  if (pbVar12 != param_2) {
    pbVar11 = pbVar11 + -1;
  }
  *param_5 = uVar5 - uVar3;
  param_5[1] = (param_5[1] -
               ((int)((ulonglong)local_30 * (ulonglong)uVar13 >> 0x20) +
               uVar13 * local_2c + local_30 * iVar10)) - (uint)(uVar5 < uVar3);
  if (pbVar12 == param_2) {
    *param_7 = 1;
    pbVar11 = pbVar12;
    goto LAB_0002469e;
  }
  while (param_2 < pbVar11) {
    pbVar6 = pbVar11 + -1;
    if (*pbVar11 != 0) {
      if (pbVar6 <= param_2) goto LAB_000246be;
      pbVar11 = pbVar11 + -2;
      bVar2 = *pbVar6;
      goto LAB_000246fa;
    }
    pbVar11 = pbVar6;
  }
LAB_000246b4:
  pbVar6 = pbVar11 + 2;
  if (pbVar12 <= pbVar11 + 2) {
    pbVar6 = pbVar11;
  }
  goto LAB_000246be;
  while( true ) {
    bVar1 = bVar2 == 0;
    pbVar11 = pbVar6 + -1;
    bVar2 = *pbVar6;
    if ((*pbVar6 & 0x80) == 0 && bVar1) break;
LAB_000246fa:
    pbVar6 = pbVar11;
    if (param_2 == pbVar6) {
      if (bVar2 != 0) goto LAB_000246be;
      pbVar11 = param_2;
      goto LAB_000246b4;
    }
  }
  pbVar6 = pbVar6 + 2;
LAB_000246be:
  do {
    pbVar11 = pbVar6 + 1;
    bVar2 = *pbVar6;
    pbVar6 = pbVar11;
  } while ((char)bVar2 < '\0');
  *param_6 = (int)pbVar12 - (int)pbVar11;
LAB_0002469e:
  *param_4 = (int)pbVar11;
  return;
}
