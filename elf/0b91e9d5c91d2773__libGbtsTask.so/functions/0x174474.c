// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 CsrPmemAlloc、strlen、memcpy、CsrSchedMessagePut、CsrPmemFree，操作全局量 LAB_00174578、LAB_001745a4，根据条件分支处理，包含循环遍历。
// 名称：FUN_00174474
// 地址：0x174474
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00174474(undefined2 *param_1,uint param_2,undefined1 param_3,undefined1 param_4)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  undefined2 *puVar5;
  size_t sVar6;
  void *__dest;
  undefined4 uVar7;
  uint uVar8;
  char *__s;
  int iVar9;
  size_t __n;
  char *__src;
  uint uVar10;

  iVar4 = __stack_chk_guard;
  iVar9 = *(int *)(param_1 + 0x10) + *(int *)(param_1 + 0x14) * 0xe8;
  if (*(int *)(iVar9 + 0x24) == 0) {
    return;
  }
  puVar5 = (undefined2 *)CsrPmemAlloc(0x14,&__DT_PLTGOT);
  *(undefined1 *)((int)puVar5 + 9) = param_3;
  uVar7 = *(undefined4 *)(iVar9 + 8);
  *(undefined1 *)(puVar5 + 8) = param_4;
  *(char *)(puVar5 + 4) = (char)param_2;
  __s = *(char **)(iVar9 + 0x24);
  *(undefined4 *)(puVar5 + 2) = uVar7;
  *puVar5 = 0x800e;
  __src = __s + -1;
  sVar6 = strlen(__s);
  if (sVar6 != 0) {
    if (param_2 == 0) {
      uVar8 = 0;
      __n = 0;
    }
    else {
      __n = 0;
      uVar10 = 0;
      uVar8 = 0;
      do {
        uVar10 = uVar10 + 1 & 0xffff;
        __src = __src + __n + 1;
        __n = 0;
        bVar1 = false;
        bVar2 = false;
        while (!bVar1 && uVar8 < sVar6) {
          uVar8 = uVar8 + 1;
          if (bVar2) {
            __n = __n + 1 & 0xff;
            bVar1 = __src[__n] == '\"';
            bVar2 = true;
          }
          else {
            bVar3 = bVar2;
            if (*__src == '\"') {
              bVar3 = true;
            }
            __src = __src + 1;
            bVar1 = bVar2;
            bVar2 = bVar3;
          }
        }
        if (sVar6 <= uVar8) goto LAB_00174578;
      } while (uVar10 != param_2);
    }
    if (uVar8 < sVar6) {
      __dest = (void *)CsrPmemAlloc(__n + 1);
      *(void **)(puVar5 + 6) = __dest;
      memcpy(__dest,__src,__n);
      *(undefined1 *)(*(int *)(puVar5 + 6) + __n) = 0;
      if (iVar4 == __stack_chk_guard) {
        CsrSchedMessagePut(*param_1,0x10e,puVar5);
        return;
      }
      goto LAB_001745a4;
    }
  }
LAB_00174578:
  if (iVar4 == __stack_chk_guard) {
    CsrPmemFree(puVar5);
    return;
  }
LAB_001745a4:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
