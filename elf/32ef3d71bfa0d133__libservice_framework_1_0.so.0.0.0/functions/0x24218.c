// 功能：SerializationContentUtilBinder：写入 CString。
// 名称：writeCString
// 地址：0x24218
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* accessory::SerializationContentUtilBinder::writeCString(char const*) */

void accessory::SerializationContentUtilBinder::writeCString(char *param_1)

{
  (*(code *)&LAB_00021118)(*(undefined4 *)(param_1 + 4));
  return;
}
