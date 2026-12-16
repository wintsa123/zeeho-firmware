// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00061848、FUN_000618a0、FUN_0008760c、FUN_000974ac、FUN_00061f04，使用字符串 "sending renew to %s"，根据条件分支处理。
// 名称：FUN_00061f30
// 地址：0x61f30
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00061f30(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined1 auStack_284 [4];
  undefined4 local_280;
  undefined4 local_278;

  FUN_00061848(auStack_284,3);
  local_280 = param_1;
  local_278 = param_3;
  FUN_000618a0(auStack_284);
  uVar1 = FUN_0008760c(param_2);
  FUN_000974ac("sending renew to %s",uVar1);
  if (param_2 == 0) {
    FUN_00061f04(auStack_284,param_3);
  }
  else {
    FUN_0001b1ec(auStack_284,param_3,0x44,param_2);
  }
  return;
}
