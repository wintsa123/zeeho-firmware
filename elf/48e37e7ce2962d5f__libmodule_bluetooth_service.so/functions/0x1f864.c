// 功能：实现 btSrv_startAutoConnectionAddr：初始化、分配或创建对象并建立所需关联；调用 spbt::RG440_BlueTooth::btSrv_startAutoConnectionAddr、__android_log_print、pstBtAddr、BTSrv_startAutoConnectionAddr，使用字符串 "RG440_BlueTooth"，返回处理结果。
// 名称：btSrv_startAutoConnectionAddr
// 地址：0x1f864
// 组件：libmodule_bluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::RG440_BlueTooth::btSrv_startAutoConnectionAddr(spbt::_BTAddr*) */

void __thiscall
spbt::RG440_BlueTooth::btSrv_startAutoConnectionAddr(RG440_BlueTooth *this,_BTAddr *param_1)

{
  __android_log_print(4,"RG440_BlueTooth","[%s:%d] pstBtAddr(%x:%x:%x:%x:%x:%x)\n",
                      "btSrv_startAutoConnectionAddr",0x5d,*param_1,param_1[1],param_1[2],param_1[3]
                      ,param_1[4],param_1[5]);
  BTSrv_startAutoConnectionAddr(param_1);
  return;
}
