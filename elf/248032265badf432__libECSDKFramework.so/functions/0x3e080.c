// 功能：分配并初始化四字节的异常对象，随后调用 __cxa_throw 抛出异常。
// 名称：entry
// 地址：0x3e080
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

void processEntry entry(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;

  iVar4 = DAT_0003e0a4;
  piVar3 = (int *)__cxa_allocate_exception(4);
  iVar2 = DAT_0003e0b0;
  iVar1 = DAT_0003e0a8;
  iVar4 = iVar4 + 0x3e08e;
  *piVar3 = *(int *)(iVar4 + DAT_0003e0ac) + 8;
                    /* WARNING: Subroutine does not return */
  __cxa_throw(piVar3,*(undefined4 *)(iVar4 + iVar2),*(undefined4 *)(iVar4 + iVar1));
}
