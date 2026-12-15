// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00019b18，操作全局量 LAB_0001a374、LAB_0001a36e，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001a2e4
// 地址：0x1a2e4
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0001a2e4(int param_1)

{
  byte *pbVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint local_1c [2];

  if (param_1 == 0) {
    return;
  }
  if ((*(int *)(param_1 + 0x14) == 0) ||
     (pbVar1 = *(byte **)(*(int *)(param_1 + 0x14) + 0x1c), pbVar1 == (byte *)0x0)) {
LAB_0001a374:
    FUN_0001a2e4(*(undefined4 *)(param_1 + 0xc));
    FUN_0001a2e4(*(undefined4 *)(param_1 + 0x10));
    return;
  }
  iVar6 = *(int *)(param_1 + 0x28);
  local_1c[0] = 0;
  uVar3 = (uint)*pbVar1;
  if ((*pbVar1 & 0xfe) == 0) goto LAB_0001a36e;
  do {
    uVar5 = 0;
    uVar2 = 0;
    do {
      if (uVar2 == 0) {
        uVar5 = uVar5 + 1;
      }
      uVar2 = uVar3 & 0x80;
      pbVar1 = pbVar1 + 1;
      uVar3 = (uint)*pbVar1;
    } while ((*pbVar1 & 0xfe) != 0 || uVar2 != 0);
    if ((int)uVar5 < 1) {
      uVar3 = 0;
    }
    else {
      uVar3 = 1;
    }
    while( true ) {
      iVar4 = local_1c[0] * 0xc + 4;
      *(uint *)(iVar6 + iVar4) = uVar5 + *(int *)(iVar6 + iVar4);
      iVar4 = local_1c[0] * 0xc + 8;
      *(uint *)(iVar6 + iVar4) = *(int *)(iVar6 + iVar4) + uVar3;
      if (*pbVar1 == 0) goto LAB_0001a374;
      if ((int)((uint)pbVar1[1] << 0x18) < 0) {
        iVar4 = FUN_00019b18(pbVar1 + 1,local_1c);
        iVar6 = *(int *)(param_1 + 0x28);
      }
      else {
        iVar4 = 1;
        local_1c[0] = (uint)pbVar1[1];
      }
      pbVar1 = pbVar1 + 1 + iVar4;
      uVar3 = (uint)*pbVar1;
      if ((*pbVar1 & 0xfe) != 0) break;
LAB_0001a36e:
      uVar3 = uVar3 & 0xfe;
      uVar5 = uVar3;
    }
  } while( true );
}
