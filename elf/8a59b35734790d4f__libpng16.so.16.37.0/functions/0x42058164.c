// 功能：实现 png_get_pixel_aspect_ratio_fixed：查询、读取或获取所需数据；调用 FUN_420564a0，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：png_get_pixel_aspect_ratio_fixed
// 地址：0x42058164
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

undefined4 png_get_pixel_aspect_ratio_fixed(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 local_c [2];

  if (((param_1 == 0 || param_2 == 0) || ((*(uint *)(param_2 + 8) & 0x80) == 0)) ||
     (iVar1 = *(int *)(param_2 + 0xc0), iVar1 == 0)) {
    return 0;
  }
  iVar3 = *(int *)(param_2 + 0xc4);
  if (((iVar3 == 0) || (iVar1 < 0)) || (iVar3 < 0)) {
    return 0;
  }
  iVar1 = FUN_420564a0(local_c,iVar3,100000,iVar1);
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = local_c[0];
  }
  return uVar2;
}
