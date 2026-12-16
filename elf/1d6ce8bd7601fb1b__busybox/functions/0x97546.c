// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009efda、FUN_00097514，根据条件分支处理，返回处理结果。
// 名称：FUN_00097546
// 地址：0x97546
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_00097546(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_88 [132];

  iVar1 = FUN_0009efda(param_1,auStack_88,0x7f);
  if (iVar1 == 0) {
    uVar2 = FUN_00097514(auStack_88);
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
