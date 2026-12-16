// 功能：从 cJSON 数组按索引摘除节点：负索引返回空，否则找到子节点并调用 DetachItemViaPointer
// 名称：cJSON_DetachItemFromArray
// 地址：0x576040
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 cJSON_DetachItemFromArray(undefined4 param_1,int param_2)

{
  undefined4 uVar1;

  if (param_2 < 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_00575968(param_1,param_2);
    uVar1 = cJSON_DetachItemViaPointer(param_1,uVar1);
  }
  return uVar1;
}
