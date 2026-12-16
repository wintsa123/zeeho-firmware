// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QString::compare、realloc、operator_new、FUN_41ad6a76，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b15116
// 地址：0x41b15116
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41b15116(int param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  void *pvVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;

  if (((undefined4 *)*param_2 == &QArrayData::shared_null) && (*(int *)(param_1 + 0xc) == 1)) {
    puVar4 = (undefined4 *)**(undefined4 **)(param_1 + 0x10);
  }
  else {
    for (iVar5 = 0; uVar3 = *(uint *)(param_1 + 0xc), iVar5 < (int)uVar3; iVar5 = iVar5 + 1) {
      iVar1 = QString::compare(*(undefined4 *)(*(int *)(param_1 + 0x10) + iVar5 * 4),param_2,0);
      if (iVar1 == 0) {
        return *(undefined4 **)(*(int *)(param_1 + 0x10) + iVar5 * 4);
      }
    }
    puVar4 = (undefined4 *)0x0;
    if (param_3 != 0) {
      if ((uVar3 & 7) == 0) {
        pvVar2 = realloc(*(void **)(param_1 + 0x10),(uVar3 + 8 & 0xfffffff8) << 2);
        *(void **)(param_1 + 0x10) = pvVar2;
      }
      puVar4 = operator_new(0xc);
      *puVar4 = *param_2;
      FUN_41ad6a76();
      puVar4[1] = 0;
      puVar4[2] = 0;
      iVar5 = *(int *)(param_1 + 0xc);
      *(undefined4 **)(*(int *)(param_1 + 0x10) + iVar5 * 4) = puVar4;
      *(int *)(param_1 + 0xc) = iVar5 + 1;
    }
  }
  return puVar4;
}
