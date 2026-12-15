// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001eb52，操作全局量 LAB_0001eb78，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001eb5e
// 地址：0x1eb5e
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0001eb5e(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  undefined4 uVar4;

  iVar1 = FUN_0001eb52(param_1,0x6b);
  if (iVar1 == 0) {
LAB_0001eb78:
    uVar3 = 0;
    *(undefined4 *)(param_1 + 0x26) = 0;
  }
  else {
    if (*(char *)(iVar1 + 1) == '\a') {
      puVar2 = (undefined4 *)(iVar1 + 3);
      uVar4 = *puVar2;
    }
    else {
      if (*(char *)(iVar1 + 1) != '\t') goto LAB_0001eb78;
      puVar2 = (undefined4 *)(iVar1 + 5);
      uVar4 = *puVar2;
    }
    *(undefined4 *)(param_1 + 0x26) = uVar4;
    uVar3 = *(undefined2 *)(puVar2 + 1);
  }
  *(undefined2 *)(param_1 + 0x2a) = uVar3;
  return;
}
