// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0002ff8c、memset，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0003001c
// 地址：0x3001c
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

void FUN_0003001c(int param_1,void *param_2)

{
  int iVar1;
  undefined1 *puVar2;
  uint uVar3;
  uint uVar4;
  undefined1 local_21;
  undefined1 auStack_20 [8];

  uVar3 = 0;
  puVar2 = auStack_20;
  do {
    if (uVar3 < 4) {
      iVar1 = 0x14;
    }
    else {
      iVar1 = 0x10;
    }
    uVar4 = ~uVar3;
    uVar3 = uVar3 + 1;
    *puVar2 = (char)(*(uint *)((int)param_2 + iVar1 + 4) >> ((uVar4 & 3) << 3));
    puVar2 = puVar2 + 1;
  } while (uVar3 != 8);
  local_21 = 0x80;
  FUN_0002ff8c(param_2,&local_21,1);
  uVar3 = *(uint *)((int)param_2 + 0x14);
  while ((uVar3 & 0x1f8) != 0x1c0) {
    local_21 = 0;
    FUN_0002ff8c(param_2,&local_21,1);
    uVar3 = *(uint *)((int)param_2 + 0x14);
  }
  FUN_0002ff8c(param_2,auStack_20,8);
  puVar2 = (undefined1 *)(param_1 + -1);
  uVar3 = 0;
  do {
    uVar4 = uVar3 + 1;
    puVar2 = puVar2 + 1;
    *puVar2 = (char)(*(uint *)((int)param_2 + (uVar3 & 0xfffffffc)) >> ((~uVar3 & 3) << 3));
    uVar3 = uVar4;
  } while (uVar4 != 0x14);
  memset(param_2,0,0x5c);
  return;
}
