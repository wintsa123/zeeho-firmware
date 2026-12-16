// 功能：判断节点是否为字符串类型（type & 0xFF == 0x10）
// 名称：cJSON_AS4CPP_IsString
// 地址：0x31d808
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

bool cJSON_AS4CPP_IsString(int param_1)

{
  bool bVar1;

  if (param_1 == 0) {
    bVar1 = false;
  }
  else {
    bVar1 = (*(uint *)(param_1 + 0xc) & 0xff) == 0x10;
  }
  return bVar1;
}
