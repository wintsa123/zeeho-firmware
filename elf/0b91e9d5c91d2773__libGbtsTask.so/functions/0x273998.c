// 功能：实现 CIDME_NewCidcb：初始化、分配或创建对象并建立所需关联；调用 MCB_CidIsAvailable、CsrPmemAlloc、memset、__stack_chk_fail，根据条件分支处理，包含循环遍历。
// 名称：CIDME_NewCidcb
// 地址：0x273998
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CIDME_NewCidcb(uint param_1)

{
  ushort uVar1;
  int iVar2;
  void *pvVar3;
  int iVar4;
  uint uVar5;

  iVar2 = __stack_chk_guard;
  uVar5 = 0;
  if (param_1 == 0) {
    do {
      iVar4 = MCB_CidIsAvailable(uVar5 & 0xffff);
      if (iVar4 != 0) {
        pvVar3 = (void *)CsrPmemAlloc(0x38);
        pvVar3 = memset(pvVar3,0,0x38);
        if (pvVar3 != (void *)0x0) {
          mcb._144_2_ = mcb._144_2_ + 1;
          *(void **)(mcb + (uVar5 & 0xffff) * 4 + 4) = pvVar3;
          uVar1 = mcb._144_2_ & 0x1ff;
          *(undefined2 *)((int)pvVar3 + 0x26) = 0xffff;
          *(undefined1 *)((int)pvVar3 + 0x2e) = 1;
          *(undefined1 *)((int)pvVar3 + 0x31) = 0;
          *(ushort *)((int)pvVar3 + 8) = (ushort)uVar5 | uVar1 * 0x40 + 0x40;
        }
        break;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 != 0x20);
  }
  else {
    pvVar3 = (void *)CsrPmemAlloc(0x38);
    pvVar3 = memset(pvVar3,0,0x38);
    if (pvVar3 != (void *)0x0) {
      *(void **)(mcb + (param_1 & 0x3f) * 4 + 4) = pvVar3;
      *(short *)((int)pvVar3 + 8) = (short)param_1;
    }
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
