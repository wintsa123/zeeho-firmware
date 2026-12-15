// 功能：实现 xmlCatalogIsEmpty：检查条件或比较数据并返回判断结果；调用 xmlHashSize，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：xmlCatalogIsEmpty
// 地址：0x7e358
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

uint xmlCatalogIsEmpty(int *param_1)

{
  int iVar1;
  uint uVar2;

  if (param_1 == (int *)0x0) {
    return 0xffffffff;
  }
  if (*param_1 == 1) {
    iVar1 = param_1[0xf];
    if (iVar1 == 0) {
      return 1;
    }
    if (*(int *)(iVar1 + 0xc) - 1U < 2) {
      return (uint)(*(int *)(iVar1 + 8) == 0);
    }
    uVar2 = 0xffffffff;
  }
  else {
    if ((param_1[0xd] == 0) || (iVar1 = xmlHashSize(), iVar1 == 0)) {
      return 1;
    }
    uVar2 = iVar1 >> 0x1f;
  }
  return uVar2;
}
