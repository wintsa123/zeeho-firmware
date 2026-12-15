// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x4000、0x2000、0x404。
// 名称：FUN_0022ce34
// 地址：0x22ce34
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0022ce34(int param_1,int param_2,int param_3,int param_4)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  uint *puVar5;

  iVar3 = param_3 * 0x42 + 0x42;
  iVar2 = param_2 + 1;
  puVar1 = (uint *)(param_1 + (iVar2 + iVar3) * 4 + 0x4000);
  *puVar1 = *puVar1 | 0x2000;
  if (param_4 == 0) {
    puVar4 = (uint *)(param_1 + (param_2 + 2 + iVar3) * 4 + 0x4000);
    puVar1 = (uint *)(param_1 + (iVar3 + param_2) * 4 + 0x4000);
    *puVar4 = *puVar4 | 4;
    puVar4 = (uint *)(param_1 + ((param_3 + 2) * 0x42 + iVar2) * 4 + 0x4000);
    *puVar1 = *puVar1 | 2;
    puVar1 = (uint *)(param_1 + (param_3 * 0x42 + iVar2) * 4 + 0x4000);
    *puVar4 = *puVar4 | 1;
    *puVar1 = *puVar1 | 8;
  }
  else {
    puVar1 = (uint *)(param_1 + (param_2 + 2 + iVar3) * 4 + 0x4000);
    puVar4 = (uint *)(param_1 + (iVar3 + param_2) * 4 + 0x4000);
    *puVar1 = *puVar1 | 0x404;
    puVar5 = (uint *)(param_1 + ((param_3 + 2) * 0x42 + iVar2) * 4 + 0x4000);
    puVar1 = (uint *)(param_1 + (param_3 * 0x42 + iVar2) * 4 + 0x4000);
    *puVar4 = *puVar4 | 0x802;
    *puVar5 = *puVar5 | 0x101;
    *puVar1 = *puVar1 | 0x208;
  }
  iVar2 = (param_3 + 2) * 0x42;
  puVar1 = (uint *)(param_1 + (iVar2 + param_2 + 2) * 4 + 0x4000);
  puVar5 = (uint *)(param_1 + (iVar2 + param_2) * 4 + 0x4000);
  puVar4 = (uint *)(param_1 + (param_2 + 2 + param_3 * 0x42) * 4 + 0x4000);
  *puVar1 = *puVar1 | 0x20;
  puVar1 = (uint *)(param_1 + (param_2 + param_3 * 0x42) * 4 + 0x4000);
  *puVar5 = *puVar5 | 0x10;
  *puVar4 = *puVar4 | 0x80;
  *puVar1 = *puVar1 | 0x40;
  return;
}
