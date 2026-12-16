// 功能：qInitResources_PCODE_AE5I：Qt 静态资源初始化函数（PCODE_AE5I 资源），调用 qRegisterResourceData(1,"","","") 并返回 1。
// 名称：qInitResources_PCODE_AE5I
// 地址：0x17c55c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* qInitResources_PCODE_AE5I() */

undefined4 qInitResources_PCODE_AE5I(void)

{
  qRegisterResourceData(1,"","","");
  return 1;
}
