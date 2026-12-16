// 功能：实现 rtw_update_registrypriv_dev_network：设置、写入或发送数据；调用 rtw_generate_ie，根据条件分支处理，读写参数对象字段。
// 名称：rtw_update_registrypriv_dev_network
// 地址：0x295ac
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_update_registrypriv_dev_network(int param_1)

{
  int iVar1;

  *(uint *)(param_1 + 0x2af9) = (uint)(*(int *)(param_1 + 0x16fc) != 0);
  *(undefined1 *)(param_1 + 0x2afd) = 0;
  *(undefined1 *)(param_1 + 0x2afe) = 0;
  *(undefined1 *)(param_1 + 0x2aff) = 0;
  *(undefined1 *)(param_1 + 0x2b00) = 0;
  *(uint *)(param_1 + 0x2b0d) = (uint)*(byte *)(param_1 + 0x2a81);
  if (*(int *)(param_1 + 0x171) == 0) {
    *(undefined1 *)(param_1 + 0x2b09) = 0;
    *(undefined1 *)(param_1 + 0x2b0a) = 0;
    *(undefined1 *)(param_1 + 0x2b0b) = 0;
    *(undefined1 *)(param_1 + 0x2b0c) = 0;
    if (*(byte *)(param_1 + 0x6c8) == 0) {
      *(undefined1 *)(param_1 + 0x2b0d) = 1;
      *(undefined1 *)(param_1 + 0x2b0e) = 0;
      *(undefined1 *)(param_1 + 0x2b0f) = 0;
      *(undefined1 *)(param_1 + 0x2b10) = 0;
    }
    else {
      *(uint *)(param_1 + 0x2b0d) = (uint)*(byte *)(param_1 + 0x6c8);
    }
  }
  *(int *)(param_1 + 0x2b11) = *(int *)(param_1 + 0x171);
  iVar1 = rtw_generate_ie();
  *(int *)(param_1 + 0x2b2d) = iVar1;
  *(int *)(param_1 + 0x2aa5) = iVar1 + 0x94;
  return;
}
