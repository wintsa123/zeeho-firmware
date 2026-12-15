// 功能：实现 _IO_str_overflow：处理相关业务逻辑；调用 malloc、memcpy、free、memset、_IO_setb，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：_IO_str_overflow
// 地址：0x41dc27cc
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int _IO_str_overflow(uint *param_1,int param_2)

{
  uint *puVar1;
  void *__dest;
  int iVar2;
  uint uVar3;
  uint uVar4;
  size_t __n;
  void *__src;
  size_t __size;
  bool bVar5;

  uVar4 = *param_1;
  if ((int)(uVar4 << 0x1c) < 0) {
    iVar2 = 0;
    if (param_2 != -1) {
      iVar2 = -1;
    }
    return iVar2;
  }
  uVar3 = uVar4 & 0xc00;
  bVar5 = uVar3 == 0x400;
  __src = (void *)param_1[7];
  puVar1 = param_1;
  if (bVar5) {
    *param_1 = uVar4 | 0x800;
    puVar1 = (uint *)param_1[1];
  }
  __n = param_1[8] - (int)__src;
  if (bVar5) {
    uVar3 = param_1[2];
  }
  else {
    puVar1 = (uint *)puVar1[5];
  }
  if (bVar5) {
    param_1[5] = (uint)puVar1;
    param_1[1] = uVar3;
  }
  uVar4 = __n;
  if (param_2 == -1) {
    uVar4 = __n + 1;
  }
  if (uVar4 <= (int)puVar1 - param_1[4]) {
    if ((((*param_1 & 1) != 0) || (__size = (__n + 0x32) * 2, (__n + 0x32) * 2 < __n)) ||
       (__dest = malloc(__size), __dest == (void *)0x0)) {
      return -1;
    }
    if (__src != (void *)0x0) {
      memcpy(__dest,__src,__n);
      free(__src);
      param_1[7] = 0;
    }
    memset((void *)((int)__dest + __n),0,__size - __n);
    _IO_setb(param_1,__dest,(void *)((int)__dest + __size),1);
    param_1[4] = (uint)__dest;
    puVar1 = (uint *)((param_1[5] - (int)__src) + (int)__dest);
    param_1[3] = (int)__dest + (param_1[3] - (int)__src);
    param_1[1] = (param_1[1] - (int)__src) + (int)__dest;
    param_1[2] = (param_1[2] - (int)__src) + (int)__dest;
    param_1[5] = (uint)puVar1;
    param_1[6] = param_1[8];
  }
  if (param_2 != -1) {
    param_1[5] = (uint)((int)puVar1 + 1);
    *(char *)puVar1 = (char)param_2;
    puVar1 = (uint *)param_1[5];
  }
  if ((uint *)param_1[2] < puVar1) {
    param_1[2] = (uint)puVar1;
  }
  return param_2;
}
