// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 coprocessor_movefromRt、FUN_41d90168、FUN_41d8a0e8、mempcpy、fopen，使用字符串 "gconv-modules"，并访问全局量 DAT_41e644b0，根据条件分支处理。
// 名称：FUN_41d8a6a0
// 地址：0x41d8a6a0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41d8a6a0(void)

{
  undefined2 uVar1;
  byte bVar2;
  ushort uVar3;
  int iVar4;
  undefined4 *puVar5;
  FILE *__stream;
  __ssize_t _Var6;
  byte *pbVar7;
  void *pvVar8;
  int iVar9;
  byte *pbVar10;
  byte *pbVar11;
  byte *pbVar12;
  undefined4 uVar13;
  int *piVar14;
  uint uVar15;
  char *__s;
  byte *pbVar16;
  int iVar17;
  undefined4 uVar18;
  size_t *psVar19;
  size_t *psVar20;
  size_t __n;
  size_t *__key;
  void *pvVar21;
  undefined1 *puVar22;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined1 auStack_68 [4];
  byte *local_64;
  int local_60;
  undefined4 local_5c;
  char *local_58;
  char *local_54;
  int *local_50;
  int *local_4c;
  char *local_48;
  int local_44;
  undefined4 *local_40;
  size_t *local_3c;
  byte *local_34;
  size_t local_30 [3];

  iVar17 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  uVar18 = *(undefined4 *)((undefined *)0x8 + iVar17);
  local_60 = iVar17;
  local_5c = uVar18;
  iVar4 = FUN_41d90168();
  if (iVar4 == 0) {
    *(undefined4 *)((undefined *)0x8 + iVar17) = uVar18;
    return;
  }
  FUN_41d8a0e8();
  local_50 = (int *)&DAT_41e644b0;
  pvVar21 = (void *)*DAT_41e644b0;
  if (pvVar21 == (void *)0x0) {
    __key = local_30;
  }
  else {
    local_3c = local_30;
    local_54 = "gconv-modules";
    local_40 = &DAT_41e612d4;
    local_58 = "rce";
    iVar4 = 8;
    local_48 = "module";
    piVar14 = DAT_41e644b0;
    puVar22 = auStack_68;
    do {
      __n = piVar14[1];
      iVar17 = -(__n + 0x15 & 0xfffffff8);
      puVar5 = mempcpy(puVar22 + iVar17,pvVar21,__n);
      uVar18 = *(undefined4 *)(local_54 + 4);
      uVar13 = *(undefined4 *)(local_54 + 8);
      uVar1 = *(undefined2 *)(local_54 + 0xc);
      *puVar5 = *(undefined4 *)local_54;
      puVar5[1] = uVar18;
      *(undefined2 *)(puVar5 + 3) = uVar1;
      puVar5[2] = uVar13;
      __stream = fopen(puVar22 + iVar17,local_58);
      local_34 = (byte *)0x0;
      local_30[0] = 0;
      if (__stream != (FILE *)0x0) {
        uVar15 = __stream->_flags;
        __stream->_flags = uVar15 | 0x8000;
        if (-1 < (int)(uVar15 << 0x1b)) {
          local_4c = &DAT_41e62378;
          local_44 = iVar4;
          do {
            _Var6 = getdelim((char **)&local_34,local_3c,10,__stream);
            pbVar10 = local_34;
            if (_Var6 < 0) break;
            pbVar7 = (byte *)strchr((char *)local_34,0x23);
            if (pbVar7 == (byte *)0x0) {
              if (pbVar10[_Var6 + -1] == 10) {
                pbVar10[_Var6 + -1] = 0;
              }
            }
            else {
              *pbVar7 = 0;
            }
            iVar4 = local_40[0xd];
            uVar3 = *(ushort *)(iVar4 + (uint)*pbVar10 * 2);
            while ((int)((uint)uVar3 << 0x12) < 0) {
              pbVar10 = pbVar10 + 1;
              uVar3 = *(ushort *)(iVar4 + (uint)*pbVar10 * 2);
            }
            if ((pbVar7 != pbVar10) && (uVar15 = (uint)*pbVar10, pbVar7 = pbVar10, uVar15 != 0)) {
              do {
                if ((int)((uint)*(ushort *)(iVar4 + uVar15 * 2) << 0x12) < 0) break;
                pbVar7 = pbVar7 + 1;
                uVar15 = (uint)*pbVar7;
              } while (uVar15 != 0);
              if ((int)pbVar7 - (int)pbVar10 == 5) {
                iVar9 = bcmp(pbVar10,"alias",5);
                if (iVar9 == 0) {
                  bVar2 = *pbVar7;
                  iVar9 = (int)(short)(ushort)bVar2;
                  uVar3 = *(ushort *)(iVar4 + iVar9 * 2);
                  while ((int)((uint)uVar3 << 0x12) < 0) {
                    pbVar7 = pbVar7 + 1;
                    bVar2 = *pbVar7;
                    iVar9 = (int)(short)(ushort)bVar2;
                    uVar3 = *(ushort *)(iVar4 + iVar9 * 2);
                  }
                  if (bVar2 != 0) {
                    pbVar10 = pbVar7;
LAB_41d8a8ee:
                    if (-1 < (int)((uint)*(ushort *)(iVar4 + iVar9 * 2) << 0x12)) goto LAB_41d8a8dc;
                    pbVar16 = pbVar10 + 1;
                    *pbVar10 = 0;
                    bVar2 = pbVar10[1];
                    iVar9 = (int)(short)(ushort)bVar2;
                    uVar3 = *(ushort *)(iVar4 + iVar9 * 2);
                    pbVar10 = pbVar16;
                    while ((uVar3 & 0x2000) != 0) {
                      pbVar10 = pbVar10 + 1;
                      bVar2 = *pbVar10;
                      iVar9 = (int)(short)(ushort)bVar2;
                      uVar3 = *(ushort *)(iVar4 + iVar9 * 2);
                    }
                    if (bVar2 != 0) {
                      pbVar12 = pbVar16;
                      do {
                        pbVar11 = pbVar12;
                        if ((*(ushort *)(iVar4 + iVar9 * 2) & 0x2000) != 0) break;
                        pbVar11 = pbVar12 + 1;
                        *pbVar12 = (byte)*(undefined4 *)(&DAT_41e31a8c + iVar9 * 4);
                        pbVar10 = pbVar10 + 1;
                        iVar9 = (int)(short)(ushort)*pbVar10;
                        pbVar12 = pbVar11;
                      } while (*pbVar10 != 0);
                      if (pbVar16 != pbVar11) {
                        *pbVar11 = 0;
                        local_64 = pbVar11;
                        iVar4 = FUN_41d8a40c(pbVar7);
                        if (iVar4 == 0) {
                          FUN_41d8a650(pbVar7,pbVar16,local_64 + 1);
                        }
                      }
                    }
                  }
                }
              }
              else if (((int)pbVar7 - (int)pbVar10 == 6) &&
                      (iVar4 = bcmp(pbVar10,local_48,6), iVar4 == 0)) {
                iVar4 = *local_4c;
                *local_4c = iVar4 + 1;
                FUN_41d8a43c(pbVar7,pvVar21,__n,iVar4);
              }
            }
LAB_41d8a7dc:
          } while (-1 < __stream->_flags << 0x1b);
          iVar4 = local_44;
        }
        free(local_34);
        fclose(__stream);
      }
      piVar14 = (int *)(*local_50 + iVar4);
      pvVar21 = *(void **)(*local_50 + iVar4);
      iVar4 = iVar4 + 8;
      puVar22 = puVar22 + iVar17;
    } while (pvVar21 != (void *)0x0);
    __key = local_3c;
  }
  psVar19 = &DAT_41e61828;
  do {
    while( true ) {
      local_30[0] = *psVar19;
      pvVar21 = tfind(__key,(void **)&DAT_41e6449c,(__compar_fn_t)&LAB_41d896dc_1);
      if (pvVar21 != (void *)0x0) break;
      psVar20 = psVar19 + 8;
      FUN_41d8a36c(psVar19,0);
      psVar19 = psVar20;
      if (psVar20 == &DAT_41e619a8) goto LAB_41d8a84c;
    }
    psVar19 = psVar19 + 8;
  } while (psVar19 != &DAT_41e619a8);
LAB_41d8a84c:
  __s = "UCS4//";
  do {
    pvVar21 = rawmemchr(__s,0);
    pvVar8 = rawmemchr((void *)((int)pvVar21 + 1),0);
    iVar4 = FUN_41d8a40c(__s);
    if (iVar4 == 0) {
      FUN_41d8a650(__s,(void *)((int)pvVar21 + 1),(char *)((int)pvVar8 + 1));
    }
    __s = (char *)((int)pvVar8 + 1);
  } while (*(char *)((int)pvVar8 + 1) != '\0');
  *(undefined4 *)((undefined *)0x8 + local_60) = local_5c;
  return;
LAB_41d8a8dc:
  *pbVar10 = (byte)*(undefined4 *)(&DAT_41e31a8c + iVar9 * 4);
  bVar2 = pbVar10[1];
  iVar9 = (int)(short)(ushort)bVar2;
  pbVar10 = pbVar10 + 1;
  if (bVar2 == 0) goto LAB_41d8a7dc;
  goto LAB_41d8a8ee;
}
