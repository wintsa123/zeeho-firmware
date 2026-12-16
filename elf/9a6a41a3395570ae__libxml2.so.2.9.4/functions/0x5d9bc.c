// 功能：实现 htmlEntityValueLookup：查询、读取或获取所需数据；操作全局量 DAT_000f3c4c、DAT_000f3c40，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：htmlEntityValueLookup
// 地址：0x5d9bc
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined * htmlEntityValueLookup(uint param_1)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;

  iVar2 = 0;
  uVar1 = 0x22;
  puVar3 = &DAT_000f3c4c;
  while (uVar1 < param_1) {
    iVar2 = iVar2 + 1;
    if (iVar2 == 0xfd) {
      return (undefined *)0x0;
    }
    uVar1 = *puVar3;
    puVar3 = puVar3 + 3;
  }
  if (param_1 < uVar1) {
    return (undefined *)0x0;
  }
  return &DAT_000f3c40 + iVar2 * 0xc;
}
