// 功能：实现 IPC_FS_ioctlHandler：处理相关业务逻辑；调用 printf，使用字符串 "[%s] "，根据条件分支处理，读写参数对象字段。
// 名称：IPC_FS_ioctlHandler
// 地址：0x2751c
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* IPC_FS_ioctlHandler(void*) */

undefined4 IPC_FS_ioctlHandler(void *param_1)

{
  printf("[%s]\n","IPC_FS_ioctlHandler");
  if (*(int *)((int)param_1 + 8) == 0) {
    *(undefined4 *)param_1 = 0xfffffffc;
    return 0xfffffffc;
  }
  return *(undefined4 *)param_1;
}
