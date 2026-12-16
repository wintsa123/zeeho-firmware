// 功能：深拷贝 JSON 值：先排除无效节点（否则上报错误 0x22），再调用 cJSON_Duplicate 递归复制节点及其子节点，分配失败同样上报 0x22 并返回空。
// 名称：aws_json_value_duplicate
// 地址：0x568722
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int aws_json_value_duplicate(undefined4 param_1)

{
  int iVar1;

  iVar1 = cJSON_IsInvalid(param_1);
  if (iVar1 == 0) {
    iVar1 = cJSON_Duplicate(param_1,1);
    if (iVar1 == 0) {
      FUN_00568074(0x22);
    }
  }
  else {
    FUN_00568074(0x22);
    iVar1 = 0;
  }
  return iVar1;
}
