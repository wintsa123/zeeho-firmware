// 功能：通过过程链接表转发对 cJSON_CreateString 的调用。
// 名称：cJSON_CreateString
// 地址：0xe5888
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void cJSON_CreateString(void)

{
  cJSON_CreateString();
  return;
}
