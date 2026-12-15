// 功能：通过过程链接表转发对 cJSON_Delete 的调用。
// 名称：cJSON_Delete
// 地址：0x2f7ec
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void cJSON_Delete(void)

{
  cJSON_Delete();
  return;
}
