// 功能：qInitResources_setupres：Qt 静态资源初始化入口，调用 qRegisterResourceData 注册 setupres 资源（空名称占位）。
// 名称：qInitResources_setupres
// 地址：0xa3bec
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* qInitResources_setupres() */

undefined4 qInitResources_setupres(void)

{
  qRegisterResourceData(1,"","","");
  return 1;
}
