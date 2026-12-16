// 功能：内部函数：作为内部辅助例程执行数据处理；调用 qsort，操作全局量 LAB_41f2da38_1，根据条件分支处理，包含循环遍历。
// 名称：FUN_41f2da68
// 地址：0x41f2da68
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_41f2da68(void)

{
  size_t __nmemb;
  double *__base;
  double *pdVar1;
  uint in_fpscr;
  undefined4 uVar2;
  double in_d0;
  double dVar3;
  double in_d1;
  double dVar4;
  double dVar5;
  double dVar6;
  double local_50 [4];
  undefined4 local_30;
  undefined4 uStack_2c;

  __base = local_50;
  local_50[1] = in_d0 * in_d0;
  pdVar1 = local_50;
  __nmemb = 4;
  local_30 = 0;
  uStack_2c = 0xbff00000;
  local_50[3] = in_d1 * in_d1;
  dVar6 = in_d0 * 134217729.0 + (in_d0 - in_d0 * 134217729.0);
  dVar5 = in_d1 * 134217729.0 + (in_d1 - in_d1 * 134217729.0);
  dVar3 = in_d0 - dVar6;
  dVar4 = in_d1 - dVar5;
  local_50[0] = (dVar6 * dVar6 - local_50[1]) + dVar6 * dVar3 + dVar6 * dVar3 + dVar3 * dVar3;
  local_50[2] = (dVar5 * dVar5 - local_50[3]) + dVar5 * dVar4 + dVar5 * dVar4 + dVar4 * dVar4;
  qsort(local_50,5,8,(__compar_fn_t)&LAB_41f2da38_1);
  do {
    pdVar1 = pdVar1 + 1;
    dVar3 = *pdVar1;
    dVar4 = *__base;
    dVar5 = dVar3 + dVar4;
    *pdVar1 = dVar5;
    *__base = (dVar3 - dVar5) + dVar4;
    __base = __base + 1;
    qsort(__base,__nmemb,8,(__compar_fn_t)&LAB_41f2da38_1);
    __nmemb = __nmemb - 1;
  } while (__nmemb != 0);
  uVar2 = SUB84((double)CONCAT44(uStack_2c,local_30) + local_50[3] + local_50[2] + local_50[1] +
                local_50[0],0);
  if ((in_fpscr & 0xc00000) == 0) {
    return uVar2;
  }
  return uVar2;
}
