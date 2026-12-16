// 功能：实现 IPC_CMA_Finalize：清理、释放相关资源或注销对象；调用 __android_log_print、close，使用字符串 "CmaIPC"，根据条件分支处理，返回处理结果。
// 名称：IPC_CMA_Finalize
// 地址：0x10ba0
// 组件：libcmaipchandler.so
// 反编译器：Ghidra 12.2

undefined4 IPC_CMA_Finalize(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if (gChunkfd < 0) {
    __android_log_print(6,"CmaIPC","Error: %s:%d IPC CMA dosen\'t initialized \n","IPC_CMA_Finalize"
                        ,0x70,param_2);
    uVar1 = 0xffffffff;
  }
  else {
    close(gChunkfd);
    uVar1 = 0;
    gChunkfd = -1;
  }
  return uVar1;
}
