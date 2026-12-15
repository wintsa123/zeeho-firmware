// 功能：实现 nl_close：清理、释放相关资源或注销对象；调用 close，根据条件分支处理，读写参数对象字段。
// 名称：nl_close
// 地址：0x1ca98
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

void nl_close(int param_1)

{
  if (-1 < *(int *)(param_1 + 0x18)) {
    close(*(int *)(param_1 + 0x18));
    *(undefined4 *)(param_1 + 0x18) = 0xffffffff;
  }
  *(undefined4 *)(param_1 + 0x1c) = 0;
  return;
}
