// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、memcpy、av_md5_sum、FUN_000a4058，操作全局量 UNK_000c3014，根据条件分支处理，包含循环遍历。
// 名称：FUN_0007b9bc
// 地址：0x7b9bc
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void FUN_0007b9bc(undefined1 *param_1,undefined1 *param_2,char *param_3)

{
  undefined1 uVar1;
  size_t __n;
  byte bVar2;
  byte *pbVar3;
  byte *pbVar4;
  undefined1 auStack_68 [16];
  undefined4 local_58;
  undefined4 uStack_54;
  byte local_50 [5];
  undefined4 uStack_4b;
  undefined4 uStack_47;
  uint uStack_43;
  undefined4 local_3f;
  undefined4 uStack_3b;
  undefined4 uStack_37;
  uint uStack_33;
  undefined4 local_2f;
  undefined4 uStack_2b;
  undefined4 uStack_27;
  uint uStack_23;
  undefined3 uStack_1f;
  undefined4 uStack_1c;

  __n = strlen(param_3);
  uStack_4b = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_47 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_43 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_50[1] = 0;
  local_50[2] = 0;
  local_50[3] = 0;
  local_50[4] = 0;
  local_3f = 0;
  local_2f = 0;
  uStack_23 = uStack_43 & 0xffffff;
  uStack_1f = 0;
  local_58 = 0x9d14e9a1;
  uStack_54 = 0x593b6b0e;
  local_50[0] = 0;
  if (__n == 0x28) {
    __n = 0x20;
  }
  else if (0x37 < (int)__n) {
    __n = 0x38;
  }
  uStack_3b = uStack_4b;
  uStack_37 = uStack_47;
  uStack_33 = uStack_43;
  uStack_2b = uStack_4b;
  uStack_27 = uStack_47;
  uStack_1c = uStack_4b;
  memcpy(local_50,param_3,__n);
  pbVar4 = &UNK_000c3014;
  pbVar3 = (byte *)((int)&uStack_54 + 3);
  bVar2 = 5;
  while( true ) {
    pbVar3 = pbVar3 + 1;
    *pbVar3 = bVar2 ^ *pbVar3;
    if (pbVar3 == (byte *)((int)&local_2f + 3)) break;
    pbVar4 = pbVar4 + 1;
    bVar2 = *pbVar4;
  }
  av_md5_sum(auStack_68,&local_58,0x40);
  FUN_000a4058(param_1,auStack_68,0x10,1);
  *(undefined4 *)(param_1 + 0x20) = 0x30643130;
  *(undefined4 *)(param_1 + 0x24) = 0x33653861;
  param_1[0x28] = 0;
  *param_2 = *param_1;
  param_2[1] = param_1[4];
  param_2[2] = param_1[8];
  param_2[3] = param_1[0xc];
  param_2[4] = param_1[0x10];
  param_2[5] = param_1[0x14];
  param_2[6] = param_1[0x18];
  uVar1 = param_1[0x1c];
  param_2[8] = 0;
  param_2[7] = uVar1;
  return;
}
