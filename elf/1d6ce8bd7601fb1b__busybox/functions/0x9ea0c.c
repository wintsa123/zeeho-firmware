// 功能：执行编号 33 的文件访问检查，保留原 r7 并将结果交给统一的错误码处理。
// 名称：FUN_0009ea0c
// 地址：0x9ea0c
// 组件：busybox
// 反编译器：Ghidra 12.2，按原始指令和静态引用复核

int FUN_0009ea0c(const char *path, int mode)
{
  return FUN_000850cc(arm_syscall(33, path, mode));
}
