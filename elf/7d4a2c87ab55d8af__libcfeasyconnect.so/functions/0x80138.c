// 功能：Qt 静态资源初始化：以空数据调用 qRegisterResourceData 并返回成功。
// 名称：qInitResources_res
// 地址：0x80138
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* qInitResources_res() */

undefined4 qInitResources_res(void)

{
  qRegisterResourceData(1,"","","");
  return 1;
}
