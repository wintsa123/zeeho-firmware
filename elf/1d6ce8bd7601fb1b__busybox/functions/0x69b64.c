// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009dd94、FUN_000977ac，使用字符串 "tcsetattr"，根据条件分支处理，返回处理结果。
// 名称：FUN_00069b64
// 地址：0x69b64
// 组件：busybox
// 反编译器：Ghidra 12.2

bool FUN_00069b64(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = FUN_0009dd94(3,0,param_1,param_4,param_4);
  if (iVar1 != 0) {
    FUN_000977ac("tcsetattr");
  }
  return iVar1 != 0;
}
