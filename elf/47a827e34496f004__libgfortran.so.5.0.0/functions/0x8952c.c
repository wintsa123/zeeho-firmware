// 功能：实现 CFI_address：处理相关业务逻辑；调用 fwrite、fprintf，使用字符串 "CFI_address: base address of C Descriptor mus…"，并访问全局量 DAT_000c49cc，根据条件分支处理。
// 名称：CFI_address
// 地址：0x8952c
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

int CFI_address(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int param2;
  int param6;
  int param4;

  iVar2 = *param_1;
  if (iVar2 == 0 && DAT_000c49cc != 0) {
    fwrite("CFI_address: base address of C Descriptor must not be NULL.\n",1,0x3c,stderr);
    iVar2 = 0;
  }
  else if (0 < (char)param_1[3]) {
    piVar3 = param_1 + 5;
    param2 = 0;
    do {
      if (DAT_000c49cc == 0) {
        param6 = *(int *)(param_2 + param2 * 4);
      }
      else {
        param4 = *piVar3;
        param6 = *(int *)(param_2 + param2 * 4);
        if (((param4 != -1) && (param4 <= param6)) || (param6 < 0)) {
          fprintf(stderr,
                  "CFI_address: subscripts[%d], is out of bounds. dv->dim[%d].extent = %d subscripts[%d] = %d.\n"
                  ,param2,param2,param4,param2,param6);
          return 0;
        }
      }
      piVar1 = piVar3 + 1;
      param2 = param2 + 1;
      piVar3 = piVar3 + 3;
      iVar2 = *piVar1 * param6 + iVar2;
    } while (param2 != (char)param_1[3]);
  }
  return iVar2;
}
