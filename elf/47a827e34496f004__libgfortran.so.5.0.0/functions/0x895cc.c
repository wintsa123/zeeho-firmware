// 功能：实现 CFI_allocate：初始化、分配或创建对象并建立所需关联；调用 fwrite、fprintf、rank、calloc，使用字符串 "CFI_allocate: C Descriptor is NULL. "，并访问全局量 DAT_000c49cc，根据条件分支处理。
// 名称：CFI_allocate
// 地址：0x895cc
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4 CFI_allocate(int *param_1,int param_2,int param_3,int param_4)

{
  int *piVar1;
  size_t __nmemb;
  void *pvVar2;
  undefined4 uVar3;
  size_t __size;
  int iVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int param2;

  iVar6 = DAT_000c49cc;
  if (DAT_000c49cc != 0) {
    if (param_1 == (int *)0x0) {
      fwrite("CFI_allocate: C Descriptor is NULL.\n",1,0x24,stderr);
      return 10;
    }
    if (*(char *)((int)param_1 + 0xd) == '\x02') {
      fwrite("CFI_allocate: The object of the C descriptor must be a pointer or allocatable variable.\n"
             ,1,0x58,stderr);
      return 7;
    }
    if (*param_1 != 0) {
      fwrite("CFI_allocate: Base address of C descriptor must be NULL.\n",1,0x39,stderr);
      return 3;
    }
  }
  param2 = (int)(char)param_1[3];
  if (*(ushort *)((int)param_1 + 0xe) == 0x405 ||
      (*(ushort *)((int)param_1 + 0xe) & 0xfffb) == 0x101) {
    param_1[1] = param_4;
  }
  if (param2 < 1) {
    __size = param_1[1];
    __nmemb = 1;
  }
  else {
    if ((iVar6 != 0) && (param_3 == 0 || param_2 == 0)) {
      fprintf(stderr,
              "CFI_allocate: If 0 < rank (= %d) upper_bounds[] and lower_bounds[], must not be NULL.\n"
              ,param2);
      return 8;
    }
    piVar8 = (int *)(param_2 + -4);
    piVar7 = (int *)(param_3 + -4);
    __size = param_1[1];
    iVar6 = 0;
    __nmemb = 1;
    piVar5 = param_1;
    do {
      piVar8 = piVar8 + 1;
      iVar4 = *piVar8;
      piVar5[4] = iVar4;
      piVar7 = piVar7 + 1;
      piVar5[5] = (*piVar7 - iVar4) + 1;
      if (iVar6 == 0) {
        param_1[6] = param_1[1];
      }
      else {
        piVar5[6] = __size * piVar5[2];
      }
      piVar1 = piVar5 + 5;
      iVar6 = iVar6 + 1;
      piVar5 = piVar5 + 3;
      __nmemb = *piVar1 * __nmemb;
    } while (iVar6 != param2);
  }
  pvVar2 = calloc(__nmemb,__size);
  *param_1 = (int)pvVar2;
  if (pvVar2 == (void *)0x0) {
    fwrite("CFI_allocate: Failure in memory allocation.\n",1,0x2c,stderr);
    uVar3 = 0xb;
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}
