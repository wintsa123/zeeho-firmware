// 功能：读取 cJSON 数值：仅当节点类型为数字时返回双精度数值字段，否则返回 0
// 名称：cJSON_GetNumberValue
// 地址：0x57382c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 cJSON_GetNumberValue(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = cJSON_IsNumber(param_1);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(param_1 + 0x18);
  }
  return uVar2;
}
