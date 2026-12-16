// 功能：实现 forkpty：处理相关业务逻辑；调用 openpty、close、login_tty、_exit，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：forkpty
// 地址：0x10f1c
// 组件：libutil-2.30.so
// 反编译器：Ghidra 12.2

int forkpty(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int local_18;
  int local_14 [2];

  iVar1 = openpty(&local_18,local_14,param_2,param_3,param_4);
  if (iVar1 != -1) {
    iVar1 = fork();
    if (iVar1 == -1) {
      close(local_18);
      close(local_14[0]);
      return -1;
    }
    if (iVar1 == 0) {
      close(local_18);
      iVar2 = login_tty(local_14[0]);
      iVar1 = 0;
      if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
        _exit(1);
      }
    }
    else {
      *param_1 = local_18;
      close(local_14[0]);
    }
  }
  return iVar1;
}
