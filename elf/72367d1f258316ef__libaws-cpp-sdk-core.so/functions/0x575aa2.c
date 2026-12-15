// 功能：判断 cJSON 对象是否含指定成员：调用 cJSON_GetObjectItem 并返回结果是否非空
// 名称：cJSON_HasObjectItem
// 地址：0x575aa2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

bool cJSON_HasObjectItem(undefined4 param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = cJSON_GetObjectItem(param_1,param_2);
  return iVar1 != 0;
}
