// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a4730、LZCOUNT、FUN_000a4688，操作全局量 LAB_00012976、LAB_000129b8，根据条件分支处理，包含循环遍历。
// 名称：FUN_00012948
// 地址：0x12948
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_00012948(undefined4 *param_1,int param_2,int param_3,int param_4)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  short sVar5;
  uint uVar6;
  short *psVar7;
  undefined1 uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined *puVar12;
  char cVar13;
  uint uVar14;
  int local_1c;

  iVar11 = (int)*(char *)(param_1 + 0xe);
  iVar10 = (int)*(char *)(param_1 + 0x10);
  if (iVar11 != param_3) {
    *(undefined1 *)((int)param_1 + 0x2a) = 1;
  }
  if (iVar10 == param_4) {
    if (param_1[0xc] != param_2) goto LAB_00012976;
    if (*(char *)((int)param_1 + 0x2a) == '\0') {
      return;
    }
  }
  else {
    *(undefined1 *)((int)param_1 + 0x2a) = 1;
    if (param_2 != param_1[0xc]) {
LAB_00012976:
      *(undefined1 *)((int)param_1 + 0x2a) = 1;
    }
  }
  iVar4 = param_1[0xb];
  bVar2 = 0 < iVar4;
  bVar1 = iVar4 < param_2;
  bVar3 = iVar4 == 1;
  cVar13 = *(char *)(param_1 + 2);
  iVar9 = param_1[1];
  *(char *)((int)param_1 + 0x15) = cVar13;
  if (1 < (iVar10 - 1U & 0xff)) {
    iVar10 = param_1[8];
  }
  param_1[3] = *param_1;
  param_1[4] = iVar9;
  if (iVar10 == 1) {
    if (0x7b < *(byte *)(param_1 + 5)) {
      if ((bVar1 && bVar2) && (iVar4 == 2 || bVar3)) {
        param_1[3] = 0x3ffffffc;
      }
      goto LAB_000129b8;
    }
LAB_00012a20:
    *(undefined1 *)((int)param_1 + 0x15) = 1;
LAB_00012a24:
    param_1[3] = 0x3ffffffc;
    param_1[4] = 0x3ffffffc;
    cVar13 = *(char *)(param_1 + 0x1b);
joined_r0x00012a36:
    if (cVar13 == '\0') {
      uVar8 = 1;
      goto LAB_000129d4;
    }
  }
  else {
    if (iVar10 == 2) {
      if (*(byte *)(param_1 + 5) < 0x7c) {
        if ((bVar1 && bVar2) && bVar3) goto LAB_00012a20;
        *(undefined1 *)((int)param_1 + 0x15) = 0;
        param_1[3] = 0x3ffffffc;
      }
      else {
        *(undefined1 *)((int)param_1 + 0x15) = 0;
        if ((bVar1 && bVar2) && (iVar4 == 2 || bVar3)) {
          param_1[3] = 0x3ffffffc;
        }
      }
    }
    else {
      if (iVar10 == 0) {
        if (bVar1 && bVar2) {
          iVar10 = FUN_000a4730(iVar4,param_2);
          if (iVar10 < 1) {
            puVar12 = (undefined *)0x1f;
            iVar10 = -0x80000000;
          }
          else {
            iVar11 = -0x80000000 - (iVar10 << (LZCOUNT(iVar10) - 1U & 0xff));
            uVar14 = 1 - LZCOUNT(iVar10);
            puVar12 = &DAT_000b068c;
            sVar5 = -0x8000;
            uVar6 = 0;
            psVar7 = &DAT_000b067a;
            iVar10 = iVar11;
            while( true ) {
              uVar6 = (uint)((uint6)((int6)iVar10 * (int6)sVar5 + (int6)(int)uVar6 * 0x10000) >>
                            0x10);
              iVar10 = (int)((ulonglong)((longlong)iVar10 * (longlong)iVar11) >> 0x20) << 1;
              if (psVar7 == (short *)&DAT_000b068c) break;
              sVar5 = *psVar7;
              psVar7 = psVar7 + 1;
            }
            if (uVar14 == 0) {
              puVar12 = (undefined *)0x1;
            }
            iVar10 = (int)((longlong)(int)uVar6 * 0x71547653 + ((ulonglong)uVar6 << 0x20) >> 0x20);
            if (uVar14 != 0) {
              if ((int)uVar14 < 0) {
                uVar6 = ~uVar14;
              }
              else {
                uVar6 = uVar14;
              }
              iVar11 = LZCOUNT(uVar6);
              iVar10 = (iVar10 >> (0x20U - iVar11 & 0xff)) + (uVar14 << (iVar11 - 2U & 0xff));
              puVar12 = (undefined *)(0x21 - iVar11);
            }
          }
          iVar10 = FUN_000a4688(iVar10,0x60546100,&local_1c);
          puVar12 = puVar12 + local_1c;
          if ((int)(puVar12 + -0x1a) < 1) {
            iVar10 = iVar10 >> (0x1aU - (int)puVar12 & 0xff);
          }
          else {
            iVar10 = iVar10 << ((uint)(puVar12 + -0x1a) & 0xff);
          }
          iVar4 = (int)*(char *)(param_1 + 5);
          if (-1 < iVar4) {
            iVar11 = (int)*(char *)(param_1 + 0xe);
            goto LAB_00012a46;
          }
        }
        else {
          iVar4 = (int)*(char *)(param_1 + 5);
          iVar10 = 0;
          if (iVar4 < 0) goto LAB_000129b8;
LAB_00012a46:
          iVar10 = (iVar10 + iVar4) - iVar11;
        }
        if (iVar10 < 0) {
          uVar6 = (uint)*(byte *)(param_1 + 9) - (int)*(char *)(param_1 + 0xe) &
                  (int)((uint)*(byte *)(param_1 + 9) - (int)*(char *)(param_1 + 0xe)) >> 0x1f;
          if ((int)uVar6 < iVar10) {
            iVar10 = FUN_000a4730(-iVar10,-uVar6);
            cVar13 = *(char *)((int)param_1 + 0x15);
            iVar10 = (((iVar10 >> 8) * 0x7f >> 0x16) + 1 >> 1) * 0x810204;
            if (iVar10 < (int)param_1[3]) {
              iVar10 = param_1[3];
            }
            param_1[3] = iVar10;
            goto LAB_000129b8;
          }
          param_1[3] = 0x3ffffffc;
          if ((int)(iVar10 - uVar6) < -0x27) goto LAB_00012a20;
        }
        cVar13 = *(char *)((int)param_1 + 0x15);
      }
LAB_000129b8:
      if (cVar13 == '\x01') goto LAB_00012a24;
      iVar9 = param_1[4];
    }
    if (((0 < iVar9) || (0 < (int)param_1[3])) || (-1 < *(char *)(param_1 + 5))) {
      cVar13 = *(char *)(param_1 + 0x1b);
      goto joined_r0x00012a36;
    }
  }
  uVar8 = 0;
LAB_000129d4:
  *(undefined1 *)(param_1 + 10) = uVar8;
  param_1[0xc] = param_2;
  *(undefined1 *)((int)param_1 + 0x2a) = 0;
  return;
}
