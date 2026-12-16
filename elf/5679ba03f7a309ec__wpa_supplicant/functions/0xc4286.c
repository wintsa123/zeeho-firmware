// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x115、0x117。
// 名称：FUN_000c4286
// 地址：0xc4286
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

bool FUN_000c4286(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;

  iVar4 = *(int *)(param_1 + 0x14);
  if (*(int *)(param_1 + 4) == 0) {
    if (iVar4 == 0) {
      return false;
    }
    iVar1 = 0;
    iVar3 = 0;
  }
  else {
    iVar3 = 0;
    iVar1 = 0;
    for (iVar2 = 0; iVar2 < (int)(uint)*(byte *)(param_1 + 0x115); iVar2 = iVar2 + 1) {
      uVar5 = (uint)*(byte *)(*(int *)(param_1 + 4) + iVar2);
      if ((uVar5 < 0x17) && ((int)((0x400814U >> uVar5) << 0x1f) < 0)) {
        iVar1 = iVar1 + 1;
      }
      else {
        iVar3 = iVar3 + 1;
      }
    }
  }
  for (iVar2 = 0; (iVar4 != 0 && (iVar2 < (int)(uint)*(byte *)(param_1 + 0x117))); iVar2 = iVar2 + 1
      ) {
    if ((*(byte *)(iVar4 + iVar2) < 0x17) &&
       ((int)((0x400814U >> (uint)*(byte *)(iVar4 + iVar2)) << 0x1f) < 0)) {
      iVar1 = iVar1 + 1;
    }
    else {
      iVar3 = iVar3 + 1;
    }
  }
  return iVar1 != 0 && iVar3 == 0;
}
