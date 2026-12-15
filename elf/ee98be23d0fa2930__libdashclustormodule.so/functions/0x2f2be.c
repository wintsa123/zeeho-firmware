// 功能：QList 节点拷贝辅助（供 QList::prepend 使用）：分配 0x28 字节节点并复制 40 字节元素内容，把节点指针写入 *param_1。
// 名称：FUN_0002f2be
// 地址：0x2f2be
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

void FUN_0002f2be(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  puVar1 = operator_new(0x28);
  uVar2 = param_2[1];
  uVar3 = param_2[2];
  uVar4 = param_2[3];
  *puVar1 = *param_2;
  puVar1[1] = uVar2;
  puVar1[2] = uVar3;
  puVar1[3] = uVar4;
  uVar2 = param_2[5];
  uVar3 = param_2[6];
  uVar4 = param_2[7];
  puVar1[4] = param_2[4];
  puVar1[5] = uVar2;
  puVar1[6] = uVar3;
  puVar1[7] = uVar4;
  uVar2 = param_2[8];
  uVar3 = param_2[9];
  *param_1 = puVar1;
  puVar1[8] = uVar2;
  puVar1[9] = uVar3;
  return;
}
