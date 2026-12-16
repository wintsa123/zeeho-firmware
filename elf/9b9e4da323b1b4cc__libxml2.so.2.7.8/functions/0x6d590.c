// 功能：实现 __htmlDefaultSAXHandler：处理相关业务逻辑；调用 xmlIsMainThread、xmlGetGlobalState，根据条件分支处理，返回处理结果。
// 名称：__htmlDefaultSAXHandler
// 地址：0x6d590
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined1 * __htmlDefaultSAXHandler(void)

{
  int iVar1;
  undefined1 *puVar2;

  iVar1 = xmlIsMainThread();
  if (iVar1 == 0) {
    iVar1 = xmlGetGlobalState();
    puVar2 = (undefined1 *)(iVar1 + 0xf4);
  }
  else {
    puVar2 = htmlDefaultSAXHandler;
  }
  return puVar2;
}
