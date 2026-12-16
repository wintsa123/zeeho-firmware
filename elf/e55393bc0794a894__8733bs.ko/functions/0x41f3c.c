// 功能：实现 rtw_collect_bcn_info：处理相关业务逻辑；调用 is_client_associated_to_ap，根据条件分支处理，读写参数对象字段。
// 名称：rtw_collect_bcn_info
// 地址：0x41f3c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_collect_bcn_info(int param_1)

{
  int iVar1;

  iVar1 = is_client_associated_to_ap();
  if (iVar1 != 0) {
    *(char *)(param_1 + 0xf38) =
         (char)*(undefined4 *)(param_1 + 0xf30) - (char)*(undefined4 *)(param_1 + 0xf34);
    *(undefined4 *)(param_1 + 0xf34) = *(undefined4 *)(param_1 + 0xf30);
  }
  return;
}
