// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00061848、FUN_00061728、FUN_000618a0、FUN_000974ac、FUN_00061f04，使用字符串 "sending %s"，根据条件分支处理。
// 名称：FUN_000620c4
// 地址：0x620c4
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_000620c4(undefined4 param_1,int param_2)

{
  undefined1 auStack_284 [4];
  undefined4 local_280;

  FUN_00061848(auStack_284,1);
  local_280 = param_1;
  if (param_2 != 0) {
    FUN_00061728(auStack_284,0x32,param_2);
  }
  FUN_000618a0(auStack_284);
  FUN_000974ac("sending %s","discover");
  FUN_00061f04(auStack_284,0);
  return;
}
