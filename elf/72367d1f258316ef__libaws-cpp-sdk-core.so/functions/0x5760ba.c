// 功能：从 cJSON 对象按大小写敏感名称摘除节点：查找后脱离链表
// 名称：cJSON_DetachItemFromObjectCaseSensitive
// 地址：0x5760ba
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 cJSON_DetachItemFromObjectCaseSensitive(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = cJSON_GetObjectItemCaseSensitive(param_1,param_2);
  uVar1 = cJSON_DetachItemViaPointer(param_1,uVar1);
  return uVar1;
}
