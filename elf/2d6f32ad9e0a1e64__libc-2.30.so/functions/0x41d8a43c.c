// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strtol、SBORROW4、strnlen、memcpy、tfind，操作全局量 DAT_41e3238c、DAT_41e31a8c，根据条件分支处理，包含循环遍历。
// 名称：FUN_41d8a43c
// 地址：0x41d8a43c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41d8a43c(byte *param_1,void *param_2,size_t param_3,undefined4 param_4)

{
  byte bVar1;
  ushort uVar2;
  byte *pbVar3;
  size_t __n;
  void *pvVar4;
  undefined4 *puVar5;
  int iVar6;
  byte *__nptr;
  uint uVar7;
  byte *pbVar8;
  byte *pbVar9;
  byte *pbVar10;
  byte *__src;
  byte *__src_00;
  bool bVar11;
  bool bVar12;
  int local_40;
  byte *local_3c;
  void *local_38;
  undefined4 local_34;
  byte *local_30 [3];

  bVar1 = *param_1;
  iVar6 = (int)(short)(ushort)bVar1;
  uVar2 = *(ushort *)(&DAT_41e3238c + iVar6 * 2);
  while ((int)((uint)uVar2 << 0x12) < 0) {
    param_1 = param_1 + 1;
    bVar1 = *param_1;
    iVar6 = (int)(short)(ushort)bVar1;
    uVar2 = *(ushort *)(&DAT_41e3238c + iVar6 * 2);
  }
  if (bVar1 != 0) {
    pbVar8 = param_1;
    do {
      if ((int)((uint)*(ushort *)(&DAT_41e3238c + iVar6 * 2) << 0x12) < 0) {
        __src = pbVar8 + 1;
        *pbVar8 = 0;
        bVar1 = pbVar8[1];
        iVar6 = (int)(short)(ushort)bVar1;
        pbVar8 = __src;
        if ((*(ushort *)(&DAT_41e3238c + iVar6 * 2) & 0x2000) != 0) {
          do {
            pbVar8 = pbVar8 + 1;
            bVar1 = *pbVar8;
            iVar6 = (int)(short)(ushort)bVar1;
          } while ((int)((uint)*(ushort *)(&DAT_41e3238c + iVar6 * 2) << 0x12) < 0);
        }
        if (bVar1 == 0) {
          return;
        }
        pbVar10 = __src;
        while ((*(ushort *)(&DAT_41e3238c + iVar6 * 2) & 0x2000) == 0) {
          *pbVar10 = (byte)*(undefined4 *)(&DAT_41e31a8c + iVar6 * 4);
          pbVar8 = pbVar8 + 1;
          iVar6 = (int)(short)(ushort)*pbVar8;
          pbVar10 = pbVar10 + 1;
          if (*pbVar8 == 0) {
            return;
          }
        }
        __src_00 = pbVar10 + 1;
        *pbVar10 = 0;
        do {
          pbVar3 = pbVar8;
          pbVar8 = pbVar3 + 1;
          uVar7 = (uint)*pbVar8;
        } while ((int)((uint)*(ushort *)(&DAT_41e3238c + uVar7 * 2) << 0x12) < 0);
        local_38 = param_2;
        local_34 = param_4;
        if (uVar7 == 0) {
          pbVar8 = __src_00;
        }
        else {
          pbVar3 = pbVar3 + 2;
          pbVar8 = __src_00;
          while( true ) {
            pbVar9 = pbVar8;
            __nptr = pbVar3;
            pbVar8 = pbVar9 + 1;
            *pbVar9 = (byte)uVar7;
            uVar7 = (uint)*__nptr;
            if (uVar7 == 0) break;
            pbVar3 = __nptr + 1;
            if ((int)((uint)*(ushort *)(&DAT_41e3238c + uVar7 * 2) << 0x12) < 0) {
              *pbVar8 = 0;
              pbVar9 = pbVar9 + 2;
              pbVar3 = (byte *)strtol((char *)__nptr,(char **)local_30,10);
              bVar12 = local_30[0] == __nptr;
              pbVar8 = local_30[0] + -(int)__nptr;
              if (!bVar12) {
                pbVar8 = pbVar3;
              }
              bVar11 = bVar12 && SBORROW4((int)local_30[0],(int)__nptr);
              local_3c = local_30[0];
              if ((!bVar12 && pbVar3 != (byte *)0x0) && (int)pbVar8 < 0 == bVar11) {
                local_3c = pbVar3;
              }
              if ((bVar12 || pbVar3 == (byte *)0x0) || (int)pbVar8 < 0 != bVar11) {
                local_3c = (byte *)0x1;
              }
              bVar1 = pbVar10[1];
              goto joined_r0x41d8a54e;
            }
          }
        }
        pbVar9 = pbVar8 + 1;
        *pbVar8 = 0;
        local_3c = (byte *)0x1;
        bVar1 = pbVar10[1];
joined_r0x41d8a54e:
        if (bVar1 == 0) {
          return;
        }
        if (bVar1 == 0x2f) {
          param_3 = 0;
        }
        if (((((int)pbVar9 - (int)__src_00 < 4) || (pbVar9[-4] != 0x2e)) || (pbVar9[-3] != 0x73)) ||
           ((pbVar9[-2] != 0x6f || (pbVar9[-1] != 0)))) {
          local_40 = 3;
        }
        else {
          local_40 = 0;
        }
        __n = strnlen((char *)param_1,(int)__src - (int)param_1);
        iVar6 = -(__n + 8 & 0xfffffff8);
        *(undefined1 *)((int)local_30 + __n + iVar6 + -0x10) = 0;
        local_30[0] = memcpy((void *)((int)local_30 + iVar6 + -0x10),param_1,__n);
        pvVar4 = tfind(local_30,(void **)&DAT_41e6449c,(__compar_fn_t)&LAB_41d896dc_1);
        if (pvVar4 != (void *)0x0) {
          return;
        }
        puVar5 = calloc(1,(size_t)(pbVar9 + local_40 + param_3 + (0x20 - (int)param_1)));
        if (puVar5 == (undefined4 *)0x0) {
          return;
        }
        *puVar5 = puVar5 + 8;
        pvVar4 = mempcpy(puVar5 + 8,param_1,(int)__src - (int)param_1);
        puVar5[1] = pvVar4;
        pvVar4 = mempcpy(pvVar4,__src,(int)__src_00 - (int)__src);
        puVar5[2] = local_3c;
        puVar5[3] = local_34;
        puVar5[4] = pvVar4;
        if (param_3 != 0) {
          pvVar4 = mempcpy(pvVar4,local_38,param_3);
        }
        pvVar4 = mempcpy(pvVar4,__src_00,(int)pbVar9 - (int)__src_00);
        if (local_40 != 0) {
          *(undefined4 *)((int)pvVar4 + -1) = 0x6f732e;
        }
        FUN_41d8a36c(puVar5,1);
        return;
      }
      *pbVar8 = (byte)*(undefined4 *)(&DAT_41e31a8c + iVar6 * 4);
      pbVar8 = pbVar8 + 1;
      iVar6 = (int)(short)(ushort)*pbVar8;
    } while (*pbVar8 != 0);
  }
  return;
}
