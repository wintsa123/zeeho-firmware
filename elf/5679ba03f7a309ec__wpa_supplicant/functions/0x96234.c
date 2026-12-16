// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、FUN_000960c0，使用字符串 "EAP: EAP entering state AAA_REQUEST"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00096234
// 地址：0x96234
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00096234(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 0x28) = 1;
  FUN_000204c8(2,"EAP: EAP entering state AAA_REQUEST");
  *param_1 = 0x17;
  if (param_1[3] == 0) {
    FUN_000204c8(3,"EAP: AAA_REQUEST - no eapRespData");
    return;
  }
  FUN_000960c0(param_1 + 0x18);
  return;
}
