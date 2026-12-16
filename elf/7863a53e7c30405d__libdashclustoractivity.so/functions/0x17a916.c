// 功能：向非空输出指针分别写入二维码库 API 的主、次和补丁版本 3、3、1。
// 名称：QRcode_APIVersion
// 地址：0x17a916
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void QRcode_APIVersion(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = 3;
  }
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 3;
  }
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = 1;
  }
  return;
}
