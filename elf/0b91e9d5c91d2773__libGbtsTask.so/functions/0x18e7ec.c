// 功能：实现 CsrBtSdFreeHandcoded：清理、释放相关资源或注销对象；调用 block、CsrPmemFree、__stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：CsrBtSdFreeHandcoded
// 地址：0x18e7ec
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0018e858) */
/* WARNING: Removing unreachable block (ram,0x0018e882) */

void CsrBtSdFreeHandcoded(short *param_1)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;

  iVar2 = __stack_chk_guard;
  sVar1 = *param_1;
  if (sVar1 == -0x7ffa) {
    iVar4 = *(int *)(param_1 + 6);
    if (*(int *)(param_1 + 4) != 0) {
      uVar5 = 0;
      do {
        uVar5 = uVar5 + 1;
        CsrPmemFree(*(undefined4 *)(iVar4 + 0x10));
        uVar3 = *(uint *)(param_1 + 4);
        *(undefined4 *)(iVar4 + 0x10) = 0;
        iVar4 = iVar4 + 0x18;
      } while (uVar5 < uVar3);
      iVar4 = *(int *)(param_1 + 6);
    }
    CsrPmemFree(iVar4);
    iVar4 = __stack_chk_guard;
    param_1[6] = 0;
    param_1[7] = 0;
    if (iVar2 != iVar4) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    return;
  }
  if (sVar1 == -0x7fee) {
    return;
  }
  if (sVar1 != -0x7ffb) {
    return;
  }
  iVar4 = *(int *)(param_1 + 4);
  if (*(int *)(param_1 + 2) != 0) {
    uVar5 = 0;
    do {
      uVar5 = uVar5 + 1;
      CsrPmemFree(*(undefined4 *)(iVar4 + 0x10));
      uVar3 = *(uint *)(param_1 + 2);
      *(undefined4 *)(iVar4 + 0x10) = 0;
      iVar4 = iVar4 + 0x18;
    } while (uVar5 < uVar3);
    iVar4 = *(int *)(param_1 + 4);
  }
  CsrPmemFree(iVar4);
  iVar4 = __stack_chk_guard;
  param_1[4] = 0;
  param_1[5] = 0;
  if (iVar2 != iVar4) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
