// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00061848、FUN_00061728、FUN_000618a0、FUN_0008760c、FUN_000974ac，使用字符串 "sending select for %s"。
// 名称：FUN_00062074
// 地址：0x62074
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00062074(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined1 auStack_284 [4];
  undefined4 local_280;

  FUN_00061848(auStack_284,3);
  local_280 = param_1;
  FUN_00061728(auStack_284,0x32,param_3);
  FUN_00061728(auStack_284,0x36,param_2);
  FUN_000618a0(auStack_284);
  uVar1 = FUN_0008760c(param_3);
  FUN_000974ac("sending select for %s",uVar1);
  FUN_00061f04(auStack_284,0);
  return;
}
