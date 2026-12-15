// 功能：实现 IPC_MwCallBk_ExeSyncCallback_Handler：执行同步、等待或加解锁操作；调用 printf、type，使用字符串 "%s:%d eCos -> Linux IPC callbk type(%d) is no…"，根据条件分支处理，读写参数对象字段。
// 名称：IPC_MwCallBk_ExeSyncCallback_Handler
// 地址：0x176f0
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

undefined4 IPC_MwCallBk_ExeSyncCallback_Handler(int param_1)

{
  code *pcVar1;

  if (*(int *)(param_1 + 0xc) != 0x1d) {
    printf("%s:%d eCos -> Linux IPC callbk type(%d) is not equal!!!\n",
           "IPC_MwCallBk_ExeSyncCallback_Handler",0x1bd,0x1d);
  }
  if (*(int *)(param_1 + 0x10) != 0x28) {
    printf("%s:%d eCos -> Linux IPC struct size is not equal!!!",
           "IPC_MwCallBk_ExeSyncCallback_Handler",0x1bd);
  }
  pcVar1 = *(code **)(param_1 + 0x14);
  if (pcVar1 == (code *)0x0) {
    *(undefined4 *)(param_1 + 4) = 0xffffffe8;
    return 0;
  }
  (*pcVar1)(*(undefined4 *)(param_1 + 0x18),pcVar1,*(undefined4 *)(param_1 + 0x20),
            *(undefined4 *)(param_1 + 0x24));
  *(undefined4 *)(param_1 + 4) = 0;
  return 0;
}
