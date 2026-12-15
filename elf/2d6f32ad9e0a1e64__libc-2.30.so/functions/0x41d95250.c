// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 mempcpy、builtin_strncpy、fopen、coprocessor_movefromRt、fgets_unlocked，使用字符串 "/locale.alias"，并访问全局量 DAT_41e624f4，根据条件分支处理。
// 名称：FUN_41d95250
// 地址：0x41d95250
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int FUN_41d95250(void *param_1,size_t param_2)

{
  byte *__s;
  byte bVar1;
  ushort uVar2;
  void *pvVar3;
  char *pcVar4;
  FILE *__stream;
  size_t sVar5;
  void *pvVar6;
  void *pvVar7;
  int iVar8;
  byte *pbVar9;
  void *pvVar10;
  void *pvVar11;
  uint uVar12;
  uint uVar13;
  byte *__s_00;
  int iVar14;
  void *pvVar15;
  undefined4 in_cr0;
  undefined4 in_cr13;
  char acStack_1e8 [4];
  size_t local_1e4;
  undefined4 *local_1e0;
  uint *local_1dc;
  void *local_1d8;
  uint local_1d4;
  int local_1d0;
  int local_1cc;
  size_t local_1c8;
  uint local_1c4;
  void *local_1c0;
  int local_1bc;
  byte local_1b8;
  byte local_1b7 [403];

  iVar14 = -(param_2 + 0x15 & 0xfffffff8);
  pcVar4 = mempcpy(acStack_1e8 + iVar14,param_1,param_2);
  builtin_strncpy(pcVar4,"/locale.alias",0xe);
  __stream = fopen(acStack_1e8 + iVar14,"rce");
  if (__stream == (FILE *)0x0) {
    return 0;
  }
  uVar12 = __stream->_flags;
  __stream->_flags = uVar12 | 0x8000;
  if ((uVar12 & 0x10) == 0) {
    iVar14 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    local_1dc = &DAT_41e624f4;
    local_1e0 = &DAT_41e624f4;
    local_1bc = 0;
    do {
      pcVar4 = fgets_unlocked((char *)&local_1b8,400,__stream);
      if (pcVar4 == (char *)0x0) break;
      pcVar4 = strchr((char *)&local_1b8,10);
      uVar12 = (uint)local_1b8;
      iVar8 = *(int *)((undefined *)0x14 + iVar14);
      uVar2 = *(ushort *)(iVar8 + uVar12 * 2);
      __s = &local_1b8;
      while ((int)((uint)uVar2 << 0x12) < 0) {
        __s = __s + 1;
        uVar12 = (uint)*__s;
        uVar2 = *(ushort *)(iVar8 + uVar12 * 2);
      }
      if (uVar12 != 0 && uVar12 != 0x23) {
        uVar12 = (uint)__s[1];
        __s_00 = __s + 1;
        if (uVar12 == 0) {
          uVar13 = 0;
        }
        else {
          do {
            if ((int)((uint)*(ushort *)(iVar8 + uVar12 * 2) << 0x12) < 0) {
              *__s_00 = 0;
              uVar13 = (uint)__s_00[1];
              uVar2 = *(ushort *)(iVar8 + uVar13 * 2);
              __s_00 = __s_00 + 1;
              goto joined_r0x41d9537c;
            }
            __s_00 = __s_00 + 1;
            uVar12 = (uint)*__s_00;
            uVar13 = 0;
          } while (uVar12 != 0);
        }
        while( true ) {
          uVar2 = *(ushort *)(iVar8 + uVar13 * 2);
joined_r0x41d9537c:
          if (-1 < (int)((uint)uVar2 << 0x12)) break;
          __s_00 = __s_00 + 1;
          uVar13 = (uint)*__s_00;
        }
        if (uVar13 != 0) {
          pbVar9 = __s_00 + 1;
          bVar1 = __s_00[1];
          while (uVar12 = (uint)bVar1, uVar12 != 0) {
            if ((int)((uint)*(ushort *)(iVar8 + uVar12 * 2) << 0x12) < 0) {
              if (uVar12 == 10) {
                pbVar9[1] = 10;
                *pbVar9 = 0;
              }
              else {
                *pbVar9 = 0;
              }
              break;
            }
            pbVar9 = pbVar9 + 1;
            bVar1 = *pbVar9;
          }
          local_1c4 = *local_1dc;
          uVar12 = local_1dc[1];
          if (uVar12 <= local_1c4) {
            if (uVar12 == 0) {
              sVar5 = 800;
              local_1c0 = (void *)0x64;
            }
            else {
              local_1c0 = (void *)(uVar12 << 1);
              sVar5 = uVar12 << 4;
            }
            pvVar7 = realloc(DAT_41e622a0,sVar5);
            if (pvVar7 == (void *)0x0) break;
            DAT_41e624f8 = local_1c0;
            DAT_41e622a0 = pvVar7;
          }
          sVar5 = strlen((char *)__s);
          local_1c0 = (void *)(sVar5 + 1);
          local_1c8 = strlen((char *)__s_00);
          local_1cc = local_1e0[2];
          uVar12 = local_1e0[3];
          local_1d0 = local_1cc + (int)local_1c0;
          local_1c8 = local_1c8 + 1;
          local_1d4 = local_1d0 + local_1c8;
          if (uVar12 < local_1d4) {
            if ((int)local_1c0 + local_1c8 < 0x400) {
              local_1e4 = uVar12 + 0x400;
            }
            else {
              local_1e4 = uVar12 + (int)local_1c0 + local_1c8;
            }
            local_1d8 = DAT_41e622a4;
            pvVar6 = realloc(DAT_41e622a4,local_1e4);
            pvVar7 = DAT_41e622a0;
            if (pvVar6 == (void *)0x0) break;
            if ((local_1d8 == pvVar6) || (local_1c4 == 0)) {
              pvVar3 = (void *)(local_1c4 << 3);
            }
            else {
              pvVar15 = (void *)((int)DAT_41e622a0 + (int)(local_1c4 * 8));
              iVar8 = (int)DAT_41e622a0 + 4;
              pvVar10 = DAT_41e622a0;
              do {
                pvVar11 = (void *)((int)pvVar10 + 8);
                *(int *)(iVar8 + -4) = (int)pvVar6 + (*(int *)(iVar8 + -4) - (int)local_1d8);
                *(int *)((int)pvVar10 + 4) =
                     (int)pvVar6 + (*(int *)((int)pvVar10 + 4) - (int)local_1d8);
                iVar8 = iVar8 + 8;
                pvVar10 = pvVar11;
                pvVar3 = (void *)(local_1c4 * 8);
              } while (pvVar15 != pvVar11);
            }
            local_1d8 = pvVar3;
            DAT_41e62500 = local_1e4;
            DAT_41e622a4 = pvVar6;
          }
          else {
            local_1d8 = (void *)(local_1c4 << 3);
            pvVar7 = DAT_41e622a0;
          }
          pvVar6 = local_1c0;
          local_1bc = local_1bc + 1;
          local_1c0 = DAT_41e622a4;
          pvVar6 = memcpy((void *)(local_1cc + (int)DAT_41e622a4),__s,(size_t)pvVar6);
          *(void **)((int)pvVar7 + (int)local_1d8) = pvVar6;
          iVar8 = (int)pvVar7 + (int)local_1d8;
          pvVar7 = memcpy((void *)(local_1d0 + (int)local_1c0),__s_00,local_1c8);
          DAT_41e624f4 = local_1c4 + 1;
          DAT_41e624fc = local_1d4;
          *(void **)(iVar8 + 4) = pvVar7;
        }
      }
      while ((pcVar4 == (char *)0x0 &&
             (pcVar4 = fgets_unlocked((char *)&local_1b8,400,__stream), pcVar4 != (char *)0x0))) {
        pcVar4 = strchr((char *)&local_1b8,10);
      }
    } while (-1 < __stream->_flags << 0x1b);
    fclose(__stream);
    if (local_1bc != 0) {
      qsort(DAT_41e622a0,DAT_41e624f4,8,(__compar_fn_t)&LAB_41d95240_1);
    }
  }
  else {
    fclose(__stream);
    local_1bc = 0;
  }
  return local_1bc;
}
