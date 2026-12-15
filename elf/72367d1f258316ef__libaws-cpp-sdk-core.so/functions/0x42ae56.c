// 功能：刷新当前入站流指针：未停止读且流链表非空时取链表首节点换算成流地址，否则置空；若与记录值 +0xe4 不同则打日志并调用 FUN_0042ade0 结算时间统计
// 名称：FUN_0042ae56
// 地址：0x42ae56
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0042ae56(int param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int local_14;

  if ((*(byte *)(param_1 + 0x168) & 1) == 0) {
    iVar3 = FUN_004292b0(param_1 + 0xd0);
    if (iVar3 == 0) {
      local_14 = FUN_0042944c(param_1 + 0xd0);
      local_14 = local_14 + -0xb0;
    }
    else {
      local_14 = 0;
    }
  }
  else {
    local_14 = 0;
  }
  if (local_14 != *(int *)(param_1 + 0xe4)) {
    piVar1 = (int *)aws_logger_get();
    if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x801), 5 < uVar2)) {
      if (local_14 == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = local_14;
      }
      (**(code **)*piVar1)(piVar1,6,0x801,"id=%p: Current incoming stream is now %p.",param_1,iVar3)
      ;
    }
    FUN_0042ade0(param_1,local_14);
  }
  return;
}
