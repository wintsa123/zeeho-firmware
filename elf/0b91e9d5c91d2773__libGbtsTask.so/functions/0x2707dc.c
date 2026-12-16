// 功能：实现 L2CAUTO_Free：清理、释放相关资源或注销对象；调用 L2CA_FreeConfigPtrs、CsrPmemFree、__stack_chk_fail，操作全局量 LAB_0027081e、LAB_00270876，根据条件分支处理，包含循环遍历。
// 名称：L2CAUTO_Free
// 地址：0x2707dc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void L2CAUTO_Free(undefined4 *param_1,uint param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;

  iVar1 = __stack_chk_guard;
  if (mcb._140_4_ != 0) {
    puVar4 = (undefined4 *)mcb._140_4_;
    if (param_1 == (undefined4 *)mcb._140_4_) {
      puVar2 = (undefined4 *)(mcb + 0x8c);
    }
    else {
      puVar2 = (undefined4 *)(mcb + 0x8c);
      do {
        puVar3 = puVar4;
        if ((param_2 != 0) && (puVar4 = puVar3, *(ushort *)(puVar3 + 2) == param_2)) break;
        puVar4 = (undefined4 *)*puVar3;
        if (puVar4 == (undefined4 *)0x0) goto LAB_0027081e;
        puVar2 = puVar3;
      } while (param_1 != puVar4);
    }
    if (param_3 == 0) {
      *(undefined2 *)(puVar4 + 2) = 0;
      *(undefined2 *)(puVar4 + 1) = 2;
    }
    else {
      if (-1 < (int)((uint)*(ushort *)(puVar4 + 1) << 0x13)) {
        *puVar2 = *puVar4;
        L2CA_FreeConfigPtrs(puVar4[0xc]);
        CsrPmemFree(puVar4[0xc]);
        L2CA_FreeConfigPtrs(puVar4[10]);
        CsrPmemFree(puVar4[10]);
        CsrPmemFree(puVar4[0xd]);
        CsrPmemFree(puVar4[8]);
        if (iVar1 == __stack_chk_guard) {
          CsrPmemFree(puVar4);
          return;
        }
        goto LAB_00270876;
      }
      *(ushort *)(puVar4 + 1) = *(ushort *)(puVar4 + 1) | 0x2000;
    }
  }
LAB_0027081e:
  if (iVar1 == __stack_chk_guard) {
    return;
  }
LAB_00270876:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
