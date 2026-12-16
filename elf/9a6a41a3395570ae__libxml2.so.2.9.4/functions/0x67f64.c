// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlNodeGetContent、FUN_00067d50、FUN_00067d5c，根据条件分支处理，返回处理结果。
// 名称：FUN_00067f64
// 地址：0x67f64
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 FUN_00067f64(void)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = xmlNodeGetContent();
  if ((iVar1 == 0) && (iVar1 = FUN_00067d50(), iVar1 == 0)) {
    return (int)xmlXPathNAN;
  }
  uVar2 = FUN_00067d5c(iVar1);
  (*xmlFree)(iVar1);
  return uVar2;
}
