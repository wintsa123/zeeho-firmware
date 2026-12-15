// 功能：判断节点是否为 raw 原始 JSON 类型（type==0x80）
// 名称：cJSON_AS4CPP_IsRaw
// 地址：0x31d892
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

bool cJSON_AS4CPP_IsRaw(int param_1)

{
  bool bVar1;

  if (param_1 == 0) {
    bVar1 = false;
  }
  else {
    bVar1 = (*(uint *)(param_1 + 0xc) & 0xff) == 0x80;
  }
  return bVar1;
}
