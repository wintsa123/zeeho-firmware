// 功能：BW2231 内嵌 QCA 补丁 0x1d808，空指针直接返回，否则将首字节置零，在 +2、+4 和 +6 依次写半字 0x1000、0、0。
// 名称：FUN_000a5f7c
// 地址：0xa5f7c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// BW2231 内嵌 QCA 补丁 0x1d808 独立重导。正文中的绝对地址按内层镜像解释。
void FUN_000a5f7c(undefined1 *param_1)

{
  if (param_1 != (undefined1 *)0x0) {
    *param_1 = 0;
    *(undefined2 *)(param_1 + 2) = 0x1000;
    *(undefined2 *)(param_1 + 4) = 0;
    *(undefined2 *)(param_1 + 6) = 0;
  }
  return;
}
