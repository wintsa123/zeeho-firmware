// 功能：实现 png_get_pCAL：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0x400。
// 名称：png_get_pCAL
// 地址：0x17fe4
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

undefined4
png_get_pCAL(int param_1,int param_2,undefined4 *param_3,undefined4 *param_4,undefined4 *param_5,
            uint *param_6,uint *param_7,undefined4 *param_8,undefined4 *param_9)

{
  if (param_1 == 0) {
    return 0;
  }
  if (param_2 != 0) {
    if ((*(uint *)(param_2 + 8) & 0x400) == 0) {
      return 0;
    }
    if ((((param_3 != (undefined4 *)0x0) && (param_4 != (undefined4 *)0x0)) &&
        (param_5 != (undefined4 *)0x0)) &&
       (((param_6 != (uint *)0x0 && (param_7 != (uint *)0x0)) &&
        ((param_8 != (undefined4 *)0x0 && (param_9 != (undefined4 *)0x0)))))) {
      *param_3 = *(undefined4 *)(param_2 + 0xd0);
      *param_4 = *(undefined4 *)(param_2 + 0xd4);
      *param_5 = *(undefined4 *)(param_2 + 0xd8);
      *param_6 = (uint)*(byte *)(param_2 + 0xe4);
      *param_7 = (uint)*(byte *)(param_2 + 0xe5);
      *param_8 = *(undefined4 *)(param_2 + 0xdc);
      *param_9 = *(undefined4 *)(param_2 + 0xe0);
      return 0x400;
    }
  }
  return 0;
}
