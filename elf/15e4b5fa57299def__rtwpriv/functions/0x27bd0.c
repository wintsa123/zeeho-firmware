// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00027d00、FUN_00027af8、FUN_000278b8、FUN_00027984，操作全局量 DAT_0003ef1c，根据条件分支处理，返回处理结果。
// 名称：FUN_00027bd0
// 地址：0x27bd0
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

int FUN_00027bd0(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined1 local_19 [5];

  uVar1 = DAT_0003ef1c;
  local_19[0] = 0;
  uVar2 = FUN_00027d00();
  iVar3 = FUN_00027af8(param_1,uVar1,1,local_19,uVar2);
  if ((iVar3 != 0) && (iVar4 = FUN_000278b8(param_1), iVar4 != 0)) {
    FUN_00027984(iVar3,param_1);
    iVar3 = 0;
  }
  return iVar3;
}
