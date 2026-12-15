// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、FUN_00096a48，使用字符串 "EAP-WSC: Timeout while waiting for an Externa…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000a05dc
// 地址：0xa05dc
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000a05dc(int param_1,int param_2)

{
  if (*(int *)(param_1 + 0x16c) == 1) {
    FUN_000204c8(2,"EAP-WSC: Timeout while waiting for an External Registrar");
    *(undefined4 *)(param_2 + 0x24) = 1;
    FUN_00096a48(param_1);
    return;
  }
  return;
}
