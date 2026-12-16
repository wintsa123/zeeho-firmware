// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008ccdc、thunk_FUN_0009ddb6，操作全局量 DAT_000dafec，根据条件分支处理，返回处理结果。
// 名称：FUN_0008ed38
// 地址：0x8ed38
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_0008ed38(undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4,int param_5)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;

  uVar3 = 0;
  if (param_5 != 0) {
    uVar3 = 0x80;
  }
  piVar2 = (int *)0x0;
  if (param_4 != (int *)0x0) {
    if ((999999999 < (uint)param_4[1]) || (iVar1 = FUN_0008ccdc(param_3,&local_28), iVar1 != 0)) {
      return 0x16;
    }
    local_28 = *param_4 - local_28;
    local_24 = param_4[1] - local_24;
    if (local_24 < 0) {
      local_28 = local_28 + -1;
      local_24 = local_24 + 1000000000;
    }
    if (local_28 < 0) {
      return 0x6e;
    }
    local_20 = local_28;
    piVar2 = &local_20;
    local_1c = local_24;
  }
  iVar1 = thunk_FUN_0009ddb6(0xf0,param_1,uVar3,param_2,piVar2,0,0);
  if (iVar1 == -0x26) {
    iVar1 = thunk_FUN_0009ddb6(0xf0,param_1,0,param_2,piVar2,0,0);
  }
  if (iVar1 == -4) {
    iVar1 = 0;
    if (DAT_000dafec != 0) {
      iVar1 = 4;
    }
  }
  else if ((iVar1 == -0x6e) || (iVar1 == -0x7d)) {
    iVar1 = -iVar1;
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}
