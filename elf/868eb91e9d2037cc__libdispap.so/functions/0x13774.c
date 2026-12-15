// 功能：实现 DispSrv_SetUartPort：设置、写入或发送数据；调用 dispctrl::SPDispControlImpl::DispSrv_SetUartPort、__android_log_print，使用字符串 "[%s:%d] Display service is not initialized! "，根据条件分支处理，读写参数对象字段。
// 名称：DispSrv_SetUartPort
// 地址：0x13774
// 组件：libdispap.so
// 反编译器：Ghidra 12.2

/* dispctrl::SPDispControlImpl::DispSrv_SetUartPort(unsigned char) */

undefined4 dispctrl::SPDispControlImpl::DispSrv_SetUartPort(uchar param_1)

{
  char *pcVar1;
  undefined4 uVar2;

  if (*(int *)(param_1 + 4) == 0) {
    uVar2 = 0x2a1;
    pcVar1 = "[%s:%d] Display service is not initialized!\n";
  }
  else {
    uVar2 = 0x2a4;
    pcVar1 = "[%s:%d] This api is not working anymore!\n";
  }
  __android_log_print(6,"SPDispControl",pcVar1,"DispSrv_SetUartPort",uVar2);
  return 0;
}
