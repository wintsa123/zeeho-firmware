// 功能：实现 ENGINE_get_default_DSA：查询、读取或获取所需数据；操作全局量 LAB_000e65ec、DAT_003727ac，返回处理结果。
// 名称：ENGINE_get_default_DSA
// 地址：0x1cdc70
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ENGINE * ENGINE_get_default_DSA(void)

{
  ENGINE *pEVar1;

  pEVar1 = (ENGINE *)(*(code *)&LAB_000e65ec)(&DAT_003727ac,1);
  return pEVar1;
}
