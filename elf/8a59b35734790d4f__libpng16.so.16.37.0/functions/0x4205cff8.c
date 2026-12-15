// 功能：实现 png_image_begin_read_from_memory：查询、读取或获取所需数据；调用 FUN_42057878、FUN_4205ccdc、FUN_42057f50，使用字符串 "png_image_begin_read_from_memory: incorrect P…"，并访问全局量 LAB_42059d88_1，根据条件分支处理。
// 名称：png_image_begin_read_from_memory
// 地址：0x4205cff8
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

undefined4 png_image_begin_read_from_memory(int *param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;

  if (param_1 == (int *)0x0) {
    return 0;
  }
  if (param_1[1] != 1) {
    uVar1 = FUN_42057878(param_1,"png_image_begin_read_from_memory: incorrect PNG_IMAGE_VERSION");
    return uVar1;
  }
  if (param_2 == 0 || param_3 == 0) {
    uVar1 = FUN_42057878(param_1,"png_image_begin_read_from_memory: invalid argument");
    return uVar1;
  }
  iVar2 = FUN_4205ccdc();
  if (iVar2 == 0) {
    return 0;
  }
  piVar3 = (int *)*param_1;
  piVar3[3] = param_2;
  iVar2 = *piVar3;
  piVar3[4] = param_3;
  *(undefined1 **)(iVar2 + 0x1a4) = &LAB_42059d88_1;
  *(int **)(iVar2 + 0x1a8) = param_1;
  uVar1 = FUN_42057f50(param_1,&LAB_4205b470_1,param_1);
  return uVar1;
}
