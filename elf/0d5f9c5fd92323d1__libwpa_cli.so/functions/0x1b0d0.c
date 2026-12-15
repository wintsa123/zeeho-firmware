// 功能：实现 eloop_unregister_sock：清理、释放相关资源或注销对象；调用 memmove，操作全局量 PTR_DAT_000225c4、LAB_0001b0f8，根据条件分支处理，包含循环遍历。
// 名称：eloop_unregister_sock
// 地址：0x1b0d0
// 组件：libwpa_cli.so
// 反编译器：Ghidra 12.2

void eloop_unregister_sock(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;

  if ((((param_2 < 3) && (piVar3 = (int *)(&PTR_DAT_000225c4)[param_2], piVar3 != (int *)0x0)) &&
      (iVar4 = piVar3[1], iVar4 != 0)) && (iVar1 = *piVar3, iVar1 != 0)) {
    for (iVar2 = 0; iVar2 < iVar1; iVar2 = iVar2 + 1) {
      if (param_1 == *(int *)(iVar4 + iVar2 * 0x10)) goto LAB_0001b0f8;
    }
    if (iVar1 != iVar2) {
LAB_0001b0f8:
      if (iVar2 != iVar1 + -1) {
        memmove((void *)(iVar2 * 0x10 + iVar4),(void *)(iVar2 * 0x10 + 0x10 + iVar4),
                ((iVar1 - iVar2) + -1) * 0x10);
      }
      *piVar3 = *piVar3 + -1;
      DAT_0003437c = DAT_0003437c + -1;
      piVar3[3] = 1;
    }
  }
  return;
}
