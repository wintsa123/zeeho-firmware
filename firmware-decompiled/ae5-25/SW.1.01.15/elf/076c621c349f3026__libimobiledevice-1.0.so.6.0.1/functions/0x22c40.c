// 功能：功能未能确认；可见对 recv、__errno_location 的调用。
// 名称：FUN_00022c40
// 地址：0x22c40
// 组件：libimobiledevice-1.0.so.6.0.1
// 反编译器：Ghidra 12.2

int FUN_00022c40(int param_1,void *param_2,size_t param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  int *piVar2;

  iVar1 = FUN_00022a18(param_1,0,param_5);
  if (0 < iVar1) {
    iVar1 = recv(param_1,param_2,param_3,param_4);
    if (iVar1 == 0) {
      if (DAT_000394bc < 3) {
        iVar1 = -0x68;
      }
      else {
        fprintf(stderr,"%s: fd=%d recv returned 0\n","socket_receive_timeout",param_1);
        iVar1 = -0x68;
      }
    }
    else if (iVar1 < 0) {
      piVar2 = __errno_location();
      return -*piVar2;
    }
  }
  return iVar1;
}
