// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QString::fromLatin1_helper，读写参数对象字段，返回处理结果。
// 名称：FUN_0001479a
// 地址：0x1479a
// 组件：libibusplatforminputcontextplugin.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_0001479a(undefined4 *param_1,int param_2,char *param_3)

{
  undefined4 uVar1;

  uVar1 = QString::fromLatin1_helper(param_3,param_2);
  *param_1 = uVar1;
  return param_1;
}
