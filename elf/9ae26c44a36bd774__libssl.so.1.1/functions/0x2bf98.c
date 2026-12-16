// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00050d34、FUN_00023f2c、FUN_00023fb4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0002bf98
// 地址：0x2bf98
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

uint FUN_0002bf98(int *param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  int local_14 [2];

  iVar2 = *(int *)(param_1[0x101] + 200);
  local_14[0] = 0;
  if (iVar2 == 0) {
    FUN_00050d34(local_14,param_1,0x5000e);
    iVar2 = *(int *)(*(int *)(param_1[0x1f] + 0x210) + 0x10);
    if (*param_1 < 0x301) {
      if ((*param_1 == 0x300) && (iVar2 << 0x1e < 0)) {
        iVar2 = FUN_00023f2c(param_2,5,1);
        if (iVar2 == 0) {
          return 0;
        }
        iVar2 = FUN_00023f2c(param_2,6,1);
        if (iVar2 == 0) {
          return 0;
        }
      }
    }
    else if (iVar2 << 0x1b < 0) {
      iVar2 = FUN_00023f2c(param_2,0x16,1);
      if (iVar2 == 0) {
        return 0;
      }
      iVar2 = FUN_00023f2c(param_2,0xee,1);
      if (iVar2 == 0) {
        return 0;
      }
      iVar2 = FUN_00023f2c(param_2,0xef,1);
      return (uint)(iVar2 != 0);
    }
    if (((-1 < local_14[0] << 0x1f) && (iVar2 = FUN_00023f2c(param_2,1), iVar2 == 0)) ||
       ((-1 < local_14[0] << 0x1e && (iVar2 = FUN_00023f2c(param_2,2,1), iVar2 == 0)))) {
      return 0;
    }
    if ((*param_1 < 0x301) || (local_14[0] << 0x1c < 0)) {
      return 1;
    }
    iVar2 = FUN_00023f2c(param_2,0x40,1);
    uVar1 = (uint)(iVar2 != 0);
  }
  else {
    uVar1 = FUN_00023fb4(param_2,iVar2,*(undefined4 *)(param_1[0x101] + 0xcc));
  }
  return uVar1;
}
