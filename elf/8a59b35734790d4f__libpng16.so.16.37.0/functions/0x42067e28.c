// 功能：实现 png_image_write_to_file：设置、写入或发送数据；调用 fopen、__errno_location、strerror、png_image_write_to_stdio、fclose，使用字符串 "png_image_write_to_file: invalid argument"，根据条件分支处理，读写参数对象字段。
// 名称：png_image_write_to_file
// 地址：0x42067e28
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

undefined4
png_image_write_to_file
          (int param_1,char *param_2,undefined4 param_3,int param_4,undefined4 param_5,
          undefined4 param_6)

{
  undefined4 uVar1;
  FILE *__stream;
  int iVar2;
  int *piVar3;
  char *pcVar4;

  if (param_1 == 0) {
    return 0;
  }
  if (*(int *)(param_1 + 4) == 1) {
    if (param_2 == (char *)0x0 || param_4 == 0) {
      pcVar4 = "png_image_write_to_file: invalid argument";
    }
    else {
      __stream = fopen(param_2,"wb");
      if (__stream == (FILE *)0x0) {
        piVar3 = __errno_location();
        pcVar4 = strerror(*piVar3);
      }
      else {
        iVar2 = png_image_write_to_stdio(param_1,__stream,param_3,param_4,param_5,param_6);
        if (iVar2 == 0) {
          fclose(__stream);
          remove(param_2);
          return 0;
        }
        iVar2 = fflush(__stream);
        if ((iVar2 == 0) && (iVar2 = ferror(__stream), iVar2 == 0)) {
          iVar2 = fclose(__stream);
          if (iVar2 == 0) {
            return 1;
          }
          piVar3 = __errno_location();
          iVar2 = *piVar3;
        }
        else {
          piVar3 = __errno_location();
          iVar2 = *piVar3;
          fclose(__stream);
        }
        remove(param_2);
        pcVar4 = strerror(iVar2);
      }
    }
  }
  else {
    pcVar4 = "png_image_write_to_file: incorrect PNG_IMAGE_VERSION";
  }
  uVar1 = FUN_42057878(param_1,pcVar4);
  return uVar1;
}
