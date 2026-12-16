// 功能：实现 bt_serial_close：清理、释放相关资源或注销对象；调用 close，根据条件分支处理，返回处理结果。
// 名称：bt_serial_close
// 地址：0x11b40
// 组件：libgocdfu.so
// 反编译器：Ghidra 12.2

int bt_serial_close(int param_1)

{
  int iVar1;

  if (param_1 < 0) {
    return -1;
  }
  iVar1 = close(param_1);
  return -(uint)(iVar1 != 0);
}
