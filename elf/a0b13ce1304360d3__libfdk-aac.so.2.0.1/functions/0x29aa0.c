// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00099df8，操作全局量 UNK_000b10f6、UNK_000b1116，根据条件分支处理，包含循环遍历。
// 名称：FUN_00029aa0
// 地址：0x29aa0
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_00029aa0(uint *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  undefined2 *puVar3;
  uint uVar4;
  undefined2 *puVar5;
  uint uVar6;

  uVar2 = param_1[1];
  uVar4 = 8 - uVar2;
  if ((int)uVar4 < 1) {
    uVar4 = *param_1;
    uVar6 = 0;
  }
  else {
    if (uVar4 == 0x20) {
      uVar6 = 0;
    }
    else {
      uVar6 = *param_1 << (uVar4 & 0xff);
    }
    uVar4 = FUN_00099df8();
    uVar2 = param_1[1] + 0x20;
    *param_1 = uVar4;
  }
  param_1[1] = uVar2 - 8;
  puVar3 = (undefined2 *)(param_2 + -2);
  iVar1 = ((uVar4 >> (uVar2 - 8 & 0xff) | uVar6) & 0xff) * 0x20;
  puVar5 = (undefined2 *)(&UNK_000b10f6 + iVar1);
  do {
    puVar5 = puVar5 + 1;
    puVar3 = puVar3 + 1;
    *puVar3 = *puVar5;
  } while ((undefined2 *)(&UNK_000b1116 + iVar1) != puVar5);
  return;
}
