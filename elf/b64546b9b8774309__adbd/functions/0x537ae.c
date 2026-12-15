// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN_00053a40，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000537ae
// 地址：0x537ae
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_000537ae(undefined1 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  uint local_c;

  puVar1 = param_2 + 7;
  iVar2 = param_2[0x17];
  *(undefined1 *)(iVar2 + (int)puVar1) = 0x80;
  local_c = iVar2 + 1;
  if (0x38 < local_c) {
    memset((void *)((int)puVar1 + local_c),0,0x40 - local_c);
    local_c = 0;
    FUN_00053a40(param_2,puVar1,1);
  }
  memset((void *)((int)puVar1 + local_c),0,0x38 - local_c);
  *(char *)(param_2 + 0x15) = (char)((uint)param_2[6] >> 0x18);
  *(char *)((int)param_2 + 0x55) = (char)((uint)param_2[6] >> 0x10);
  *(char *)((int)param_2 + 0x56) = (char)((uint)param_2[6] >> 8);
  *(char *)((int)param_2 + 0x57) = (char)param_2[6];
  *(char *)(param_2 + 0x16) = (char)((uint)param_2[5] >> 0x18);
  *(char *)((int)param_2 + 0x59) = (char)((uint)param_2[5] >> 0x10);
  *(char *)((int)param_2 + 0x5a) = (char)((uint)param_2[5] >> 8);
  *(char *)((int)param_2 + 0x5b) = (char)param_2[5];
  FUN_00053a40(param_2,param_2 + 7,1);
  param_2[0x17] = 0;
  memset(param_2 + 7,0,0x40);
  uVar3 = *param_2;
  *param_1 = (char)((uint)uVar3 >> 0x18);
  param_1[1] = (char)((uint)uVar3 >> 0x10);
  param_1[2] = (char)((uint)uVar3 >> 8);
  param_1[3] = (char)uVar3;
  uVar3 = param_2[1];
  param_1[4] = (char)((uint)uVar3 >> 0x18);
  param_1[5] = (char)((uint)uVar3 >> 0x10);
  param_1[6] = (char)((uint)uVar3 >> 8);
  param_1[7] = (char)uVar3;
  uVar3 = param_2[2];
  param_1[8] = (char)((uint)uVar3 >> 0x18);
  param_1[9] = (char)((uint)uVar3 >> 0x10);
  param_1[10] = (char)((uint)uVar3 >> 8);
  param_1[0xb] = (char)uVar3;
  uVar3 = param_2[3];
  param_1[0xc] = (char)((uint)uVar3 >> 0x18);
  param_1[0xd] = (char)((uint)uVar3 >> 0x10);
  param_1[0xe] = (char)((uint)uVar3 >> 8);
  param_1[0xf] = (char)uVar3;
  uVar3 = param_2[4];
  param_1[0x10] = (char)((uint)uVar3 >> 0x18);
  param_1[0x11] = (char)((uint)uVar3 >> 0x10);
  param_1[0x12] = (char)((uint)uVar3 >> 8);
  param_1[0x13] = (char)uVar3;
  return 1;
}
