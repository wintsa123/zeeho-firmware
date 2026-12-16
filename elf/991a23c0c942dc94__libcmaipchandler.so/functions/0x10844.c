// 功能：实现 IPC_CmaCallBk_AllocMem_Handler：初始化、分配或创建对象并建立所需关联；调用 __android_log_print、ioctl、usleep、system，使用字符串 "CmaIPC"，并访问全局量 LAB_00010914，根据条件分支处理。
// 名称：IPC_CmaCallBk_AllocMem_Handler
// 地址：0x10844
// 组件：libcmaipchandler.so
// 反编译器：Ghidra 12.2

undefined4 IPC_CmaCallBk_AllocMem_Handler(int param_1)

{
  int iVar1;
  char *__command;
  int iVar2;
  undefined4 local_44;
  undefined4 uStack_40;
  uint local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;

  uStack_40 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_2c = 0;
  local_3c = *(int *)(param_1 + 8) + 0x1fU & 0xffffffe0;
  local_44 = 0;
  local_38 = *(undefined4 *)(param_1 + 0x14);
  uStack_28 = 0;
  local_34 = 0;
  uStack_30 = uStack_40;
  uStack_24 = uStack_40;
  if (gChunkfd < 0) {
    *(undefined4 *)(param_1 + 4) = 0xffffffff;
    __android_log_print(6,"CmaIPC","Error: %s:%d gChunkfd is not initialized!\n",
                        "IPC_CmaCallBk_AllocMem_Handler",0x8a);
  }
  else {
    iVar2 = 0;
    *(undefined4 *)(param_1 + 4) = 0xfffffffc;
    do {
      while( true ) {
        iVar1 = ioctl(gChunkfd,0xc024430c,&local_44);
        if (-1 < iVar1) goto LAB_00010914;
        iVar2 = iVar2 + 1;
        usleep(100000);
        if (6 < iVar2) break;
        if (iVar2 < 4) {
          __command = "echo 1 > /proc/sys/vm/drop_caches";
        }
        else {
          __command = "echo 3 > /proc/sys/vm/drop_caches";
        }
        system(__command);
      }
      system("sync ; echo 3 > /proc/sys/vm/drop_caches");
    } while (iVar2 != 10);
    if (*(int *)(param_1 + 4) == 0) {
LAB_00010914:
      *(undefined4 *)(param_1 + 4) = 0;
      *(undefined4 *)(param_1 + 0xc) = local_44;
      *(undefined4 *)(param_1 + 0x10) = uStack_40;
      return 0;
    }
    __android_log_print(6,"CmaIPC","Error: %s:%d CHUNK_MEM_ALLOC_NOCACHE Fail\n",
                        "IPC_CmaCallBk_AllocMem_Handler",0xa9);
    *(undefined4 *)(param_1 + 4) = 0xfffffffc;
  }
  return 0xfffffffe;
}
