// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_420fd9d0、FUN_420ffc30、FUN_420fda40、__libc_fatal，使用字符串 "The futex facility returned an unexpected err…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_420fd1f0
// 地址：0x420fd1f0
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

int FUN_420fd1f0(int param_1,int *param_2)

{
  undefined4 uVar1;
  uint uVar2;

  uVar2 = *(uint *)(param_1 + 4);
  if ((param_2 != (int *)0x0) && (*param_2 < 0)) {
    return 0x6e;
  }
  uVar1 = FUN_420fd9d0();
  uVar2 = FUN_420ffc30(param_1,uVar2 ^ 0x189,1,param_2);
  if (uVar2 < 0xfffff001) {
    FUN_420fda40(uVar1);
    return 0;
  }
  FUN_420fda40(uVar1);
  if (((uVar2 != 0xfffffff5) && (uVar2 != 0xfffffffc)) && (uVar2 != 0xffffff92)) {
                    /* WARNING: Subroutine does not return */
    __libc_fatal("The futex facility returned an unexpected error code.\n");
  }
  return -uVar2;
}
