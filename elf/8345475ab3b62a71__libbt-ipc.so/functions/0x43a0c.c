// 功能：删除 cJSON 对象中指定键名的子项：摘除后释放该节点。
// 名称：cJSON_DeleteItemFromObject
// 地址：0x43a0c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void cJSON_DeleteItemFromObject(void)

{
  cJSON_DetachItemFromObject();
  cJSON_Delete();
  return;
}
