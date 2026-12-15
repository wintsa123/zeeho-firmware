// 功能：实现 png_image_begin_read_from_file：查询、读取或获取所需数据；调用 fopen、FUN_0001b842、fclose、FUN_00017790、__errno_location，使用字符串 "png_image_begin_read_from_file: invalid argum…"，并访问全局量 LAB_0001a47c_1，根据条件分支处理。
// 名称：png_image_begin_read_from_file
// 地址：0x1babc
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

undefined4
png_image_begin_read_from_file
          (undefined4 *param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  FILE *__stream;
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  int *piVar4;

  if (param_1 == (undefined4 *)0x0) {
    return 0;
  }
  if (param_1[1] == 1) {
    if (param_2 == (char *)0x0) {
      pcVar3 = "png_image_begin_read_from_file: invalid argument";
    }
    else {
      __stream = fopen(param_2,"rb");
      if (__stream != (FILE *)0x0) {
        iVar1 = FUN_0001b842(param_1);
        if (iVar1 == 0) {
          fclose(__stream);
          return 0;
        }
        piVar4 = (int *)*param_1;
        *(FILE **)(*piVar4 + 0x1a8) = __stream;
        *(byte *)(piVar4 + 5) = *(byte *)(piVar4 + 5) | 2;
        uVar2 = FUN_00017790(param_1,&LAB_0001a47c_1,param_1,param_4);
        return uVar2;
      }
      piVar4 = __errno_location();
      pcVar3 = strerror(*piVar4);
    }
  }
  else {
    pcVar3 = "png_image_begin_read_from_file: incorrect PNG_IMAGE_VERSION";
  }
  uVar2 = FUN_00017168(param_1,pcVar3);
  return uVar2;
}
