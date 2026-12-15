// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020a34、FUN_000cca0c、FUN_000d0500，使用字符串 "SME: Authentication timed out"，读写参数对象字段。
// 名称：FUN_000c2974
// 地址：0xc2974
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000c2974(int param_1)

{
  FUN_00020a34(param_1,2,"SME: Authentication timed out");
  FUN_000cca0c(param_1,param_1 + 0xe2);
  FUN_000d0500(param_1);
  return;
}
