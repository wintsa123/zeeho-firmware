// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_0008b6e8、coprocessor_movefromRt、FUN_0008a168、FUN_0009e05a、FUN_0008a150，操作全局量 LAB_0008c568_1、DAT_000da4b4，根据条件分支处理，包含循环遍历。
// 名称：FUN_0008c5c4
// 地址：0x8c5c4
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0008c5c4(code *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined4 local_138;
  undefined1 auStack_134 [128];
  undefined1 *local_b4;
  undefined1 auStack_b0 [128];
  undefined4 local_30;

  FUN_0008b6e8(auStack_b0,0);
  iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  local_b4 = &LAB_0008c568_1;
  local_30 = 0x10000000;
  FUN_0008a168(auStack_134);
  FUN_0009e05a();
  FUN_0008a150(0);
  FUN_0009e61a(1,&local_138);
  FUN_0009f8d4(&DAT_000da4b4,0);
  FUN_0009f8d4(&DAT_000da4a0,0);
  iVar1 = 0;
  if (DAT_000dafa4 != 0) {
    DAT_000da49c = param_1;
    DAT_000da4b0 = param_2;
    FUN_0008b6e8(auStack_b0,0xffffffff,0x80);
    iVar1 = 0;
    FUN_0008a18c(0x22,&local_b4,0);
    for (iVar2 = *(int *)(iVar3 + -0x6c); iVar2 != iVar3 + -0x78; iVar2 = *(int *)(iVar2 + 0xc)) {
      DAT_000da4c4 = *(undefined4 *)(iVar2 + 0x1c);
      do {
        software_interrupt(0);
      } while (*(int *)(iVar2 + 0x1c) == -0xb);
      if (*(int *)(iVar2 + 0x1c) != 0) {
        param_1 = FUN_0009e698 + 1;
        DAT_000da49c = FUN_0009e698 + 1;
        break;
      }
      iVar1 = iVar1 + 1;
      FUN_0009f974(&DAT_000da4a0,0x22);
    }
    DAT_000da4c4 = 0;
    for (iVar3 = 0; iVar3 != iVar1; iVar3 = iVar3 + 1) {
      FUN_0009f8fc(&DAT_000da4b4);
      FUN_0009f974(&DAT_000da4a0);
    }
    local_b4 = (undefined1 *)0x1;
    FUN_0008a18c(0x22,&local_b4,0);
  }
  (*param_1)(param_2);
  for (iVar3 = 0; iVar3 != iVar1; iVar3 = iVar3 + 1) {
    FUN_0009f8fc(&DAT_000da4b4);
  }
  for (iVar3 = 0; iVar3 != iVar1; iVar3 = iVar3 + 1) {
    FUN_0009f974(&DAT_000da4a0);
  }
  FUN_0009f8d0(&DAT_000da4a0);
  FUN_0009f8d0(&DAT_000da4b4);
  FUN_0009e61a(local_138,0);
  FUN_0009e05a();
  FUN_0009beec(auStack_134);
  return;
}
