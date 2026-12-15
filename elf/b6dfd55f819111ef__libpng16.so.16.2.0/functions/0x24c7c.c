// 功能：实现 png_image_write_to_file：设置、写入或发送数据；调用 fopen、__errno_location、png_image_write_to_stdio、fclose、remove，使用字符串 "png_image_write_to_file: invalid argument"，根据条件分支处理，读写参数对象字段。
// 名称：png_image_write_to_file
// 地址：0x24c7c
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

undefined4
png_image_write_to_file
          (int param_1,char *param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
          undefined4 param_6)

{
  FILE *__stream;
  int iVar1;
  int *piVar2;
  char *pcVar3;
  undefined4 uVar4;

  if (param_1 == 0) {
    return 0;
  }
  if (*(int *)(param_1 + 4) == 1) {
    if (param_2 == (char *)0x0) {
      pcVar3 = "png_image_write_to_file: invalid argument";
    }
    else {
      uVar4 = param_3;
      __stream = fopen(param_2,"wb");
      if (__stream == (FILE *)0x0) {
        piVar2 = __errno_location();
        iVar1 = *piVar2;
      }
      else {
        iVar1 = png_image_write_to_stdio(param_1,__stream,param_3,param_4,param_5,param_6,uVar4);
        if (iVar1 == 0) {
          fclose(__stream);
          remove(param_2);
          return 0;
        }
        iVar1 = fflush(__stream);
        if ((iVar1 == 0) && (iVar1 = ferror(__stream), iVar1 == 0)) {
          iVar1 = fclose(__stream);
          if (iVar1 == 0) {
            return 1;
          }
          piVar2 = __errno_location();
          iVar1 = *piVar2;
        }
        else {
          piVar2 = __errno_location();
          iVar1 = *piVar2;
          fclose(__stream);
        }
        remove(param_2);
      }
      pcVar3 = strerror(iVar1);
    }
  }
  else {
    pcVar3 = "png_image_write_to_file: incorrect PNG_IMAGE_VERSION";
  }
  uVar4 = FUN_00017168(param_1,pcVar3);
  return uVar4;
}
