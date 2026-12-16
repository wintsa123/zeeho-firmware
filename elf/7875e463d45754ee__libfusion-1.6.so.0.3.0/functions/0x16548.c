// 功能：实现 fusion_hash_iterate：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：fusion_hash_iterate
// 地址：0x16548
// 组件：libfusion-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void fusion_hash_iterate(int param_1,code *param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;

  if (*(int *)(param_1 + 0x10) < 1) {
    return;
  }
  iVar5 = 0;
  do {
    puVar4 = *(undefined4 **)(*(int *)(param_1 + 0x18) + iVar5 * 4);
    while (puVar4 != (undefined4 *)0x0) {
      uVar3 = *puVar4;
      puVar1 = puVar4 + 1;
      puVar4 = (undefined4 *)puVar4[2];
      iVar2 = (*param_2)(param_1,uVar3,*puVar1,param_3);
      if (iVar2 != 0) {
        return;
      }
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 < *(int *)(param_1 + 0x10));
  return;
}
