// 功能：一次性初始化设备随机数文件描述符：以 O_CLOEXEC 打开 /dev/urandom，失败则无标志重试，仍失败则 abort；随后用 fcntl 设置 FD_CLOEXEC，设置失败同样终止。
// 名称：FUN_0056ad96
// 地址：0x56ad96
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0056ad96(void)

{
  int iVar1;

  DAT_00688164 = open64("/dev/urandom",0x80000);
  if (DAT_00688164 == -1) {
    DAT_00688164 = open64("/dev/urandom",0);
    if (DAT_00688164 == -1) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
  }
  iVar1 = fcntl64(DAT_00688164,2,1);
  if (iVar1 == -1) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  return;
}
