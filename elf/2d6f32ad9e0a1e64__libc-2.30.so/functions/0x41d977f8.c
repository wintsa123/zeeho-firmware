// 功能：实现 sigvec：处理相关业务逻辑；调用 sigaction，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：sigvec
// 地址：0x41d977f8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int sigvec(int __sig,sigvec *__vec,sigvec *__ovec)

{
  int iVar1;
  _union_1051 *__act;
  uint uVar2;
  uint *puVar4;
  uint *puVar3;
  _union_1051 local_130;
  int local_12c;
  int local_ac;
  _union_1051 local_a4;
  int local_a0;
  uint auStack_9c [31];
  uint local_20 [3];

  __act = (_union_1051 *)0x0;
  if (__vec != (sigvec *)0x0) {
    uVar2 = __vec->sv_flags;
    local_a4.sa_handler = __vec->sv_handler;
    local_a0 = __vec->sv_mask;
    local_20[0] = 0;
    if ((uVar2 & 1) != 0) {
      local_20[0] = 0x8000000;
    }
    if (-1 < (int)(uVar2 << 0x1e)) {
      local_20[0] = local_20[0] | 0x10000000;
    }
    if ((int)(uVar2 << 0x1d) < 0) {
      local_20[0] = local_20[0] | 0x80000000;
    }
    __act = &local_a4;
    puVar3 = auStack_9c;
    do {
      puVar4 = puVar3 + 1;
      *puVar3 = 0;
      puVar3 = puVar4;
    } while (puVar4 != local_20);
  }
  iVar1 = sigaction(__sig,(sigaction *)__act,(sigaction *)&local_130);
  if (iVar1 < 0) {
    iVar1 = -1;
  }
  else {
    if (__ovec == (sigvec *)0x0) {
      return 0;
    }
    if (local_ac < 0) {
      uVar2 = 4;
    }
    else {
      uVar2 = 0;
    }
    __ovec->sv_handler = local_130.sa_handler;
    if (local_ac << 4 < 0) {
      uVar2 = uVar2 | 1;
    }
    iVar1 = 0;
    if (-1 < local_ac << 3) {
      uVar2 = uVar2 | 2;
    }
    __ovec->sv_mask = local_12c;
    __ovec->sv_flags = uVar2;
  }
  return iVar1;
}
