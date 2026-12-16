// 功能：Qt 资源初始化函数：以版本 1 和空名称/根路径调用 qRegisterResourceData 注册 sysset 的静态资源数据并返回 1。
// 名称：qInitResources_sysset
// 地址：0x4212e4c8
// 组件：libsysset.so.1.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* qInitResources_sysset() */

undefined4 qInitResources_sysset(void)

{
  qRegisterResourceData(1,"","","");
  return 1;
}
