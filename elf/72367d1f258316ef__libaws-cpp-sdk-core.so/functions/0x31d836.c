// 功能：判断节点是否为数组类型（type & 0xFF == 0x20）
// 名称：cJSON_AS4CPP_IsArray
// 地址：0x31d836
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

bool cJSON_AS4CPP_IsArray(int param_1)

{
  bool bVar1;

  if (param_1 == 0) {
    bVar1 = false;
  }
  else {
    bVar1 = (*(uint *)(param_1 + 0xc) & 0xff) == 0x20;
  }
  return bVar1;
}
