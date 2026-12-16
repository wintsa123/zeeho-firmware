// 功能：通过过程链接表转发对 UI_get0_test_string 的调用。
// 名称：UI_get0_test_string
// 地址：0xe1ebc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

char * UI_get0_test_string(UI_STRING *uis)

{
  char *pcVar1;

  pcVar1 = UI_get0_test_string(uis);
  return pcVar1;
}
