// 功能：关闭 ODDdrv_fd。
// 名称：closeODDdrv_fd
// 地址：0x10e70
// 组件：libservo_atapi.so
// 反编译器：Ghidra 12.2

void closeODDdrv_fd(void)

{
  if (0 < ODDdrv_fd) {
    close(ODDdrv_fd);
    ODDdrv_fd = -1;
  }
  return;
}
