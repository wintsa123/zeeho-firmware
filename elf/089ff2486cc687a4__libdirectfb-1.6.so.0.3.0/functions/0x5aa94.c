// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 direct_free、memmove，操作全局量 DAT_000c0cb8、DAT_000c0d18，根据条件分支处理，包含循环遍历。
// 名称：FUN_0005aa94
// 地址：0x5aa94
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void FUN_0005aa94(int param_1)

{
  int *piVar1;
  bool bVar2;
  undefined4 *__dest;
  undefined4 *__src;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  if (*(int *)(&DAT_000c0cb8 + param_1 * 4) != 0) {
    direct_free();
    *(undefined4 *)(&DAT_000c0cb8 + param_1 * 4) = 0;
  }
  iVar6 = DAT_000c0d18;
  (&DAT_000c0cd8)[param_1] = 0;
  *(undefined4 *)(&DAT_000c0cf8 + param_1 * 4) = 0;
joined_r0x0005aade:
  if (0 < iVar6) {
    bVar2 = false;
    piVar1 = (int *)(&DAT_000c0cd4 + iVar6 * 4);
    iVar4 = *piVar1;
    while (iVar4 == 0) {
      iVar6 = iVar6 + -1;
      if (iVar6 == 0) {
        DAT_000c0d18 = iVar6;
        return;
      }
      iVar4 = 0;
      piVar3 = &DAT_000c0d1c;
      do {
        bVar2 = true;
        if (*piVar3 == iVar6) {
          iVar5 = iVar6 - iVar4;
          __dest = &DAT_000c0d1c + iVar4;
          __src = &DAT_000c0d20 + iVar4;
          DAT_000c0d18 = iVar6;
          if (((__src < __dest) && (__src + iVar5 < __dest)) || (__dest + iVar5 < __src)) {
            (*direct_memcpy)();
            iVar6 = DAT_000c0d18;
          }
          else {
            memmove(__dest,__src,iVar5 * 4);
          }
          goto joined_r0x0005aade;
        }
        iVar4 = iVar4 + 1;
        piVar3 = piVar3 + 1;
      } while (iVar6 != iVar4);
      piVar1 = piVar1 + -1;
      iVar4 = *piVar1;
    }
    if (bVar2) {
      DAT_000c0d18 = iVar6;
      return;
    }
  }
  return;
}
