// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002300c、FUN_000212fc、FUN_0001ddd8、IsPowerOfTwo、FUN_0002a4d0，使用字符串 "IsPowerOfTwo(boundary)"，并访问全局量 DAT_000c0a70，根据条件分支处理。
// 名称：FUN_000230fc
// 地址：0x230fc
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_000230fc(uint param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_24;

  iVar1 = -1;
  uVar2 = 0x4032;
  if (param_3 != 0) {
    uVar2 = 0x4012;
    iVar1 = FUN_0002300c(param_3);
    if (iVar1 == -1) {
      uVar2 = 0x4032;
    }
  }
  if (DAT_000c0a70 == 0) {
    DAT_000c0a70 = FUN_000212fc();
  }
  if ((DAT_000c0a70 & DAT_000c0a70 - 1) != 0) {
    FUN_0001ddd8("IsPowerOfTwo(boundary)");
                    /* WARNING: Subroutine does not return */
    FUN_0002a4d0();
  }
  uVar2 = FUN_00020460(-DAT_000c0a70 & param_1,-DAT_000c0a70 & (DAT_000c0a70 - 1) + param_2,3,uVar2,
                       iVar1,0);
  iVar1 = FUN_00020448(uVar2,&local_24);
  if (iVar1 == 0) {
    FUN_0001b0dc(param_2);
    return 1;
  }
  FUN_00023d54("ERROR: %s failed to allocate 0x%zx (%zd) bytes at address %zx (errno: %d)\n",
               DAT_00055380,param_2,param_2,param_1,local_24);
  return 0;
}
