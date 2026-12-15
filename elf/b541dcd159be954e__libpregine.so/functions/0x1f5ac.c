// 功能：实现 IPC_FS_CloseHandler：清理、释放相关资源或注销对象；调用 __android_log_print、FS_Close，使用字符串 "Filesystem"，根据条件分支处理，读写参数对象字段。
// 名称：IPC_FS_CloseHandler
// 地址：0x1f5ac
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

undefined4 IPC_FS_CloseHandler(undefined4 *param_1)

{
  int iVar1;

  if (param_1[2] == 0) {
    __android_log_print(6,"Filesystem","[FS ERR]Null FileHandle\n");
    *param_1 = 0xfffffffc;
    return 0xfffffffc;
  }
  iVar1 = FS_Close(param_1[2]);
  *param_1 = 0;
  param_1[3] = iVar1;
  return 0;
}
