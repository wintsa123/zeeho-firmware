// 功能：qInitResources_images：Qt 静态资源初始化函数（images 资源），调用 qRegisterResourceData(1,"","","") 并返回 1。
// 名称：qInitResources_images
// 地址：0x17c4b4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* qInitResources_images() */

undefined4 qInitResources_images(void)

{
  qRegisterResourceData(1,"","","");
  return 1;
}
