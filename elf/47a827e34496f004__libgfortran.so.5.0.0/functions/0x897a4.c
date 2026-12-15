// 功能：实现 CFI_establish：处理相关业务逻辑；调用 fwrite、fprintf、rank、variable、NULL，使用字符串 "CFI_establish: C descriptor is NULL. "，并访问全局量 DAT_000c49cc，根据条件分支处理。
// 名称：CFI_establish
// 地址：0x897a4
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4
CFI_establish(int *param_1,int param_2,int param_3,uint param_4,int param_5,byte param_6,int param_7
             )

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  int param3;

  iVar2 = DAT_000c49cc;
  param3 = (int)(char)param_6;
  if (DAT_000c49cc != 0) {
    if (param_1 == (int *)0x0) {
      fwrite("CFI_establish: C descriptor is NULL.\n",1,0x25,stderr);
      return 10;
    }
    if (0xf < param_6) {
      fprintf(stderr,"CFI_establish: Rank must be between 0 and %d, 0 < rank (0 !< %d).\n",0xf,
              param3);
      return 5;
    }
    if ((*(char *)((int)param_1 + 0xd) == '\x01') && (*param_1 != 0)) {
      fprintf(stderr,
              "CFI_establish: If the C Descriptor represents an allocatable variable (dv->attribute = %d), its base address must be NULL (dv->base_addr = NULL).\n"
              ,1);
      return 10;
    }
    if (param_2 != 0 && param_3 == 1) {
      fprintf(stderr,
              "CFI_establish: If base address is not NULL (base_addr != NULL), the established C descriptor is for a nonallocatable entity (attribute != %d).\n"
              ,1);
      return 7;
    }
  }
  *param_1 = param_2;
  if ((param_4 == 0x405) ||
     (param_4 == 0xffffffff || (param_4 == 6 || (param_4 & 0xfffffffb) == 0x101))) {
    param_1[1] = param_5;
  }
  else {
    uVar5 = param_4 >> 8;
    if (uVar5 == 10) {
      uVar5 = 0x40;
    }
    if ((param_4 & 0xff) == 4) {
      uVar5 = uVar5 << 1;
    }
    param_1[1] = uVar5;
  }
  *(byte *)(param_1 + 3) = param_6;
  *(char *)((int)param_1 + 0xd) = (char)param_3;
  *(short *)((int)param_1 + 0xe) = (short)param_4;
  param_1[2] = 1;
  if (0 < param3 && param_2 != 0) {
    if (param_7 == 0 && iVar2 != 0) {
      fprintf(stderr,
              "CFI_establish: Extents must not be NULL (extents != NULL) if rank (= %d) > 0 nd base addressis not NULL (base_addr != NULL).\n"
              ,param3);
      return 8;
    }
    iVar2 = 0;
    piVar3 = param_1;
    piVar4 = (int *)(param_7 + -4);
    do {
      while( true ) {
        piVar3[4] = (uint)(param_3 != 0);
        piVar1 = piVar4 + 1;
        piVar3[5] = *piVar1;
        if (iVar2 == 0) break;
        iVar2 = iVar2 + 1;
        piVar3[6] = *piVar4 * param_1[1];
        piVar3 = piVar3 + 3;
        piVar4 = piVar1;
        if (param3 <= iVar2) {
          return 0;
        }
      }
      iVar2 = 1;
      piVar3 = piVar3 + 3;
      param_1[6] = param_1[1];
      piVar4 = piVar1;
    } while (1 < param3);
  }
  return 0;
}
