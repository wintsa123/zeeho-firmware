// 功能：实现 _gfortran_st_write_done：设置、写入或发送数据；调用 FUN_0009d024、FUN_00097cbc、FUN_0009d0c0、FUN_000972c8，根据条件分支处理，读写参数对象字段。
// 名称：_gfortran_st_write_done
// 地址：0x97378
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_st_write_done(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;

  if (param_1[0x27] == 0) {
    return;
  }
  iVar1 = *(int *)(param_1[0x27] + 0xc4);
  if (iVar1 != 0) {
    if ((int)((uint)*(byte *)((int)param_1 + 0xca) << 0x1d) < 0) {
      if (*param_1 << 0xf < 0) {
        puVar3 = (undefined4 *)param_1[0x15];
        uVar2 = FUN_0009d024(iVar1,4);
        *puVar3 = uVar2;
        FUN_00097cbc(param_1[0x27]);
        return;
      }
      FUN_0009d0c0(iVar1,4);
      FUN_00097cbc(param_1[0x27]);
      return;
    }
  }
  FUN_000972c8(param_1);
  FUN_00097cbc(param_1[0x27]);
  return;
}
