// 功能：实现 CsrBtSdResizeDiList：处理相关业务逻辑；调用 CsrPmemAlloc、memset、memcpy、CsrPmemFree、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtSdResizeDiList
// 地址：0x193e0c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSdResizeDiList(int param_1,uint param_2)

{
  size_t __n;
  int iVar1;
  void *pvVar2;
  void *__src;
  uint uVar3;

  iVar1 = __stack_chk_guard;
  uVar3 = param_2 / 10 + 1 & 0xffff;
  if ((*(ushort *)(param_1 + 0xce) / 10 + 1 < uVar3) || (*(int *)(param_1 + 0xd0) == 0)) {
    __n = uVar3 * 0xaa;
    pvVar2 = (void *)CsrPmemAlloc(__n);
    pvVar2 = memset(pvVar2,0,__n);
    __src = *(void **)(param_1 + 0xd0);
    if ((*(ushort *)(param_1 + 0xce) != 0) && (__src != (void *)0x0)) {
      memcpy(pvVar2,__src,(uint)*(ushort *)(param_1 + 0xce) * 0x11);
      __src = *(void **)(param_1 + 0xd0);
    }
    CsrPmemFree(__src);
    *(void **)(param_1 + 0xd0) = pvVar2;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
