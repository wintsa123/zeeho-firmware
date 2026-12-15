// 功能：销毁 JSON 值：忽略空指针和无效类型节点，其余节点调用 cJSON_Delete 递归释放。
// 名称：aws_json_value_destroy
// 地址：0x568988
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_json_value_destroy(int param_1)

{
  int iVar1;

  if ((param_1 != 0) && (iVar1 = cJSON_IsInvalid(param_1), iVar1 == 0)) {
    cJSON_Delete(param_1);
  }
  return;
}
