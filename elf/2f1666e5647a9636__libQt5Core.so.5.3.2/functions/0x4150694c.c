// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_414dabe4、FUN_414dabfa、FUN_414d7bdc，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4150694c
// 地址：0x4150694c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4150694c(int param_1)

{
  undefined4 uVar1;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 uStack_14;

  if (*(int *)(*(int *)(param_1 + 0x74) + 4) == 0) {
    FUN_414dabe4(&local_18);
    FUN_414dabfa(&local_1c,uStack_14,local_18);
    uVar1 = *(undefined4 *)(param_1 + 0x74);
    *(undefined4 *)(param_1 + 0x74) = local_1c;
    local_1c = uVar1;
    FUN_414d7bdc(&local_1c);
  }
  return;
}
