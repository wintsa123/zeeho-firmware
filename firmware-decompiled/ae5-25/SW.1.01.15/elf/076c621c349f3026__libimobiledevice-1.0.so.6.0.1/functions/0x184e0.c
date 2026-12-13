// 功能：功能未能确认；可见对 idevice_connection_receive_timeout 的调用。
// 名称：service_receive_with_timeout
// 地址：0x184e0
// 组件：libimobiledevice-1.0.so.6.0.1
// 反编译器：Ghidra 12.2

int service_receive_with_timeout(int *param_1,int param_2,int param_3,undefined4 *param_4)

{
  int iVar1;

  if (((param_1 == (int *)0x0) || (*param_1 == 0)) || (param_3 == 0 || param_2 == 0)) {
    iVar1 = -1;
  }
  else {
    iVar1 = idevice_connection_receive_timeout();
    if (iVar1 + 7U < 8) {
      iVar1 = *(int *)(&DAT_000247fc + (iVar1 + 7U) * 4);
      if ((iVar1 == 0 || iVar1 == -7) && (param_4 != (undefined4 *)0x0)) {
        *param_4 = 0;
      }
    }
    else {
      iVar1 = -0x100;
    }
  }
  return iVar1;
}
