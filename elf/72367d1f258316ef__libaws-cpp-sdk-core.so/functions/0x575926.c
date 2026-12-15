// 功能：获取 cJSON 数组长度：从 child 指针沿 next 链表计数，空节点返回 0
// 名称：cJSON_GetArraySize
// 地址：0x575926
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int cJSON_GetArraySize(int param_1)

{
  int local_10;
  undefined4 *local_c;

  local_10 = 0;
  if (param_1 == 0) {
    local_10 = 0;
  }
  else {
    for (local_c = *(undefined4 **)(param_1 + 8); local_c != (undefined4 *)0x0;
        local_c = (undefined4 *)*local_c) {
      local_10 = local_10 + 1;
    }
  }
  return local_10;
}
