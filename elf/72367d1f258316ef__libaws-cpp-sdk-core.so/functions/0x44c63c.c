// 功能：顺序代理策略的单步失败回调：记录步骤错误日志，比较当前步骤索引与策略总数，耗尽时为 0x823、否则为 0x817，并以此调用保存的最终失败回调
// 名称：FUN_0044c63c
// 地址：0x44c63c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0044c63c(undefined4 param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 local_14;

  iVar3 = *(int *)(param_3 + 0xc);
  piVar1 = (int *)aws_logger_get();
  if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x80a), 2 < uVar2)) {
    (**(code **)*piVar1)
              (piVar1,3,0x80a,"(id=%p) Proxy negotiation step failed with error %d",param_3,param_2)
    ;
  }
  local_14 = 0x823;
  uVar4 = *(uint *)(iVar3 + 0x18);
  uVar2 = FUN_0044ae90(iVar3 + 4);
  if (uVar2 <= uVar4) {
    local_14 = 0x817;
  }
  (**(code **)(iVar3 + 0x20))(param_1,local_14,*(undefined4 *)(iVar3 + 0x1c));
  return;
}
