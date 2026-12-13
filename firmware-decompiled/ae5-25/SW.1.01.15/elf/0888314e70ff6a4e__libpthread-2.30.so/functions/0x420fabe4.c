// 功能：功能未能确认；可见对 __libc_fatal 的调用。
// 名称：FUN_420fabe4
// 地址：0x420fabe4
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

void FUN_420fabe4(uint *param_1)

{
  uint uVar1;
  uint uVar2;

  uVar2 = param_1[2];
  uVar1 = *param_1 & 1;
  FUN_420fa95c(uVar2,uVar1,param_1[4]);
  FUN_420faac4(uVar2,param_1[4],*param_1 >> 1 | param_1[1] << 0x1f,param_1[1] >> 1,uVar1,param_1[4])
  ;
  uVar1 = FUN_420ffc30(uVar2 + 0x28 + uVar1 * 4,param_1[4] ^ 0x81,1,0);
  if ((0xfffff000 < uVar1) && ((uVar1 + 0x16 & 0xfffffff7) != 0)) {
                    /* WARNING: Subroutine does not return */
    __libc_fatal("The futex facility returned an unexpected error code.\n");
  }
  FUN_420fa9d0(uVar2,param_1[4]);
  FUN_420f901c(param_1[3]);
  return;
}
