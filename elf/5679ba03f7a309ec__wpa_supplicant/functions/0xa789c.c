// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000252ba，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000a789c
// 地址：0xa789c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 * FUN_000a789c(int *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  int iVar2;

  if ((*(int *)(*param_1 + 0x44) == 3) ||
     (puVar1 = (undefined4 *)FUN_000252ba(0x2b8), puVar1 == (undefined4 *)0x0)) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1[2] = *param_2;
    *(undefined2 *)(puVar1 + 3) = *(undefined2 *)(param_2 + 1);
    if (param_3 != (undefined4 *)0x0) {
      *(undefined4 *)((int)puVar1 + 0xe) = *param_3;
      *(undefined2 *)((int)puVar1 + 0x12) = *(undefined2 *)(param_3 + 1);
    }
    iVar2 = *param_1;
    *puVar1 = param_1;
    puVar1[1] = iVar2;
    if (iVar2 != *param_1) {
      *(int *)(iVar2 + 0x15c) = *(int *)(iVar2 + 0x15c) + 1;
    }
  }
  return puVar1;
}
