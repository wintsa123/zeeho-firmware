// 功能：实现 png_get_cHRM_XYZ_fixed：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段。
// 名称：png_get_cHRM_XYZ_fixed
// 地址：0x17d38
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

ushort png_get_cHRM_XYZ_fixed
                 (int param_1,int param_2,undefined4 *param_3,undefined4 *param_4,
                 undefined4 *param_5,undefined4 *param_6,undefined4 *param_7,undefined4 *param_8,
                 undefined4 *param_9,undefined4 *param_10,undefined4 *param_11)

{
  ushort uVar1;

  uVar1 = 0;
  if (param_1 != 0) {
    if (param_2 == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = *(ushort *)(param_2 + 0x72) & 2;
      if ((*(ushort *)(param_2 + 0x72) & 2) != 0) {
        if (param_3 != (undefined4 *)0x0) {
          *param_3 = *(undefined4 *)(param_2 + 0x4c);
        }
        if (param_4 != (undefined4 *)0x0) {
          *param_4 = *(undefined4 *)(param_2 + 0x50);
        }
        if (param_5 != (undefined4 *)0x0) {
          *param_5 = *(undefined4 *)(param_2 + 0x54);
        }
        if (param_6 != (undefined4 *)0x0) {
          *param_6 = *(undefined4 *)(param_2 + 0x58);
        }
        if (param_7 != (undefined4 *)0x0) {
          *param_7 = *(undefined4 *)(param_2 + 0x5c);
        }
        if (param_8 != (undefined4 *)0x0) {
          *param_8 = *(undefined4 *)(param_2 + 0x60);
        }
        if (param_9 != (undefined4 *)0x0) {
          *param_9 = *(undefined4 *)(param_2 + 100);
        }
        if (param_10 != (undefined4 *)0x0) {
          *param_10 = *(undefined4 *)(param_2 + 0x68);
        }
        if (param_11 != (undefined4 *)0x0) {
          *param_11 = *(undefined4 *)(param_2 + 0x6c);
        }
        uVar1 = 4;
      }
    }
  }
  return uVar1;
}
