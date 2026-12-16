// 功能：把子节点以指定键名加入 cJSON 对象：先释放旧键并复制新键字符串，再挂到子链表末尾。
// 名称：cJSON_AddItemToObject
// 地址：0x437fc
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void cJSON_AddItemToObject(int param_1,char *param_2,int param_3)

{
  int *piVar1;
  size_t sVar2;
  void *__dest;
  int *piVar3;

  if (param_3 == 0) {
    return;
  }
  if (*(int *)(param_3 + 0x20) != 0) {
    (*DAT_000d7648)();
  }
  sVar2 = strlen(param_2);
  __dest = (void *)(*DAT_000d7644)(sVar2 + 1);
  if (__dest != (void *)0x0) {
    memcpy(__dest,param_2,sVar2 + 1);
  }
  *(void **)(param_3 + 0x20) = __dest;
  if (param_3 != 0) {
    piVar1 = *(int **)(param_1 + 8);
    if (*(int **)(param_1 + 8) == (int *)0x0) {
      *(int *)(param_1 + 8) = param_3;
      return;
    }
    do {
      piVar3 = piVar1;
      piVar1 = (int *)*piVar3;
    } while ((int *)*piVar3 != (int *)0x0);
    *piVar3 = param_3;
    *(int **)(param_3 + 4) = piVar3;
  }
  return;
}
