// 功能：删除 cJSON 数组中指定索引的元素：先摘除再调用 cJSON_Delete 释放。
// 名称：cJSON_DeleteItemFromArray
// 地址：0x4399c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void cJSON_DeleteItemFromArray(void)

{
  cJSON_DetachItemFromArray();
  cJSON_Delete();
  return;
}
