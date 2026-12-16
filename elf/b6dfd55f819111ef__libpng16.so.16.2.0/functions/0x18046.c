// 功能：实现 png_get_sCAL_fixed：查询、读取或获取所需数据；调用 atof、FUN_00015f8c，使用字符串 "sCAL width"，根据条件分支处理，读写参数对象字段。
// 名称：png_get_sCAL_fixed
// 地址：0x18046
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

undefined4
png_get_sCAL_fixed(int param_1,int param_2,uint *param_3,undefined4 *param_4,undefined4 *param_5)

{
  char *__nptr;
  undefined4 uVar1;

  uVar1 = 0;
  if (param_1 != 0) {
    if (param_2 == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = 0;
      if ((*(uint *)(param_2 + 8) & 0x4000) != 0) {
        __nptr = *(char **)(param_2 + 0x100);
        *param_3 = (uint)*(byte *)(param_2 + 0xfc);
        atof(__nptr);
        uVar1 = FUN_00015f8c(param_1,"sCAL width");
        *param_4 = uVar1;
        atof(*(char **)(param_2 + 0x104));
        uVar1 = FUN_00015f8c(param_1,"sCAL height");
        *param_5 = uVar1;
        uVar1 = 0x4000;
      }
    }
  }
  return uVar1;
}
