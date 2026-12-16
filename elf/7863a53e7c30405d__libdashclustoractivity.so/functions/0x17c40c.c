// 功能：qInitResources_res：Qt 静态资源初始化函数（res 资源），调用 qRegisterResourceData(1,"","","") 并返回 1。
// 名称：qInitResources_res
// 地址：0x17c40c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* qInitResources_res() */

undefined4 qInitResources_res(void)

{
  qRegisterResourceData(1,"","","");
  return 1;
}
