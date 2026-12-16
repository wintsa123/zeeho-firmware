// 功能：判断 cJSON 节点是否为布尔类型：类型为 1 或 2 时返回真
// 名称：cJSON_IsBool
// 地址：0x576d98
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

bool cJSON_IsBool(int param_1)

{
  bool bVar1;

  if (param_1 == 0) {
    bVar1 = false;
  }
  else {
    bVar1 = (*(uint *)(param_1 + 0xc) & 3) != 0;
  }
  return bVar1;
}
