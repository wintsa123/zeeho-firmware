// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009f8f8、FUN_0009b8a8、FUN_0009cab8、FUN_0009f90e、FUN_00020326，使用字符串 "cms_env.c"，根据条件分支处理，返回处理结果。
// 名称：FUN_0009b96e
// 地址：0x9b96e
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_0009b96e(undefined4 param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_0009f8f8();
  if (((iVar1 == 0) || (iVar2 = FUN_0009b8a8(iVar1), iVar2 == 0)) ||
     (iVar2 = FUN_0009cab8(*(undefined4 *)(iVar2 + 0xc),param_1,0,0), iVar2 == 0)) {
    if (iVar1 != 0) {
      FUN_0009f90e(iVar1);
    }
    FUN_00020326(0x2e,0x7c,0x41,"cms_env.c",0x8a);
    iVar1 = 0;
  }
  return iVar1;
}
