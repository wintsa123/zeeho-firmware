// 功能：实现 png_get_gAMA：查询、读取或获取所需数据；调用 VectorSignedToFloat，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：png_get_gAMA
// 地址：0x17e3e
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

ushort png_get_gAMA(int param_1,int param_2,double *param_3)

{
  ushort uVar1;
  uint in_fpscr;
  double dVar2;

  uVar1 = 0;
  if (param_1 != 0) {
    if (param_2 == 0) {
      return 0;
    }
    uVar1 = *(ushort *)(param_2 + 0x72) & 1;
    if ((*(ushort *)(param_2 + 0x72) & 1) != 0) {
      if (param_3 != (double *)0x0) {
        dVar2 = (double)VectorSignedToFloat(*(undefined4 *)(param_2 + 0x28),
                                            (byte)(in_fpscr >> 0x16) & 3);
        *param_3 = dVar2 * 1e-05;
        return 1;
      }
      uVar1 = 0;
    }
  }
  return uVar1;
}
