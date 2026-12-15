// 功能：实现 png_image_begin_read_from_stdio：查询、读取或获取所需数据；调用 FUN_0001b842、FUN_00017790、FUN_00017168，使用字符串 "png_image_begin_read_from_stdio: invalid argu…"，并访问全局量 LAB_0001a47c_1，根据条件分支处理。
// 名称：png_image_begin_read_from_stdio
// 地址：0x1ba6c
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

undefined4
png_image_begin_read_from_stdio
          (undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;

  if (param_1 == (undefined4 *)0x0) {
    return 0;
  }
  if (param_1[1] == 1) {
    if (param_2 != 0) {
      iVar1 = FUN_0001b842();
      if (iVar1 == 0) {
        return 0;
      }
      *(int *)(*(int *)*param_1 + 0x1a8) = param_2;
      uVar2 = FUN_00017790(param_1,&LAB_0001a47c_1,param_1,param_4);
      return uVar2;
    }
    pcVar3 = "png_image_begin_read_from_stdio: invalid argument";
  }
  else {
    pcVar3 = "png_image_begin_read_from_stdio: incorrect PNG_IMAGE_VERSION";
  }
  uVar2 = FUN_00017168(param_1,pcVar3,param_3,param_4);
  return uVar2;
}
