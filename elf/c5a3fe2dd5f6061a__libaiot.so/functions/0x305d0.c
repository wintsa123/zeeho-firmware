// 功能：实现 mbedtls_mpi_mod_int：处理相关业务逻辑；调用 FUN_00038594，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：mbedtls_mpi_mod_int
// 地址：0x305d0
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

undefined4 mbedtls_mpi_mod_int(uint *param_1,int *param_2,int param_3)

{
  undefined4 uVar1;
  int extraout_r1;
  uint extraout_r1_00;
  uint uVar2;
  int iVar3;
  uint uVar4;
  bool bVar5;

  if (param_3 == 0) {
    uVar1 = 0xfffffff4;
  }
  else if (param_3 < 0) {
    uVar1 = 0xfffffff6;
  }
  else {
    uVar1 = 0;
    if (param_3 == 1) {
      *param_1 = 0;
    }
    else if (param_3 == 2) {
      *param_1 = *(uint *)param_2[2] & 1;
    }
    else {
      iVar3 = param_2[1];
      uVar2 = 0;
      while (bVar5 = iVar3 != 0, iVar3 = iVar3 + -1, bVar5) {
        uVar4 = *(uint *)(param_2[2] + iVar3 * 4);
        FUN_00038594(uVar4 >> 0x10 | uVar2 << 0x10,param_3);
        FUN_00038594(uVar4 & 0xffff | extraout_r1 << 0x10,param_3);
        uVar2 = extraout_r1_00;
      }
      if ((*param_2 < 0) && (uVar2 != 0)) {
        uVar2 = param_3 - uVar2;
      }
      uVar1 = 0;
      *param_1 = uVar2;
    }
  }
  return uVar1;
}
