// 功能：实现 DVDVR_IF_ResetRootDirectory：清理、释放相关资源或注销对象；调用 strlen、malloc、__android_log_print、strcpy、IPC_FunctionCall，使用字符串 "DiscPlayerIPC"，根据条件分支处理，返回处理结果。
// 名称：DVDVR_IF_ResetRootDirectory
// 地址：0x1632c
// 组件：libdisc_ipc.so
// 反编译器：Ghidra 12.2

undefined4 DVDVR_IF_ResetRootDirectory(char *param_1,undefined4 param_2)

{
  size_t sVar1;
  undefined4 *__ptr;
  int iVar2;
  undefined4 uVar3;

  sVar1 = strlen(param_1);
  __ptr = malloc(sVar1 + 9);
  if (__ptr == (undefined4 *)0x0) {
    uVar3 = 0xffffffc5;
    __android_log_print(6,"DiscPlayerIPC","[ERROR][fn_name]:[%s], [line]: %d, memory alloc fail\n",
                        "DVDVR_IF_ResetRootDirectory",0xda9,param_2);
  }
  else {
    *__ptr = 0x5023;
    strcpy((char *)(__ptr + 2),param_1);
    iVar2 = IPC_FunctionCall(0x15,__ptr,sVar1 + 9);
    if (iVar2 < 0) {
      uVar3 = 0xffffffc5;
    }
    else {
      uVar3 = __ptr[1];
    }
    free(__ptr);
  }
  return uVar3;
}
