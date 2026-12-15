// 功能：解析 JSON 文本：跳过 BOM 和空白后调用解析器，按 require_null_terminated 校验尾部，并输出解析结束位置
// 名称：cJSON_AS4CPP_ParseWithOpts
// 地址：0x31b32c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 cJSON_AS4CPP_ParseWithOpts(char *param_1,undefined4 param_2,undefined4 param_3)

{
  size_t sVar1;
  undefined4 uVar2;

  if (param_1 == (char *)0x0) {
    uVar2 = 0;
  }
  else {
    sVar1 = strlen(param_1);
    uVar2 = cJSON_AS4CPP_ParseWithLengthOpts(param_1,sVar1 + 1,param_2,param_3);
  }
  return uVar2;
}
