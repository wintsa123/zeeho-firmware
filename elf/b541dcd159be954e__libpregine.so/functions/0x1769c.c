// 功能：实现 IPC_MwCallBk_FILE_ExeCICallback_Handler：处理相关业务逻辑；调用 printf、type，使用字符串 "%s:%d eCos -> Linux IPC callbk type(%d) is no…"，根据条件分支处理，读写参数对象字段。
// 名称：IPC_MwCallBk_FILE_ExeCICallback_Handler
// 地址：0x1769c
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

undefined4 IPC_MwCallBk_FILE_ExeCICallback_Handler(int param_1)

{
  if (*(int *)(param_1 + 0xc) != 0x1b) {
    printf("%s:%d eCos -> Linux IPC callbk type(%d) is not equal!!!\n",
           "IPC_MwCallBk_FILE_ExeCICallback_Handler",0x196,0x1b);
  }
  if (*(int *)(param_1 + 0x10) != 0x1c) {
    printf("%s:%d eCos -> Linux IPC struct size is not equal!!!",
           "IPC_MwCallBk_FILE_ExeCICallback_Handler",0x196);
  }
  if (*(code **)(param_1 + 0x14) != (code *)0x0) {
    (**(code **)(param_1 + 0x14))(*(undefined4 *)(param_1 + 0x18));
    *(undefined4 *)(param_1 + 4) = 0;
  }
  return 0;
}
