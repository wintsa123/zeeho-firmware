// 功能：实现 htmlEntityValueLookup：查询、读取或获取所需数据；操作全局量 DAT_000d3c5c，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：htmlEntityValueLookup
// 地址：0x52af8
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 * htmlEntityValueLookup(uint param_1)

{
  int iVar1;

  iVar1 = 0;
  do {
    if (param_1 <= (uint)(&DAT_000d3c5c)[iVar1 * 3]) {
      if (param_1 < (uint)(&DAT_000d3c5c)[iVar1 * 3]) {
        return (undefined4 *)0x0;
      }
      return &DAT_000d3c5c + iVar1 * 3;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 != 0xfd);
  return (undefined4 *)0x0;
}
