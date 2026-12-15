// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00088408、FUN_000880d0，根据条件分支处理。
// 名称：FUN_00099648
// 地址：0x99648
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4
FUN_00099648(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_7c [100];

  iVar1 = FUN_00088408(auStack_7c,0);
  if (iVar1 < 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = FUN_000880d0(param_1,param_2,param_3,param_4,param_5,param_6,auStack_7c);
  }
  return uVar2;
}
