// 功能：初始化后调用传入的主函数，把主函数结果作为退出状态交给 0x100e0。
// 名称：FUN_000985f4
// 地址：0x985f4
// 组件：busybox
// 反编译器：Ghidra 12.2，按原始指令和静态引用复核

void FUN_000985f4(code *main_fn, uint argc, char **argv)
{
  FUN_00084d48();
  int status = (*main_fn)(argc, argv, argv + argc + 1);
  FUN_000100e0(status);
}
