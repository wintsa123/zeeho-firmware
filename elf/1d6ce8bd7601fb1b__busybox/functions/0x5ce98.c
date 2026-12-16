// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008f50c、FUN_0005cc50，操作全局量 DAT_000d9a80，根据条件分支处理，包含循环遍历。
// 名称：FUN_0005ce98
// 地址：0x5ce98
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0005ce98(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;

  iVar1 = DAT_000d9a80;
  if (param_1 != 0) {
    if (*(int *)(param_1 + 0x18) == param_2) {
      if (*(int *)(DAT_000d9a80 + 0x18) != 0) {
        FUN_0008f50c(10);
      }
      FUN_0005cc50(param_1,0,1,1,1,0);
      *(undefined4 *)(iVar1 + 0x18) = 1;
    }
    else {
      for (puVar2 = *(undefined4 **)(param_1 + 0x1c); puVar2 != (undefined4 *)0x0;
          puVar2 = (undefined4 *)puVar2[1]) {
        FUN_0005ce98(*puVar2,param_2);
      }
    }
  }
  return;
}
