// 功能：实现 png_get_hIST：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：png_get_hIST
// 地址：0x4205885c
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

undefined4 png_get_hIST(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;

  uVar1 = 0;
  if ((param_1 != 0 && param_2 != 0) &&
     (uVar1 = 0, ((uint)(param_3 != (undefined4 *)0x0) & *(uint *)(param_2 + 8) >> 6) != 0)) {
    uVar1 = 0x40;
    *param_3 = *(undefined4 *)(param_2 + 0xd8);
  }
  return uVar1;
}
