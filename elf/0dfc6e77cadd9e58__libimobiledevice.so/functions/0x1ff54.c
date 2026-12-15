// 功能：实现 idevice_connection_receive_timeout：查询、读取或获取所需数据；调用 debug_info_real、usbmuxd_recv_timeout、__errno_location、strerror、d，使用字符串 "internal_connection_receive_timeout"，根据条件分支处理，包含循环遍历。
// 名称：idevice_connection_receive_timeout
// 地址：0x1ff54
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

undefined4 idevice_connection_receive_timeout(int param_1,int param_2,uint param_3,uint *param_4)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  uint uVar4;

  if (param_1 != 0) {
    if (*(int **)(param_1 + 0xc) == (int *)0x0) {
      if (*(int *)(param_1 + 4) != 1) {
        debug_info_real("internal_connection_receive_timeout","src/idevice.c",0x1b5,
                        "Unknown connection type %d",*(int *)(param_1 + 4),param_2);
        return 0xfffffffe;
      }
      iVar1 = usbmuxd_recv_timeout(*(undefined4 *)(param_1 + 8));
      if (-1 < iVar1) {
        return 0;
      }
      piVar2 = __errno_location();
      pcVar3 = strerror(*piVar2);
      debug_info_real("internal_connection_receive_timeout","src/idevice.c",0x1b0,
                      "ERROR: usbmuxd_recv_timeout returned %d (%s)",iVar1,pcVar3);
      if (iVar1 == -0xb) {
        return 0xfffffffc;
      }
      return 0xfffffffe;
    }
    if (**(int **)(param_1 + 0xc) != 0) {
      uVar4 = 0;
      while ((uVar4 < param_3 &&
             (iVar1 = SSL_read((SSL *)**(undefined4 **)(param_1 + 0xc),(void *)(param_2 + uVar4),
                               param_3 - uVar4), 0 < iVar1))) {
        uVar4 = uVar4 + iVar1;
      }
      debug_info_real("idevice_connection_receive_timeout","src/idevice.c",0x1cf,
                      "SSL_read %d, received %d",param_3,uVar4);
      if (uVar4 == 0) {
        *param_4 = 0;
        return 0xfffffffa;
      }
      *param_4 = uVar4;
      return 0;
    }
  }
  return 0xffffffff;
}
