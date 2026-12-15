// 功能：实现 DispSrv_SetUartServiceStart：初始化、分配或创建对象并建立所需关联；调用 dispctrl::SPDispControlImpl::DispSrv_SetUartServiceStart、__android_log_print，使用字符串 "[%s:%d] Display service is not initialized! "，根据条件分支处理，读写参数对象字段。
// 名称：DispSrv_SetUartServiceStart
// 地址：0x1381c
// 组件：libdispap.so
// 反编译器：Ghidra 12.2

/* dispctrl::SPDispControlImpl::DispSrv_SetUartServiceStart() */

undefined4 dispctrl::SPDispControlImpl::DispSrv_SetUartServiceStart(void)

{
  int in_r0;
  char *pcVar1;
  undefined4 uVar2;

  if (*(int *)(in_r0 + 4) == 0) {
    uVar2 = 0x2b5;
    pcVar1 = "[%s:%d] Display service is not initialized!\n";
  }
  else {
    uVar2 = 0x2b8;
    pcVar1 = "[%s:%d] This api is not working anymore!\n";
  }
  __android_log_print(6,"SPDispControl",pcVar1,"DispSrv_SetUartServiceStart",uVar2);
  return 0;
}
