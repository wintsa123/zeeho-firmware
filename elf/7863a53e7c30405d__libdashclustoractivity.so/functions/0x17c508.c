// 功能：qInitResources_upgradeimages：Qt 静态资源初始化函数（upgradeimages 资源），调用 qRegisterResourceData(1,"","","") 并返回 1。
// 名称：qInitResources_upgradeimages
// 地址：0x17c508
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* qInitResources_upgradeimages() */

undefined4 qInitResources_upgradeimages(void)

{
  qRegisterResourceData(1,"","","");
  return 1;
}
