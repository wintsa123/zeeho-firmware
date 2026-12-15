// 功能：内部函数：作为内部辅助例程执行数据处理；调用 RAND_DRBG_get0_master、VectorUnsignedToFloat、FUN_001329ec、FUN_001325d0、FUN_001329f8，根据条件分支处理，返回处理结果。
// 名称：FUN_00132e94
// 地址：0x132e94
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00132e94(undefined4 param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint in_fpscr;
  double in_d0;
  double dVar4;

  iVar1 = RAND_DRBG_get0_master();
  uVar3 = param_2 >> 0x1f;
  if (iVar1 == 0) {
    uVar3 = 1;
  }
  if (((uVar3 == 0) && (0.0 <= in_d0)) &&
     (dVar4 = (double)VectorUnsignedToFloat
                                (*(undefined4 *)(iVar1 + 0x28),
                                 (byte)((in_fpscr & 0xfffffff) >> 0x16) & 3), in_d0 <= dVar4)) {
    FUN_001329ec();
    uVar2 = FUN_001325d0(iVar1,param_1,param_2,
                         (uint)(0.0 < in_d0 * 8.0) * (int)(longlong)(in_d0 * 8.0));
    FUN_001329f8(iVar1);
    return uVar2;
  }
  return 0;
}
