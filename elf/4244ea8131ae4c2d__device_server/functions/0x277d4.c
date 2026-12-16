// 功能：内部函数：作为内部辅助例程执行数据处理；调用 poll、__android_log_print、read、FUN_00027684，使用字符串 "FileSystemObserver"，根据条件分支处理，包含循环遍历。
// 名称：FUN_000277d4
// 地址：0x277d4
// 组件：device_server
// 反编译器：Ghidra 12.2

undefined4 FUN_000277d4(int param_1)

{
  int iVar1;
  ssize_t sVar2;
  pollfd local_228;
  int local_220 [4];
  undefined1 auStack_210 [496];

  local_228.fd = *(int *)(param_1 + 4);
  local_228.events = 1;
  local_228.revents = 0;
  iVar1 = poll(&local_228,1,100);
  if (((-1 < iVar1) && (local_228.revents != 0)) &&
     (__android_log_print(3,"FileSystemObserver","poll events [0x%08x]\n"),
     (int)(((uint)local_228._4_4_ >> 0x10) << 0x1f) < 0)) {
    sVar2 = read(*(int *)(param_1 + 4),local_220,0x200);
    if ((-1 < sVar2) &&
       (__android_log_print(3,"FileSystemObserver","event lenth: %d ",sVar2), 0xf < sVar2)) {
      iVar1 = 0;
      do {
        __android_log_print(3,"FileSystemObserver","inotify event mask   [0x%08x]\n",
                            *(undefined4 *)((int)local_220 + iVar1 + 4));
        __android_log_print(3,"FileSystemObserver","inotify event wd     [%d]\n",
                            *(undefined4 *)((int)local_220 + iVar1));
        __android_log_print(3,"FileSystemObserver","inotify event cookie [%d]\n",
                            *(undefined4 *)((int)local_220 + iVar1 + 8));
        __android_log_print(3,"FileSystemObserver","inotify event name   [%s]\n",auStack_210 + iVar1
                           );
        FUN_00027684(param_1,(int)local_220 + iVar1);
        iVar1 = iVar1 + 0x10 + *(int *)((int)local_220 + iVar1 + 0xc);
      } while (iVar1 < sVar2);
    }
  }
  return 1;
}
