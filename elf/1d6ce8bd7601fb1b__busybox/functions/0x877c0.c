// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00099570、FUN_000880d0、FUN_0009f2b6，操作全局量 LAB_00087850，根据条件分支处理，返回处理结果。
// 名称：FUN_000877c0
// 地址：0x877c0
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_000877c0(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,
                undefined4 param_5)

{
  int iVar1;
  int iVar2;
  undefined1 *local_67c;
  undefined1 *local_678;
  undefined1 *local_674;
  undefined1 *local_670;
  int local_66c [4];
  undefined4 local_65c;
  undefined4 uStack_658;
  int local_654;
  undefined1 auStack_650 [280];
  undefined1 auStack_538 [280];
  undefined1 auStack_420 [3];
  byte local_41d;
  undefined1 auStack_220 [512];

  local_678 = auStack_538;
  iVar2 = 0;
  local_654 = 0;
  local_67c = auStack_650;
  local_674 = auStack_420;
  local_670 = auStack_220;
  local_65c = param_1;
  uStack_658 = param_2;
  if (param_4 != 10) {
    local_66c[0] = FUN_00099570(0,param_3,1,1,0,0,0,auStack_650,0x118);
    if (local_66c[0] == -1) {
      return -2;
    }
    iVar2 = 1;
    if (param_4 == 2) goto LAB_00087850;
  }
  iVar1 = FUN_00099570(0,param_3,1,0x1c,0,0,0,auStack_650 + iVar2 * 0x118,0x118);
  local_66c[iVar2] = iVar1;
  if (iVar1 == -1) {
    return -2;
  }
  iVar2 = iVar2 + 1;
LAB_00087850:
  iVar1 = FUN_000880d0(iVar2,&local_67c,local_66c,&local_674,local_66c + 2,0x200,param_5);
  if (iVar1 < 0) {
    return -0xb;
  }
  FUN_0009f2b6(auStack_420,local_66c[2],0x9948d,&local_65c);
  if (iVar2 == 2) {
    FUN_0009f2b6(auStack_220,local_66c[3],0x9948d,&local_65c);
  }
  if (local_654 != 0) {
    return local_654;
  }
  if (3 < local_66c[2]) {
    if ((local_41d & 0xf) != 2) {
      if ((local_41d & 0xf) == 0) {
        return -2;
      }
      if ((local_41d & 0xf) == 3) {
        return 0;
      }
      return -4;
    }
  }
  return -3;
}
