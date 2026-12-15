// 功能：通过过程链接表转发对 QHashData::freeNode 的调用。
// 名称：freeNode
// 地址：0x12374
// 组件：libqevdevtouchplugin.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QHashData::freeNode(void *param_1)

{
  freeNode(param_1);
  return;
}
