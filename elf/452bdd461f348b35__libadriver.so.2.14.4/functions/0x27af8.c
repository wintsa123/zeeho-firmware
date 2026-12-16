// 功能：实现 IPC_FS_GetFileSize64Handler：检查条件或比较数据并返回判断结果；调用 printf、GetFileSize64，使用字符串 "[%s] "，根据条件分支处理，读写参数对象字段。
// 名称：IPC_FS_GetFileSize64Handler
// 地址：0x27af8
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* IPC_FS_GetFileSize64Handler(void*) */

void IPC_FS_GetFileSize64Handler(void *param_1)

{
  longlong lVar1;

  printf("[%s]\n","IPC_FS_GetFileSize64Handler");
  if (*(int *)((int)param_1 + 8) == 0) {
    *(undefined4 *)param_1 = 0xfffffffc;
    return;
  }
  lVar1 = GetFileSize64(*(int *)((int)param_1 + 8));
  *(longlong *)((int)param_1 + 0x10) = lVar1;
  *(uint *)param_1 = (uint)(lVar1 == -1);
  return;
}
