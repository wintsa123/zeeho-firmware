// 功能：判断 cJSON 节点是否为 invalid 类型：节点非空且 type&0xff==0 时返回真
// 名称：cJSON_IsInvalid
// 地址：0x576d0e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

bool cJSON_IsInvalid(int param_1)

{
  bool bVar1;

  if (param_1 == 0) {
    bVar1 = false;
  }
  else {
    bVar1 = (*(uint *)(param_1 + 0xc) & 0xff) == 0;
  }
  return bVar1;
}
