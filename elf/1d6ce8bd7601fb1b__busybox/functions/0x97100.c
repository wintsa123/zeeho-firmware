// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b6e8、FUN_000970b4，根据条件分支处理，包含循环遍历。
// 名称：FUN_00097100
// 地址：0x97100
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00097100(uint param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 local_9c;
  undefined1 auStack_98 [136];

  iVar2 = 0;
  FUN_0008b6e8(auStack_98,0,0x88);
  uVar1 = 1;
  local_9c = param_2;
  do {
    if ((param_1 & uVar1) != 0) {
      param_1 = param_1 - uVar1;
      FUN_000970b4(iVar2,&local_9c);
    }
    uVar1 = uVar1 << 1;
    iVar2 = iVar2 + 1;
  } while (param_1 != 0);
  return;
}
