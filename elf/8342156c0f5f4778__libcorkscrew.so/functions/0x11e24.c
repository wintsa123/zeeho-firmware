// 功能：加载 symbol_table。
// 名称：load_symbol_table
// 地址：0x11e24
// 组件：libcorkscrew.so
// 反编译器：Ghidra 12.2

undefined4 * load_symbol_table(char *param_1)

{
  int __fd;
  int iVar1;
  int *__addr;
  int iVar2;
  void *__base;
  char *pcVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  undefined4 *__ptr;
  int iVar9;
  size_t __nmemb;
  uint uVar10;
  uint uVar11;
  int local_bc;
  int local_b8;
  int local_b4;
  int *local_b0;
  int local_ac;
  undefined1 auStack_90 [48];
  size_t local_60;

  __fd = open64(param_1,0);
  if (__fd < 0) {
    return (undefined4 *)0x0;
  }
  iVar1 = FUN_00012a5c(__fd,auStack_90);
  if (((iVar1 != 0) ||
      (__addr = mmap64((void *)0x0,local_60,1,2,__fd,0), __addr == (int *)0xffffffff)) ||
     (*__addr != 0x464c457f)) {
    __ptr = (undefined4 *)0x0;
    goto LAB_00011e44;
  }
  iVar1 = __addr[8];
  uVar10 = 0xffffffff;
  uVar11 = 0xffffffff;
  for (uVar6 = 0; (uVar6 & 0xffff) < (uint)*(ushort *)(__addr + 0xc); uVar6 = uVar6 + 1) {
    iVar9 = *(int *)((int)__addr + uVar6 * 0x28 + iVar1 + 4);
    if (iVar9 == 2) {
      uVar11 = uVar6;
    }
    else if (iVar9 == 0xb) {
      uVar10 = uVar6;
    }
  }
  if (((uVar11 & uVar10) == 0xffffffff) || (__ptr = malloc(8), __ptr == (undefined4 *)0x0)) {
LAB_00011e9e:
    __ptr = (undefined4 *)0x0;
  }
  else {
    iVar9 = 0;
    __ptr[1] = 0;
    if (uVar10 == 0xffffffff) {
      iVar2 = 0;
      if (uVar11 != 0xffffffff) {
        piVar8 = (int *)0x0;
        local_ac = 0;
        goto LAB_00011f54;
      }
      piVar8 = (int *)0x0;
      iVar1 = 0;
      local_bc = 0;
      local_ac = 0;
      local_b4 = 0;
      local_b0 = (int *)0x0;
    }
    else {
      iVar9 = uVar10 * 0x28 + iVar1;
      iVar7 = *(int *)((int)__addr + iVar9 + 0x10);
      iVar2 = FUN_000127b0(*(undefined4 *)((int)__addr + iVar9 + 0x14),
                           *(undefined4 *)((int)__addr + iVar9 + 0x24));
      piVar8 = (int *)(iVar7 + (int)__addr);
      local_ac = *(int *)((int)__addr + *(int *)((int)__addr + iVar9 + 0x18) * 0x28 + iVar1 + 0x10)
                 + (int)__addr;
      if (uVar11 == 0xffffffff) {
        local_bc = 0;
        local_b4 = 0;
        local_b0 = (int *)0x0;
LAB_00011f10:
        iVar9 = 0;
        for (iVar1 = 0; iVar1 < iVar2; iVar1 = iVar1 + 1) {
          if (*(short *)((int)piVar8 + iVar1 * 0x10 + 0xe) != 0) {
            iVar9 = iVar9 + 1;
          }
        }
        if (uVar11 == 0xffffffff) {
          iVar1 = 0;
          goto LAB_00011f24;
        }
      }
      else {
LAB_00011f54:
        iVar9 = uVar11 * 0x28 + iVar1;
        local_b0 = (int *)((int)__addr + *(int *)((int)__addr + iVar9 + 0x10));
        local_bc = FUN_000127b0(*(undefined4 *)((int)__addr + iVar9 + 0x14),
                                *(undefined4 *)((int)__addr + iVar9 + 0x24));
        local_b4 = *(int *)((int)__addr + *(int *)((int)__addr + iVar9 + 0x18) * 0x28 + iVar1 + 0x10
                           ) + (int)__addr;
        if (uVar10 != 0xffffffff) goto LAB_00011f10;
        iVar9 = 0;
      }
      iVar1 = 0;
      piVar5 = local_b0;
      for (iVar7 = 0; iVar7 < local_bc; iVar7 = iVar7 + 1) {
        if (((*(short *)((int)piVar5 + 0xe) != 0) && (*(char *)(local_b4 + *piVar5) != '\0')) &&
           ((piVar5[1] != 0 && (piVar5[2] != 0)))) {
          iVar1 = iVar1 + 1;
        }
        piVar5 = piVar5 + 4;
      }
    }
LAB_00011f24:
    __nmemb = iVar9 + iVar1;
    __ptr[1] = __nmemb;
    __base = malloc(__nmemb * 0xc);
    *__ptr = __base;
    if (__base == (void *)0x0) {
      free(__ptr);
      goto LAB_00011e9e;
    }
    if (uVar10 == 0xffffffff) {
      iVar1 = 0;
    }
    else {
      iVar1 = 0;
      for (iVar9 = 0; iVar9 < iVar2; iVar9 = iVar9 + 1) {
        if (*(short *)((int)piVar8 + 0xe) != 0) {
          iVar4 = iVar1 * 0xc;
          iVar1 = iVar1 + 1;
          pcVar3 = strdup((char *)(*piVar8 + local_ac));
          *(char **)((int)__base + iVar4 + 8) = pcVar3;
          iVar7 = piVar8[1];
          *(int *)((int)__base + iVar4) = iVar7;
          *(int *)((int)__base + iVar4 + 4) = piVar8[2] + iVar7;
        }
        piVar8 = piVar8 + 4;
      }
    }
    if (uVar11 != 0xffffffff) {
      for (local_b8 = 0; local_b8 < local_bc; local_b8 = local_b8 + 1) {
        if ((((*(short *)((int)local_b0 + 0xe) != 0) && (*(char *)(local_b4 + *local_b0) != '\0'))
            && (iVar9 = local_b0[1], iVar9 != 0)) && (iVar2 = local_b0[2], iVar2 != 0)) {
          iVar7 = iVar1 * 0xc;
          iVar1 = iVar1 + 1;
          pcVar3 = strdup((char *)(local_b4 + *local_b0));
          *(char **)((int)__base + iVar7 + 8) = pcVar3;
          *(int *)((int)__base + iVar7) = iVar9;
          *(int *)((int)__base + iVar7 + 4) = iVar9 + iVar2;
        }
        local_b0 = local_b0 + 4;
      }
    }
    qsort(__base,__nmemb,0xc,(__compar_fn_t)&LAB_00011df2_1);
  }
  munmap(__addr,local_60);
LAB_00011e44:
  close(__fd);
  return __ptr;
}
