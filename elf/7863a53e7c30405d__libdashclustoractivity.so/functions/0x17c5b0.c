// 功能：qInitResources_screeninterface：Qt 静态资源初始化函数（screeninterface 资源），调用 qRegisterResourceData(1,"","","") 并返回 1。
// 名称：qInitResources_screeninterface
// 地址：0x17c5b0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* qInitResources_screeninterface() */

undefined4 qInitResources_screeninterface(void)

{
  qRegisterResourceData(1,"","","");
  return 1;
}
