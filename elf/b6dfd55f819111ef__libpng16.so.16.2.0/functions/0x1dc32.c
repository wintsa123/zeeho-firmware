// 功能：实现 png_build_grayscale_palette：处理相关业务逻辑；操作全局量 DAT_000297f0、DAT_000297ff，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：png_build_grayscale_palette
// 地址：0x1dc32
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void png_build_grayscale_palette(int param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  char cVar3;
  int iVar4;

  if (param_2 != (char *)0x0) {
    if (param_1 - 1U < 8) {
      iVar4 = (int)*(short *)(&DAT_000297f0 + (param_1 - 1U) * 2);
      cVar1 = (&DAT_000297ff)[param_1];
    }
    else {
      cVar1 = '\0';
      iVar4 = 0;
    }
    cVar3 = '\0';
    for (iVar2 = 0; iVar4 != iVar2; iVar2 = iVar2 + 1) {
      *param_2 = cVar3;
      param_2[1] = cVar3;
      param_2[2] = cVar3;
      param_2 = param_2 + 3;
      cVar3 = cVar3 + cVar1;
    }
  }
  return;
}
