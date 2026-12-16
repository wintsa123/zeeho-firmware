// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00038c44、FUN_00038fcc，根据条件分支处理，返回处理结果。
// 名称：FUN_00039590
// 地址：0x39590
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

int FUN_00039590(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 auStack_28 [28];

  iVar1 = FUN_00038c44(param_1,param_2,auStack_28);
  if (iVar1 != 0) {
    FUN_00038fcc(auStack_28);
  }
  return iVar1;
}
