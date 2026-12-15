// 功能：调用 printf 向标准输出写入格式化内容。
// 名称：IPC_FS_OpenHandler
// 地址：0x27804
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* IPC_FS_OpenHandler(void*) */

undefined4 IPC_FS_OpenHandler(void *param_1)

{
  undefined4 uVar1;

  printf("[%s]\n","IPC_FS_OpenHandler");
  uVar1 = FS_Open((char *)((int)param_1 + 0x10),*(uint *)((int)param_1 + 0xc));
  *(undefined4 *)param_1 = 0;
  *(undefined4 *)((int)param_1 + 8) = uVar1;
  return 0;
}
