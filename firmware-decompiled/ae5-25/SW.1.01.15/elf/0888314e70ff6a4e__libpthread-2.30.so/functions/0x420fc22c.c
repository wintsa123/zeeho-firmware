// 功能：实现 pthread_sigmask：处理相关业务逻辑；调用 memcpy、FUN_420ffc30，根据条件分支处理，返回处理结果。
// 名称：pthread_sigmask
// 地址：0x420fc22c
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

int pthread_sigmask(int __how,__sigset_t *__newmask,__sigset_t *__oldmask)

{
  int iVar1;
  uint uVar2;
  uint local_90;
  uint local_8c;

  if ((__newmask != (__sigset_t *)0x0) &&
     ((uVar2 = __newmask->__val[0], (int)uVar2 < 0 || ((int)(__newmask->__val[1] << 0x1f) < 0)))) {
    __newmask = memcpy(&local_90,__newmask,0x80);
    local_8c = local_8c & 0xfffffffe;
    local_90 = uVar2 & 0x7fffffff;
  }
  uVar2 = FUN_420ffc30(__how,__newmask,__oldmask,8);
  if (uVar2 < 0xfffff001) {
    iVar1 = 0;
  }
  else {
    iVar1 = -uVar2;
  }
  return iVar1;
}
