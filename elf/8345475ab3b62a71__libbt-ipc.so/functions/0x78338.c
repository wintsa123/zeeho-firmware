// 功能：计算指定 Report ID 和报告类型对应的 HID 报告长度：扫描描述符中的 Report Size/Count 与 Report ID 项并汇总位数。
// 名称：btstack_hid_get_report_size_for_id
// 地址：0x78338
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

int btstack_hid_get_report_size_for_id(int param_1,int param_2,uint param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int local_3c;
  int local_34;
  ushort local_30;
  char local_2e;
  char local_2d;

  if (param_3 == 0) {
    return 0;
  }
  iVar2 = 0;
  iVar4 = 0;
  iVar3 = 0;
  local_3c = 0;
  do {
    btstack_hid_parse_descriptor_item(&local_34,param_4,param_3);
    iVar1 = iVar2;
    if (local_2e == '\0') {
      if (param_1 == iVar2) {
        if (local_2d == '\t') {
          if (param_2 == 2) goto LAB_000783a4;
        }
        else if (local_2d == '\v') {
          if (param_2 == 3) goto LAB_000783a4;
        }
        else if ((local_2d == '\b') && (param_2 == 1)) {
LAB_000783a4:
          iVar3 = iVar4 * local_3c + iVar3;
          local_3c = 0;
          iVar4 = 0;
        }
      }
    }
    else if ((local_2e == '\x01') && (iVar1 = local_34, local_2d != '\b')) {
      if (local_2d == '\t') {
        iVar1 = iVar2;
        if (param_1 == iVar2) {
          iVar4 = local_34;
        }
      }
      else {
        iVar1 = iVar2;
        if ((local_2d == '\a') && (param_1 == iVar2)) {
          local_3c = local_34;
        }
      }
    }
    iVar2 = iVar1;
    param_3 = param_3 - local_30 & 0xffff;
    param_4 = param_4 + (uint)local_30;
    if (param_3 == 0) {
      iVar2 = iVar3 + 0xe;
      if (-1 < iVar3 + 7) {
        iVar2 = iVar3 + 7;
      }
      return iVar2 >> 3;
    }
  } while( true );
}
