// 功能：实现 __call_tls_dtors：处理相关业务逻辑；调用 coprocessor_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、free，操作全局量 LAB_41d992ba，根据条件分支处理，包含循环遍历。
// 名称：__call_tls_dtors
// 地址：0x41d99264
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void __call_tls_dtors(void)

{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  uint *__ptr;
  int iVar5;
  bool bVar6;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar5 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  __ptr = *(uint **)((undefined *)0x18 + iVar5);
  uVar1 = __pointer_chk_guard;
  do {
    if (__ptr == (uint *)0x0) {
      __pointer_chk_guard = uVar1;
      return;
    }
    uVar3 = *__ptr;
    __pointer_chk_guard = uVar1;
    *(uint *)((undefined *)0x18 + iVar5) = __ptr[3];
    (*(code *)(uVar3 ^ uVar1))(__ptr[1]);
    uVar1 = __ptr[2];
    piVar2 = (int *)(uVar1 + 0x24c);
    do {
      iVar4 = *(int *)(uVar1 + 0x24c);
      do {
        ExclusiveAccess(piVar2);
        bVar6 = *piVar2 == iVar4;
        if (!bVar6) goto LAB_41d992ba;
        bVar6 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar6);
      *piVar2 = iVar4 + -1;
      DataMemoryBarrier(0x1b);
      bVar6 = true;
LAB_41d992ba:
    } while (!bVar6);
    free(__ptr);
    __ptr = *(uint **)((undefined *)0x18 + iVar5);
    uVar1 = __pointer_chk_guard;
  } while( true );
}
