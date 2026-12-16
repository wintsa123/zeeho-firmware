// 功能：实现 png_get_iCCP：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0x1000、0x10000、0x1000000。
// 名称：png_get_iCCP
// 地址：0x17e9a
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

undefined4
png_get_iCCP(int param_1,int param_2,undefined4 *param_3,undefined4 *param_4,undefined4 *param_5,
            int *param_6)

{
  undefined4 uVar1;
  byte *pbVar2;

  uVar1 = 0;
  if (param_1 != 0) {
    if (param_2 == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = 0;
      if ((*(uint *)(param_2 + 8) & 0x1000) != 0) {
        if (param_3 == (undefined4 *)0x0) {
          uVar1 = 0;
        }
        else if (param_4 == (undefined4 *)0x0) {
          uVar1 = 0;
        }
        else if (param_5 == (undefined4 *)0x0) {
          uVar1 = 0;
        }
        else if (param_6 == (int *)0x0) {
          uVar1 = 0;
        }
        else {
          pbVar2 = *(byte **)(param_2 + 0x78);
          *param_3 = *(undefined4 *)(param_2 + 0x74);
          *param_5 = pbVar2;
          uVar1 = 0x1000;
          *param_6 = (uint)pbVar2[1] * 0x10000 + (uint)*pbVar2 * 0x1000000 + (uint)pbVar2[3] +
                     (uint)pbVar2[2] * 0x100;
          *param_4 = 0;
        }
      }
    }
  }
  return uVar1;
}
