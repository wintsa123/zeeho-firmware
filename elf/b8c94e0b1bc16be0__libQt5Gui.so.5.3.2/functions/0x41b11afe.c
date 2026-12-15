// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41b11af0、operator_delete、QListData::erase，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41b11afe
// 地址：0x41b11afe
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41b11afe(undefined4 *param_1,void **param_2)

{
  undefined2 uVar1;
  uint *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;

  FUN_41b11af0(param_2);
  puVar3 = *(undefined4 **)((int)*param_2 + *(int *)((int)*param_2 + 0xc) * 4 + 0xc);
  uVar1 = *(undefined2 *)(puVar3 + 1);
  *param_1 = *puVar3;
  *(undefined2 *)(param_1 + 1) = uVar1;
  FUN_41b11af0(param_2);
  puVar2 = *param_2;
  uVar4 = puVar2[3];
  if (*puVar2 < 2) {
    puVar2 = puVar2 + uVar4 + 3;
  }
  else {
    uVar5 = puVar2[2];
    FUN_41b11af0(param_2);
    puVar2 = (uint *)((int)*param_2 + uVar4 * 4 + uVar5 * -4 + *(int *)((int)*param_2 + 8) * 4 + 0xc
                     );
  }
  if ((void *)*puVar2 != (void *)0x0) {
    operator_delete((void *)*puVar2);
  }
  QListData::erase(param_2);
  return param_1;
}
