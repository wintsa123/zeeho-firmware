// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_41f3df24、memset、FUN_41f3ea40、FUN_41f3e6b8、FUN_41f3e614，操作全局量 DAT_41f5f550、DAT_41f5f014，根据条件分支处理，包含循环遍历。
// 名称：FUN_41f3f920
// 地址：0x41f3f920
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41f3f920(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  double dVar4;
  int local_560 [41];
  undefined1 auStack_4bc [164];
  undefined1 auStack_418 [164];
  undefined1 auStack_374 [164];
  undefined1 auStack_2d0 [164];
  undefined1 auStack_22c [164];
  undefined1 auStack_188 [164];
  undefined4 local_e4;
  undefined4 local_e0;
  undefined4 local_dc [40];

  FUN_41f3df24(param_1,local_560,param_4);
  local_560[0] = local_560[0] + -1;
  memset(local_dc,0,0x9c);
  local_e4 = 1;
  local_e0 = 1;
  if (0 < param_4) {
    puVar1 = local_dc;
    do {
      puVar2 = puVar1 + 1;
      *puVar1 = 0;
      puVar1 = puVar2;
    } while (puVar2 != local_dc + param_4);
  }
  FUN_41f3ea40(local_560,auStack_2d0,param_4);
  local_dc[0] = 0x1b;
  dVar4 = 26.0;
  FUN_41f3e6b8(&DAT_41f5f550,&local_e4,auStack_22c,param_4);
  FUN_41f3df24(auStack_22c,auStack_188,param_4);
  iVar3 = 0xc;
  do {
    local_dc[0] = (undefined4)(longlong)((dVar4 - 1.0) * dVar4);
    FUN_41f3e6b8(auStack_22c,&local_e4,auStack_374,param_4);
    FUN_41f3df24(auStack_374,auStack_22c,param_4);
    FUN_41f3e6b8(auStack_2d0,auStack_188,auStack_374,param_4);
    FUN_41f3e614(auStack_22c,auStack_374,auStack_188,param_4);
    iVar3 = iVar3 + -1;
    dVar4 = dVar4 - 2.0;
  } while (iVar3 != 0);
  FUN_41f3e6b8(auStack_2d0,auStack_188,auStack_4bc,param_4);
  memset(local_dc,0,0x9c);
  local_e4 = 1;
  local_e0 = 1;
  if (0 < param_4) {
    puVar1 = local_dc;
    do {
      puVar2 = puVar1 + 1;
      *puVar1 = 0;
      puVar1 = puVar2;
    } while (puVar2 != local_dc + param_4);
  }
  dVar4 = 27.0;
  FUN_41f3ea40(local_560,auStack_2d0,param_4);
  iVar3 = 0xd;
  FUN_41f3df24(&DAT_41f5f550,auStack_22c,param_4);
  FUN_41f3df24(auStack_22c,auStack_188,param_4);
  do {
    local_dc[0] = (undefined4)(longlong)((dVar4 - 1.0) * dVar4);
    FUN_41f3e6b8(auStack_22c,&local_e4,auStack_374,param_4);
    FUN_41f3df24(auStack_374,auStack_22c,param_4);
    FUN_41f3e6b8(auStack_2d0,auStack_188,auStack_374,param_4);
    FUN_41f3e614(auStack_22c,auStack_374,auStack_188,param_4);
    iVar3 = iVar3 + -1;
    dVar4 = dVar4 - 2.0;
  } while (iVar3 != 0);
  FUN_41f3e6b8(local_560,auStack_188,auStack_418,param_4);
  iVar3 = 0x18;
  do {
    FUN_41f3e6b8(auStack_4bc,auStack_418,auStack_22c,param_4);
    FUN_41f3e614(auStack_418,auStack_22c,auStack_188,param_4);
    FUN_41f3e578(auStack_188,auStack_188,auStack_418,param_4);
    FUN_41f3e614(&DAT_41f5f014,auStack_4bc,auStack_188,param_4);
    FUN_41f3e6b8(auStack_188,auStack_4bc,&local_e4,param_4);
    FUN_41f3e578(&local_e4,&local_e4,auStack_4bc,param_4);
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  FUN_41f3e614(&DAT_41f5f0b8,auStack_4bc,param_2,param_4);
  FUN_41f3df24(auStack_418,param_3,param_4);
  return;
}
