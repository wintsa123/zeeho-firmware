// 功能：实现 cJSON_GetArraySize：检查条件或比较数据并返回判断结果；调用 block，包含循环遍历，读写参数对象字段。
// 名称：cJSON_GetArraySize
// 地址：0x2bd9d4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002bda04) */

void cJSON_GetArraySize(int param_1)

{
  int *piVar1;

  for (piVar1 = *(int **)(param_1 + 8); piVar1 != (int *)0x0; piVar1 = (int *)*piVar1) {
  }
  return;
}
