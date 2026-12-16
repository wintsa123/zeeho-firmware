// 功能：实现 IPC_REQ_FS_FUNC：处理相关业务逻辑；调用 __android_log_print，使用字符串 "Filesystem"，根据条件分支处理，读写参数对象字段。
// 名称：IPC_REQ_FS_FUNC
// 地址：0x1f640
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

undefined4 IPC_REQ_FS_FUNC(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  if (param_1 == 0) {
    __android_log_print(6,"Filesystem","eCOS -> Linux IPC Arg is Null Ptr !\n",param_4,param_4);
  }
  iVar1 = *(int *)(param_1 + 4);
  if (8 < iVar1 - 1U) {
    __android_log_print(6,"Filesystem","API Function is out of range.\n",iVar1 - 1U,param_4);
    iVar1 = *(int *)(param_1 + 4);
  }
  (*(code *)(&IPC_FS_FunTable)[iVar1])(param_1);
  return 0;
}
