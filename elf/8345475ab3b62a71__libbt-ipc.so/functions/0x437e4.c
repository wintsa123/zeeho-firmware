// 功能：把已有 cJSON 节点追加到目标数组的子节点链表末尾。
// 名称：cJSON_AddItemToArray
// 地址：0x437e4
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void cJSON_AddItemToArray(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;

  if (param_2 != 0) {
    piVar1 = *(int **)(param_1 + 8);
    if (*(int **)(param_1 + 8) == (int *)0x0) {
      *(int *)(param_1 + 8) = param_2;
      return;
    }
    do {
      piVar2 = piVar1;
      piVar1 = (int *)*piVar2;
    } while ((int *)*piVar2 != (int *)0x0);
    *piVar2 = param_2;
    *(int **)(param_2 + 4) = piVar2;
  }
  return;
}
