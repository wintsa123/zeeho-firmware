// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 __res_mkquery、__res_send、coprocessor_movefromRt、__dn_skipname、malloc，操作全局量 LAB_00011026、LAB_00011114，根据条件分支处理，包含循环遍历。
// 名称：FUN_00010fb0
// 地址：0x10fb0
// 组件：libnss_hesiod-2.30.so
// 反编译器：Ghidra 12.2

void * FUN_00010fb0(u_int param_1,undefined4 param_2)

{
  int iVar1;
  void *__ptr;
  u_int uVar2;
  u_int uVar3;
  u_int __size;
  undefined1 *puVar4;
  undefined1 *__dest;
  size_t __n;
  undefined4 *puVar5;
  byte *pbVar6;
  uint uVar7;
  byte *pbVar8;
  undefined1 *puVar9;
  byte *pbVar10;
  uint uVar11;
  byte *pbVar12;
  undefined1 *puVar13;
  undefined4 in_cr0;
  undefined4 in_cr13;
  int local_830;
  undefined1 auStack_828 [1024];
  byte abStack_428 [4];
  ushort local_424;
  ushort local_422;
  byte abStack_41c [1016];

  uVar7 = 0;
  iVar1 = __res_mkquery(0,param_2,param_1,0x10,0,0,0,auStack_828,0x400);
  if (-1 < iVar1) {
    iVar1 = __res_send(auStack_828,iVar1,abStack_428,0x400);
    if (iVar1 < 0) {
      puVar5 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *puVar5 = 0x6f;
      return (void *)0x0;
    }
    if (0xb < iVar1) {
      pbVar10 = abStack_428 + iVar1;
      pbVar6 = abStack_41c;
      uVar11 = (local_424 & 0xff) << 8 | (uint)(local_424 >> 8);
      if (uVar11 != 0) {
        do {
          iVar1 = __dn_skipname(pbVar6,pbVar10);
          uVar7 = uVar7 + 1;
          pbVar6 = pbVar6 + iVar1 + 4;
          if ((iVar1 < 0) || (pbVar10 < pbVar6)) goto LAB_00011026;
        } while (uVar11 != uVar7);
      }
      uVar7 = (local_422 & 0xff) << 8 | (uint)(local_422 >> 8);
      __ptr = malloc((uVar7 + 1) * 4);
      if (__ptr == (void *)0x0) {
        return (void *)0x0;
      }
      if (uVar7 != 0) {
        uVar11 = 0;
        local_830 = 0;
        do {
          iVar1 = __dn_skipname(pbVar6,pbVar10);
          if (iVar1 < 0) {
LAB_00011114:
            puVar5 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
            *puVar5 = 0x5a;
LAB_00011122:
            if (local_830 != 0) {
LAB_00011126:
              iVar1 = 0;
              puVar5 = (undefined4 *)((int)__ptr + -4);
              do {
                puVar5 = puVar5 + 1;
                iVar1 = iVar1 + 1;
                free((void *)*puVar5);
              } while (iVar1 < local_830);
            }
            goto LAB_0001113c;
          }
          pbVar8 = pbVar6 + iVar1;
          pbVar12 = pbVar8 + 10;
          if (pbVar10 < pbVar12) goto LAB_00011114;
          uVar2 = ns_get16(pbVar8);
          uVar3 = ns_get16(pbVar8 + 2);
          __size = ns_get16(pbVar8 + 8);
          if ((__size == 0) || (pbVar6 = pbVar12 + __size, pbVar10 < pbVar6)) goto LAB_00011114;
          if (param_1 == uVar3 && uVar2 == 0x10) {
            puVar4 = malloc(__size);
            *(undefined1 **)((int)__ptr + local_830 * 4) = puVar4;
            if (puVar4 == (undefined1 *)0x0) goto LAB_00011122;
            local_830 = local_830 + 1;
            puVar13 = puVar4 + __size;
            if (pbVar12 < pbVar6) {
              __n = (size_t)pbVar8[10];
              pbVar8 = pbVar8 + 0xb;
              pbVar12 = pbVar8 + __n;
              if (pbVar12 <= pbVar10) {
                puVar9 = puVar4 + __n;
                __dest = puVar4;
                puVar4 = puVar9;
                if (puVar9 <= puVar13) {
                  while (memcpy(__dest,pbVar8,__n), pbVar12 < pbVar6) {
                    pbVar8 = pbVar12 + 1;
                    __n = (size_t)*pbVar12;
                    pbVar12 = pbVar8 + __n;
                    puVar9 = puVar4 + __n;
                    if (pbVar10 < pbVar12) goto LAB_00011162;
                    __dest = puVar4;
                    puVar4 = puVar9;
                    if (puVar13 < puVar9) goto LAB_00011162;
                  }
                  goto LAB_00011108;
                }
              }
            }
            else {
LAB_00011108:
              if (pbVar6 == pbVar12) {
                *puVar4 = 0;
                goto LAB_0001106a;
              }
            }
LAB_00011162:
            puVar5 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
            *puVar5 = 0x5a;
            goto LAB_00011126;
          }
LAB_0001106a:
          uVar11 = uVar11 + 1;
        } while (uVar7 != uVar11);
        *(undefined4 *)((int)__ptr + local_830 * 4) = 0;
        if (local_830 != 0) {
          return __ptr;
        }
      }
      puVar5 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *puVar5 = 2;
LAB_0001113c:
      free(__ptr);
      return (void *)0x0;
    }
  }
LAB_00011026:
  puVar5 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  *puVar5 = 0x5a;
  return (void *)0x0;
}
