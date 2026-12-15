// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000252ba、free，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00087580
// 地址：0x87580
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00087580(int param_1,int param_2,int param_3,undefined1 param_4)

{
  undefined1 *__ptr;
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  code *pcVar5;

  __ptr = (undefined1 *)FUN_000252ba(param_3 * 6 + 8);
  if (__ptr == (undefined1 *)0x0) {
    uVar2 = 0xfffffff4;
  }
  else {
    puVar1 = (undefined4 *)(__ptr + 8);
    for (iVar3 = 0; iVar3 < param_3; iVar3 = iVar3 + 1) {
      puVar4 = (undefined4 *)(iVar3 * 0x90 + param_2);
      *puVar1 = *puVar4;
      *(undefined2 *)(puVar1 + 1) = *(undefined2 *)(puVar4 + 1);
      puVar1 = (undefined4 *)((int)puVar1 + 6);
    }
    *__ptr = param_4;
    *(int *)(__ptr + 4) = param_3;
    uVar2 = 0;
    if ((*(int *)(param_1 + 0x51c) != 0) &&
       (pcVar5 = *(code **)(*(int *)(param_1 + 0x51c) + 0x88), uVar2 = 0, pcVar5 != (code *)0x0)) {
      uVar2 = (*pcVar5)(*(undefined4 *)(param_1 + 0x520),__ptr);
    }
    free(__ptr);
  }
  return uVar2;
}
