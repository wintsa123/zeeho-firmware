// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001b314
// 地址：0x1b314
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0001b314(int param_1)

{
  short *psVar1;
  uint uVar2;
  uint uVar3;
  short sVar4;
  short *psVar5;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined2 local_1c;

  uVar3 = (uint)*(ushort *)(param_1 + 0x32);
  sVar4 = *(short *)(*(int *)(param_1 + 0xc) + 0x26);
  local_24 = 0x200021;
  uStack_20 = 0x1c001e;
  if (4 < uVar3) {
    uVar3 = 5;
  }
  local_1c = 0x1a;
  psVar5 = *(short **)(param_1 + 8);
  if (*(int *)(param_1 + 0x24) != 0) {
    sVar4 = sVar4 + -10;
  }
  if (sVar4 < 0x21) {
    sVar4 = 0x21;
  }
  *psVar5 = sVar4;
  memcpy(psVar5 + 1,&local_24,uVar3 << 1);
  uVar2 = (uint)*(ushort *)(param_1 + 0x32);
  uVar3 = uVar3 + 1;
  if (uVar3 <= uVar2) {
    psVar1 = psVar5 + uVar3;
    do {
      *psVar1 = 0x17;
      uVar3 = uVar3 + 1;
      uVar2 = (uint)*(ushort *)(param_1 + 0x32);
      psVar1 = psVar1 + 1;
    } while ((int)uVar3 <= (int)uVar2);
  }
  if (*(char *)(param_1 + 0x36) != '\0') {
    psVar5[uVar2] = 0;
  }
  return;
}
