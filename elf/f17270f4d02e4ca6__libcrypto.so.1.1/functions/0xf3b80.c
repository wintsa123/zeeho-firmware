// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffffffff、0x100。
// 名称：FUN_000f3b80
// 地址：0xf3b80
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_000f3b80(uint *param_1,int param_2,int param_3)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 uVar4;
  undefined1 *puVar5;
  int iVar6;
  uint uVar7;

  uVar7 = 0;
  if (param_3 != 0) {
    param_3 = param_3 + -1;
    uVar7 = 0xffffffff;
  }
  puVar5 = (undefined1 *)(param_2 + param_3);
  iVar6 = 0x10;
  do {
    uVar4 = *puVar5;
    iVar6 = iVar6 + -1;
    puVar1 = puVar5 + 0x40;
    puVar2 = puVar5 + 0x80;
    puVar3 = puVar5 + 0xc0;
    puVar5 = puVar5 + 0x100;
    *param_1 = CONCAT13(*puVar3,CONCAT12(*puVar2,CONCAT11(*puVar1,uVar4))) & uVar7;
    param_1 = param_1 + 1;
  } while (iVar6 != 0);
  return;
}
