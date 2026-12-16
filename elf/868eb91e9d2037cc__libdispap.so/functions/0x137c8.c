// 功能：实现 DispSrv_SetUartServiceStop：清理、释放相关资源或注销对象；调用 dispctrl::SPDispControlImpl::DispSrv_SetUartServiceStop、__android_log_print，使用字符串 "[%s:%d] Display service is not initialized! "，根据条件分支处理，读写参数对象字段。
// 名称：DispSrv_SetUartServiceStop
// 地址：0x137c8
// 组件：libdispap.so
// 反编译器：Ghidra 12.2

/* dispctrl::SPDispControlImpl::DispSrv_SetUartServiceStop() */

undefined4 dispctrl::SPDispControlImpl::DispSrv_SetUartServiceStop(void)

{
  int in_r0;
  char *pcVar1;
  undefined4 uVar2;

  if (*(int *)(in_r0 + 4) == 0) {
    uVar2 = 0x2ab;
    pcVar1 = "[%s:%d] Display service is not initialized!\n";
  }
  else {
    uVar2 = 0x2ae;
    pcVar1 = "[%s:%d] This api is not working anymore!\n";
  }
  __android_log_print(6,"SPDispControl",pcVar1,"DispSrv_SetUartServiceStop",uVar2);
  return 0;
}
