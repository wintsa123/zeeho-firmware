// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_mallocz、av_log、av_malloc、memset、av_freep，使用字符串 "Cannot allocate memory. "，并访问全局量 LAB_0027ae1e，根据条件分支处理。
// 名称：FUN_0027ad08
// 地址：0x27ad08
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_0027ad08(int param_1)

{
  undefined2 *puVar1;
  undefined2 *puVar3;
  undefined2 *puVar2;
  void *__s;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  size_t __n;
  int *piVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  bool bVar17;
  int *local_44;
  int *local_40;
  int local_38;

  iVar5 = *(int *)(param_1 + 600) + 0xf;
  iVar11 = *(int *)(param_1 + 0x2c8);
  iVar8 = *(int *)(param_1 + 600) + 0x1e;
  if (-1 < iVar5) {
    iVar8 = iVar5;
  }
  iVar8 = iVar8 >> 4;
  *(int *)(param_1 + 0x2c4) = iVar8;
  *(int *)(param_1 + 0x2d8) = iVar11 << 4;
  iVar5 = iVar8 + 1;
  __n = iVar11 * iVar5;
  iVar6 = iVar8 * 2 + 1;
  *(int *)(param_1 + 0x2d4) = iVar8 << 4;
  iVar10 = iVar11 * 2 * iVar6 + iVar6;
  iVar14 = __n + iVar5 * 2;
  iVar8 = iVar14 - iVar5;
  *(int *)(param_1 + 0x2d0) = iVar6;
  *(int *)(param_1 + 0x2cc) = iVar5;
  bVar17 = iVar11 << 0x1f < 0;
  *(int *)(param_1 + 0x10e4) = iVar6;
  *(size_t *)(param_1 + 0x2dc) = __n - iVar11;
  *(int *)(param_1 + 0x10e0) = iVar6;
  iVar14 = iVar14 + 1;
  *(int *)(param_1 + 0x10dc) = iVar6;
  *(int *)(param_1 + 0x10d8) = iVar6;
  if (bVar17) {
    iVar6 = iVar6 + iVar5;
  }
  *(int *)(param_1 + 0x10ec) = iVar5;
  *(int *)(param_1 + 0x10e8) = iVar5;
  local_38 = iVar10 + iVar8 * 2;
  if (bVar17) {
    local_38 = local_38 + iVar6 * 2;
  }
  iVar5 = av_mallocz(((__n - iVar11) + 1) * 4);
  *(int *)(param_1 + 0x10fc) = iVar5;
  if ((iVar5 == 0) && ((*(int *)(param_1 + 0x2dc) + 1U & 0x3fffffff) != 0)) {
    av_log(*(undefined4 *)(param_1 + 0x254),0x10,"Cannot allocate memory.\n");
    return 0xfffffff4;
  }
  iVar11 = *(int *)(param_1 + 0x2c8);
  if (iVar11 < 1) {
    iVar6 = *(int *)(param_1 + 0x2c4);
    iVar16 = *(int *)(param_1 + 0x2cc);
  }
  else {
    iVar6 = *(int *)(param_1 + 0x2c4);
    iVar15 = 0;
    iVar16 = *(int *)(param_1 + 0x2cc);
    do {
      if (0 < iVar6) {
        iVar9 = 0;
        do {
          iVar7 = iVar6 * iVar15 + iVar9;
          iVar12 = iVar16 * iVar15 + iVar9;
          iVar9 = iVar9 + 1;
          *(int *)(iVar5 + iVar7 * 4) = iVar12;
        } while (iVar9 < iVar6);
      }
      iVar15 = iVar15 + 1;
    } while (iVar15 < iVar11);
  }
  iVar15 = *(int *)(param_1 + 0x288);
  *(int *)(iVar5 + iVar6 * iVar11 * 4) = iVar16 * (iVar11 + -1) + iVar6;
  if (iVar15 == 0) goto LAB_0027ae1e;
  iVar11 = iVar14 * 4;
  iVar5 = av_mallocz(iVar11);
  *(int *)(param_1 + 0xd1c) = iVar5;
  if (iVar5 == 0) {
    if (iVar11 != 0) {
      av_log(*(undefined4 *)(param_1 + 0x254),0x10,"Cannot allocate memory.\n");
      return 0xfffffff4;
    }
    iVar5 = av_mallocz();
    *(int *)(param_1 + 0xd20) = iVar5;
    if (iVar5 == 0) goto LAB_0027b31c;
    iVar5 = av_mallocz(0);
    *(int *)(param_1 + 0xd24) = iVar5;
    if (iVar5 == 0) goto LAB_0027b32c;
    uVar4 = av_mallocz(0);
    *(undefined4 *)(param_1 + 0xd28) = uVar4;
LAB_0027b2fe:
    iVar5 = av_mallocz(0);
    *(int *)(param_1 + 0xd2c) = iVar5;
    if (iVar5 == 0) goto LAB_0027b30e;
LAB_0027b0d0:
    iVar5 = av_mallocz(iVar11);
    *(int *)(param_1 + 0xd30) = iVar5;
    if ((iVar5 == 0) && (iVar11 != 0)) {
      av_log(*(undefined4 *)(param_1 + 0x254),0x10,"Cannot allocate memory.\n");
      return 0xfffffff4;
    }
  }
  else {
    iVar5 = av_mallocz(iVar11);
    *(int *)(param_1 + 0xd20) = iVar5;
    if (iVar5 == 0) {
      if (iVar11 != 0) {
        av_log(*(undefined4 *)(param_1 + 0x254),0x10,"Cannot allocate memory.\n");
        return 0xfffffff4;
      }
LAB_0027b31c:
      iVar5 = av_mallocz(0);
      *(int *)(param_1 + 0xd24) = iVar5;
      if (iVar5 == 0) goto LAB_0027b32c;
LAB_0027b0b0:
      iVar5 = av_mallocz(iVar11);
      *(int *)(param_1 + 0xd28) = iVar5;
      if (iVar5 == 0) {
        if (iVar11 != 0) {
          av_log(*(undefined4 *)(param_1 + 0x254),0x10,"Cannot allocate memory.\n");
          return 0xfffffff4;
        }
        goto LAB_0027b2fe;
      }
    }
    else {
      iVar5 = av_mallocz(iVar11);
      *(int *)(param_1 + 0xd24) = iVar5;
      if (iVar5 != 0) goto LAB_0027b0b0;
      if (iVar11 != 0) {
        av_log(*(undefined4 *)(param_1 + 0x254),0x10,"Cannot allocate memory.\n");
        return 0xfffffff4;
      }
LAB_0027b32c:
      iVar5 = av_mallocz(0);
      *(int *)(param_1 + 0xd28) = iVar5;
      if (iVar5 == 0) goto LAB_0027b2fe;
    }
    iVar5 = av_mallocz(iVar11);
    *(int *)(param_1 + 0xd2c) = iVar5;
    if (iVar5 != 0) goto LAB_0027b0d0;
    if (iVar11 != 0) {
      av_log(*(undefined4 *)(param_1 + 0x254),0x10,"Cannot allocate memory.\n");
      return 0xfffffff4;
    }
LAB_0027b30e:
    iVar5 = av_mallocz(0);
    *(int *)(param_1 + 0xd30) = iVar5;
  }
  iVar11 = (*(int *)(param_1 + 0x2cc) + 1) * 4;
  *(int *)(param_1 + 0xd70) = *(int *)(param_1 + 0xd28) + iVar11;
  *(int *)(param_1 + 0xd78) = iVar5 + iVar11;
  *(int *)(param_1 + 0xd64) = *(int *)(param_1 + 0xd1c) + iVar11;
  *(int *)(param_1 + 0xd74) = *(int *)(param_1 + 0xd2c) + iVar11;
  *(int *)(param_1 + 0xd68) = *(int *)(param_1 + 0xd20) + iVar11;
  *(int *)(param_1 + 0xd6c) = *(int *)(param_1 + 0xd24) + iVar11;
  iVar5 = av_mallocz(__n * 2);
  *(int *)(param_1 + 0x10bc) = iVar5;
  if (iVar5 == 0 && __n * 2 != 0) {
    av_log(*(undefined4 *)(param_1 + 0x254),0x10,"Cannot allocate memory.\n");
    return 0xfffffff4;
  }
  iVar11 = __n * 4;
  iVar5 = av_mallocz(iVar11);
  *(int *)(param_1 + 0x798) = iVar5;
  if (iVar5 == 0) {
    if (iVar11 != 0) {
      av_log(*(undefined4 *)(param_1 + 0x254),0x10,"Cannot allocate memory.\n");
      return 0xfffffff4;
    }
    uVar4 = av_malloc();
    *(undefined4 *)(param_1 + 0x1848) = uVar4;
  }
  else {
    iVar5 = av_malloc(iVar11);
    *(int *)(param_1 + 0x1848) = iVar5;
    if (iVar5 != 0) {
      iVar5 = av_malloc(iVar11);
      *(int *)(param_1 + 0x184c) = iVar5;
      if (iVar5 == 0 && iVar11 != 0) {
        av_log(*(undefined4 *)(param_1 + 0x254),0x10,"Cannot allocate memory.\n");
        return 0xfffffff4;
      }
      goto LAB_0027ae1e;
    }
    if (iVar11 != 0) {
      av_log(*(undefined4 *)(param_1 + 0x254),0x10,"Cannot allocate memory.\n");
      return 0xfffffff4;
    }
  }
  uVar4 = av_malloc(0);
  *(undefined4 *)(param_1 + 0x184c) = uVar4;
LAB_0027ae1e:
  if ((*(int *)(param_1 + 0x280) == 0xd) || (*(int *)(param_1 + 0x28c) << 2 < 0)) {
    iVar14 = iVar14 * 4;
    bVar17 = iVar14 != 0;
    local_44 = (int *)(param_1 + 0xd34);
    iVar5 = param_1;
    local_40 = (int *)(param_1 + 0xdac);
    do {
      iVar11 = iVar5;
      piVar13 = local_44;
      do {
        iVar6 = av_mallocz(iVar14);
        *(int *)(iVar11 + 0xd44) = iVar6;
        if (iVar6 == 0 && bVar17) {
LAB_0027b274:
          av_log(*(undefined4 *)(param_1 + 0x254),0x10,"Cannot allocate memory.\n");
          return 0xfffffff4;
        }
        *(int *)(iVar11 + 0xd8c) = iVar6 + (*(int *)(param_1 + 0x2cc) + 1) * 4;
        iVar6 = av_mallocz(iVar14);
        *(int *)(iVar11 + 0xd48) = iVar6;
        if (iVar6 == 0 && bVar17) goto LAB_0027b274;
        iVar16 = iVar11 + 8;
        *(int *)(iVar11 + 0xd90) = iVar6 + (*(int *)(param_1 + 0x2cc) + 1) * 4;
        iVar11 = av_mallocz(__n * 2);
        piVar13[0x20] = iVar11;
        if (iVar11 == 0 && __n != 0) {
          av_log(*(undefined4 *)(param_1 + 0x254),0x10,"Cannot allocate memory.\n");
          return 0xfffffff4;
        }
        iVar11 = av_mallocz(iVar14);
        *piVar13 = iVar11;
        if (iVar11 == 0 && bVar17) {
          av_log(*(undefined4 *)(param_1 + 0x254),0x10,"Cannot allocate memory.\n");
          return 0xfffffff4;
        }
        piVar13[0x12] = iVar11 + (*(int *)(param_1 + 0x2cc) + 1) * 4;
        iVar11 = iVar16;
        piVar13 = piVar13 + 1;
      } while (iVar16 != iVar5 + 0x10);
      iVar11 = av_mallocz(__n * 2);
      piVar13 = local_40 + 1;
      *local_40 = iVar11;
      if (iVar11 == 0 && __n != 0) {
        av_log(*(undefined4 *)(param_1 + 0x254),0x10,"Cannot allocate memory.\n");
        return 0xfffffff4;
      }
      local_44 = local_44 + 2;
      iVar5 = iVar5 + 0x10;
      local_40 = piVar13;
    } while ((int *)(param_1 + 0xdb4) != piVar13);
  }
  if (*(int *)(param_1 + 0x26c) == 2) {
    iVar5 = av_mallocz(iVar10 + *(int *)(param_1 + 0x2d0) * (*(uint *)(param_1 + 0x2c8) & 1) * 2);
    *(int *)(param_1 + 0x74c) = iVar5;
    if (iVar5 == 0) {
      iVar11 = *(int *)(param_1 + 0x2d0);
      if (iVar10 + iVar11 * (*(uint *)(param_1 + 0x2c8) & 1) * 2 != 0) {
        av_log(*(undefined4 *)(param_1 + 0x254),0x10,"Cannot allocate memory.\n");
        return 0xfffffff4;
      }
    }
    else {
      iVar11 = *(int *)(param_1 + 0x2d0);
    }
    *(int *)(param_1 + 0x750) = iVar5 + iVar11 + 1;
    iVar5 = av_mallocz(__n);
    *(int *)(param_1 + 0x770) = iVar5;
    if (iVar5 == 0) {
      if (__n != 0) {
        av_log(*(undefined4 *)(param_1 + 0x254),0x10,"Cannot allocate memory.\n");
        return 0xfffffff4;
      }
      uVar4 = av_mallocz();
      *(undefined4 *)(param_1 + 0x774) = uVar4;
    }
    else {
      iVar5 = av_mallocz(__n);
      *(int *)(param_1 + 0x774) = iVar5;
      if ((iVar5 == 0) && (__n != 0)) {
        av_log(*(undefined4 *)(param_1 + 0x254),0x10,"Cannot allocate memory.\n");
        return 0xfffffff4;
      }
    }
  }
  if (((*(int *)(param_1 + 0x270) != 0) || (*(int *)(param_1 + 0x278) != 0)) ||
     (*(int *)(param_1 + 0x288) == 0)) {
    puVar1 = (undefined2 *)av_mallocz(local_38 * 2);
    *(undefined2 **)(param_1 + 0x730) = puVar1;
    if (puVar1 == (undefined2 *)0x0 && local_38 * 2 != 0) {
      av_log(*(undefined4 *)(param_1 + 0x254),0x10,"Cannot allocate memory.\n");
      return 0xfffffff4;
    }
    *(undefined2 **)(param_1 + 0x734) = puVar1 + *(int *)(param_1 + 0x2d0) + 1;
    *(undefined2 **)(param_1 + 0x738) = puVar1 + *(int *)(param_1 + 0x2cc) + 1 + iVar10;
    *(undefined2 **)(param_1 + 0x73c) = puVar1 + *(int *)(param_1 + 0x2cc) + 1 + iVar10 + iVar8;
    if (0 < local_38) {
      puVar2 = puVar1;
      do {
        puVar3 = puVar2 + 1;
        *puVar2 = 0x400;
        puVar2 = puVar3;
      } while (puVar1 + local_38 != puVar3);
    }
  }
  __s = (void *)av_mallocz(__n);
  *(void **)(param_1 + 0x76c) = __s;
  if (__n == 0 || __s != (void *)0x0) {
    memset(__s,1,__n);
    iVar8 = av_mallocz(__n + 2);
    *(int *)(param_1 + 0x768) = iVar8;
    if (iVar8 == 0 && __n != 0xfffffffe) {
      av_log(*(undefined4 *)(param_1 + 0x254),0x10,"Cannot allocate memory.\n");
      uVar4 = 0xfffffff4;
    }
    else {
      iVar8 = *(int *)(param_1 + 0x2cc) * *(int *)(param_1 + 0x2c8);
      *(undefined4 *)(param_1 + 0x1854) = *(undefined4 *)(param_1 + 0x254);
      *(undefined4 *)(param_1 + 0x185c) = *(undefined4 *)(param_1 + 0x10fc);
      *(int *)(param_1 + 0x186c) = *(int *)(param_1 + 0x2cc);
      *(undefined4 *)(param_1 + 0x1860) = *(undefined4 *)(param_1 + 0x2dc);
      *(int *)(param_1 + 0x1868) = *(int *)(param_1 + 0x2c8);
      *(int *)(param_1 + 0x1858) = param_1 + 0x94c;
      *(undefined4 *)(param_1 + 0x1864) = *(undefined4 *)(param_1 + 0x2c4);
      *(undefined4 *)(param_1 + 0x1870) = *(undefined4 *)(param_1 + 0x2d0);
      uVar4 = av_malloc(iVar8);
      *(undefined4 *)(param_1 + 0x1880) = uVar4;
      iVar8 = av_mallocz(iVar8);
      *(int *)(param_1 + 0x187c) = iVar8;
      if (*(int *)(param_1 + 0x1880) == 0 || iVar8 == 0) {
        av_freep(param_1 + 0x1880);
        av_freep(param_1 + 0x187c);
        uVar4 = 0xfffffff4;
      }
      else {
        *(undefined4 *)(param_1 + 0x1890) = *(undefined4 *)(param_1 + 0x768);
        *(undefined4 *)(param_1 + 0x1894) = *(undefined4 *)(param_1 + 0x76c);
        *(undefined4 *)(param_1 + 0x1884) = *(undefined4 *)(param_1 + 0x734);
        *(undefined4 *)(param_1 + 0x1888) = *(undefined4 *)(param_1 + 0x738);
        *(undefined4 *)(param_1 + 0x188c) = *(undefined4 *)(param_1 + 0x73c);
        *(undefined4 *)(param_1 + 0x1958) = 0x282411;
        *(int *)(param_1 + 0x195c) = param_1;
        uVar4 = 0;
      }
    }
  }
  else {
    av_log(*(undefined4 *)(param_1 + 0x254),0x10,"Cannot allocate memory.\n");
    uVar4 = 0xfffffff4;
  }
  return uVar4;
}
