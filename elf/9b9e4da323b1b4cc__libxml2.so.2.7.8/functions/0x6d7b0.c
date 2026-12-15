// 功能：实现 __xmlGetWarningsDefaultValue：查询、读取或获取所需数据；调用 xmlIsMainThread、xmlGetGlobalState，根据条件分支处理，返回处理结果。
// 名称：__xmlGetWarningsDefaultValue
// 地址：0x6d7b0
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 * __xmlGetWarningsDefaultValue(void)

{
  int iVar1;
  undefined4 *puVar2;

  iVar1 = xmlIsMainThread();
  if (iVar1 == 0) {
    iVar1 = xmlGetGlobalState();
    puVar2 = (undefined4 *)(iVar1 + 0x194);
  }
  else {
    puVar2 = &xmlGetWarningsDefaultValue;
  }
  return puVar2;
}
