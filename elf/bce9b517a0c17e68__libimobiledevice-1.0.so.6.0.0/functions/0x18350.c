// 功能：实现 service_send：设置、写入或发送数据；调用 idevice_connection_send，操作全局量 DAT_0002416c，根据条件分支处理，读写参数对象字段。
// 名称：service_send
// 地址：0x18350
// 组件：libimobiledevice-1.0.so.6.0.0
// 反编译器：Ghidra 12.2

undefined4 service_send(int *param_1,int param_2,int param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uVar2;

  if (((param_1 == (int *)0x0) || (*param_1 == 0)) || (param_3 == 0 || param_2 == 0)) {
    uVar2 = 0xffffffff;
  }
  else {
    iVar1 = idevice_connection_send();
    if (iVar1 + 7U < 8) {
      uVar2 = *(undefined4 *)(&DAT_0002416c + (iVar1 + 7U) * 4);
    }
    else {
      uVar2 = 0xffffff00;
    }
    if (param_4 != (undefined4 *)0x0) {
      *param_4 = 0;
    }
  }
  return uVar2;
}
