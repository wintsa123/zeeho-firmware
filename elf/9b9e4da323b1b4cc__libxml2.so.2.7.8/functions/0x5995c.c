// 功能：实现 xmlXPathNextNamespace：处理相关业务逻辑；调用 xmlGetNsList，操作全局量 DAT_000d64f0，根据条件分支处理，包含循环遍历。
// 名称：xmlXPathNextNamespace
// 地址：0x5995c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined * xmlXPathNextNamespace(int param_1,undefined *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;

  if (param_1 != 0) {
    puVar3 = *(undefined4 **)(param_1 + 0xc);
    if (puVar3 == (undefined4 *)0x0) {
      return (undefined *)0x0;
    }
    if (*(int *)(puVar3[1] + 4) == 1) {
      iVar4 = puVar3[0x1e];
      if ((iVar4 == 0) && (param_2 != &DAT_000d64f0)) {
        uVar1 = xmlGetNsList(*puVar3);
        iVar4 = *(int *)(param_1 + 0xc);
        puVar3[0x1e] = uVar1;
        *(undefined4 *)(iVar4 + 0x7c) = 0;
        if (*(int *)(iVar4 + 0x78) != 0) {
          while (*(int *)(*(int *)(iVar4 + 0x78) + *(int *)(iVar4 + 0x7c) * 4) != 0) {
            *(int *)(iVar4 + 0x7c) = *(int *)(iVar4 + 0x7c) + 1;
          }
        }
        return &DAT_000d64f0;
      }
      if (0 < (int)puVar3[0x1f]) {
        iVar2 = puVar3[0x1f] + -1;
        puVar3[0x1f] = iVar2;
        return *(undefined **)(iVar4 + iVar2 * 4);
      }
      if (iVar4 != 0) {
        (*xmlFree)(iVar4);
      }
      *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x78) = 0;
      return (undefined *)0x0;
    }
  }
  return (undefined *)0x0;
}
