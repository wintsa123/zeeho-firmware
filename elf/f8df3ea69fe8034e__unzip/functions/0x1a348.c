// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 strcpy、strlen、sprintf，操作全局量 DAT_000d2ae8，根据条件分支处理，返回处理结果。
// 名称：FUN_0001a348
// 地址：0x1a348
// 组件：unzip
// 反编译器：Ghidra 12.2

int FUN_0001a348(undefined4 param_1,char *param_2,char *param_3)

{
  char *pcVar1;
  uint uVar2;
  undefined4 uVar3;
  size_t sVar4;
  undefined4 local_20;

  uVar3 = local_20;
  local_20 = CONCAT22(local_20._2_2_,0x25);
  if (param_2 == (char *)0xffffffff) {
    local_20 = CONCAT13(SUB41(uVar3,3),0x3825);
  }
  else if (param_2 == (char *)0xfffffffe) {
    local_20 = 0x382e25;
  }
  else if (param_2 != (char *)0x0) {
    strcpy((char *)((int)&local_20 + 1),param_2);
  }
  sVar4 = strlen((char *)&local_20);
  ((char *)((int)&local_20 + sVar4))[0] = 'l';
  ((char *)((int)&local_20 + sVar4))[1] = '\0';
  if (param_3 == (char *)0x0) {
    pcVar1 = (char *)((int)&local_20 + sVar4 + 1);
    pcVar1[0] = 'd';
    pcVar1[1] = '\0';
  }
  else {
    strcpy((char *)((int)&local_20 + sVar4 + 1),param_3);
  }
  uVar2 = -(DAT_000d2ae8 + 1);
  DAT_000d2ae8 = DAT_000d2ae8 + 1 & 3;
  if (-1 < (int)uVar2) {
    DAT_000d2ae8 = -(uVar2 & 3);
  }
  sprintf((char *)(DAT_000d2ae8 * 0x18 + 0xd2a88),(char *)&local_20,param_1);
  return DAT_000d2ae8 * 0x18 + 0xd2a88;
}
