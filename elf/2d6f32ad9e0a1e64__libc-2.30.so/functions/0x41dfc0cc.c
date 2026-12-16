// 功能：调用 memset 按字节填充内存。
// 名称：posix_spawn_file_actions_init
// 地址：0x41dfc0cc
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int posix_spawn_file_actions_init(posix_spawn_file_actions_t *__file_actions)

{
  memset(__file_actions,0,0x4c);
  return 0;
}
