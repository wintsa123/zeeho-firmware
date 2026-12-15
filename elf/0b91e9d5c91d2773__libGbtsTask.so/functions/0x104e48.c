// 功能：实现 hiddInitInstanceData：初始化、分配或创建对象并建立所需关联；调用 __stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：hiddInitInstanceData
// 地址：0x104e48
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void hiddInitInstanceData(undefined1 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  bool bVar5;

  param_1[0xf] = 100;
  param_1[0xd] = 1;
  iVar2 = __stack_chk_guard;
  *(undefined2 *)(param_1 + 0x342) = 0xffff;
  *param_1 = 0;
  param_1[0xc] = 0;
  param_1[0xe] = 0;
  *(undefined2 *)(param_1 + 8) = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x10] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x345] = 0;
  param_1[0x344] = 0;
  puVar3 = param_1;
  do {
    puVar3[0x348] = 0;
    puVar4 = puVar3 + 8;
    puVar3[0x349] = 0;
    *(undefined4 *)(puVar3 + 0x34c) = 0;
    uVar1 = defGlobalBdAddr._4_4_;
    puVar3 = puVar4;
  } while (puVar4 != param_1 + 0x28);
  bVar5 = iVar2 != __stack_chk_guard;
  *(undefined4 *)(param_1 + 0x18) = (undefined4)defGlobalBdAddr;
  *(undefined4 *)(param_1 + 0x1c) = uVar1;
  if (bVar5) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
