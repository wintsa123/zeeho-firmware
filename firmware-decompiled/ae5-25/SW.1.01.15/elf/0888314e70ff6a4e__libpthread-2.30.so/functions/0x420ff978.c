// 功能：实现 thrd_detach：清理、释放相关资源或注销对象；调用 pthread_detach，根据条件分支处理，返回处理结果。
// 名称：thrd_detach
// 地址：0x420ff978
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

undefined4 thrd_detach(pthread_t param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = pthread_detach(param_1);
  if (iVar1 == 0x10) {
    uVar2 = 1;
  }
  else {
    if (0x10 < iVar1) {
      if (iVar1 == 0x6e) {
        uVar2 = 4;
      }
      else {
        uVar2 = 2;
      }
      return uVar2;
    }
    uVar2 = 0;
    if (iVar1 != 0) {
      if (iVar1 == 0xc) {
        uVar2 = 3;
      }
      else {
        uVar2 = 2;
      }
    }
  }
  return uVar2;
}
