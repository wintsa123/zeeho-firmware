// 功能：实现 freeSubInst：清理、释放相关资源或注销对象；调用 CsrPmemFree、__stack_chk_fail、memset，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：freeSubInst
// 地址：0x14ada8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void freeSubInst(int param_1,int param_2)

{
  int iVar1;
  void *__s;
  int iVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  iVar2 = param_2 * 0x78 + param_1;
  *(undefined4 *)(iVar2 + 0x28) = 0x10;
  *(undefined1 *)(iVar2 + 0x2e) = 0;
  *(undefined1 *)(iVar2 + 0x99) = 0;
  *(undefined4 *)(iVar2 + 0x3c) = 0;
  *(undefined4 *)(iVar2 + 0x5c) = 0;
  *(undefined4 *)(iVar2 + 0x9c) = 0;
  iVar2 = *(int *)(iVar2 + 0x4c);
  while (iVar2 != 0) {
    iVar3 = *(int *)(iVar2 + 8);
    CsrPmemFree(*(undefined4 *)(iVar2 + 4));
    CsrPmemFree(iVar2);
    iVar2 = iVar3;
  }
  iVar2 = param_2 * 0x78 + param_1;
  *(undefined4 *)(iVar2 + 0x4c) = 0;
  *(undefined4 *)(iVar2 + 0x50) = 0;
  *(undefined1 *)(iVar2 + 0x48) = 0;
  if (*(int *)(iVar2 + 0x44) != 0) {
    CsrPmemFree();
    *(undefined4 *)(iVar2 + 0x44) = 0;
  }
  iVar2 = *(int *)(param_2 * 0x78 + param_1 + 0x6c);
  while (iVar2 != 0) {
    iVar3 = *(int *)(iVar2 + 8);
    CsrPmemFree(*(undefined4 *)(iVar2 + 4));
    CsrPmemFree(iVar2);
    iVar2 = iVar3;
  }
  iVar2 = param_2 * 0x78 + param_1;
  *(undefined4 *)(iVar2 + 0x6c) = 0;
  *(undefined4 *)(iVar2 + 0x70) = 0;
  *(undefined1 *)(iVar2 + 0x68) = 0;
  if (*(int *)(iVar2 + 100) != 0) {
    CsrPmemFree();
    *(undefined4 *)(iVar2 + 100) = 0;
  }
  iVar2 = param_2 * 0x78 + param_1;
  if (*(int *)(iVar2 + 0x8c) != 0) {
    CsrPmemFree();
    *(undefined4 *)(iVar2 + 0x8c) = 0;
  }
  iVar2 = param_2 * 0x78 + param_1;
  if (*(int *)(iVar2 + 0x94) != 0) {
    CsrPmemFree();
    *(undefined4 *)(iVar2 + 0x94) = 0;
  }
  __s = (void *)((param_2 + 1) * 0x78 + param_1 + 4);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(__s);
  }
  memset(__s,0,0x10);
  return;
}
