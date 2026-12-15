// 功能：实现 __xmlDefaultSAXHandler：处理相关业务逻辑；调用 xmlIsMainThread、xmlGetGlobalState，根据条件分支处理，返回处理结果。
// 名称：__xmlDefaultSAXHandler
// 地址：0x6d694
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined ** __xmlDefaultSAXHandler(void)

{
  int iVar1;
  undefined **ppuVar2;

  iVar1 = xmlIsMainThread();
  if (iVar1 == 0) {
    iVar1 = xmlGetGlobalState();
    ppuVar2 = (undefined **)(iVar1 + 0x14);
  }
  else {
    ppuVar2 = &xmlDefaultSAXHandler;
  }
  return ppuVar2;
}
