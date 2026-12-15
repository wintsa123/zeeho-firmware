// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00085074、FUN_000974c8、FUN_00098b44、FUN_00086684、FUN_0008669c，使用字符串 "/dev/ptmx"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000238e0
// 地址：0x238e0
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_000238e0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_00085074("/dev/ptmx",2,param_3,param_4,param_4);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    FUN_000974c8("can\'t find free pty");
  }
  FUN_00098b44();
  FUN_00086684(iVar1);
  iVar2 = FUN_0008669c(iVar1,param_1,0xf);
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00097726("ptsname error (is /dev/pts mounted?)");
  }
  *(undefined1 *)(param_1 + 0xf) = 0;
  return iVar1;
}
