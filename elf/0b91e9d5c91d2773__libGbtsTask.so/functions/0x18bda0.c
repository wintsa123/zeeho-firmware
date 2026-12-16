// 功能：实现 CsrBtScNotifyUpperBondCfm：处理相关业务逻辑；调用 CsrPmemAlloc、CsrSchedMessagePut、tbdaddr_copy_from_bd_addr、__stack_chk_fail，操作全局量 LAB_000dfd6c、LAB_0018bed0，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtScNotifyUpperBondCfm
// 地址：0x18bda0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtScNotifyUpperBondCfm(int param_1,uint param_2,uint param_3,int param_4)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined1 uVar5;
  undefined4 uVar6;

  iVar2 = __stack_chk_guard;
  if (*(char *)(param_1 + 0x111) == '\0') {
    bVar1 = *(byte *)(param_1 + 0x87);
    if (((param_4 == 0x21) && (param_3 != 0)) && (bVar1 != 0 && bVar1 != 0x1f)) {
      param_3 = (uint)bVar1;
      param_4 = 0;
    }
    if ((*(char *)(param_1 + 0x14c) == '\0') || (*(short *)(param_1 + 0x16c) == -1)) {
      puVar4 = (undefined2 *)CsrPmemAlloc(0x18,&__DT_PLTGOT);
      *puVar4 = 0x8001;
      *(undefined1 *)(puVar4 + 10) = *(undefined1 *)(param_1 + 0x84);
      uVar6 = *(undefined4 *)(param_1 + 0x4c);
      *(undefined4 *)(puVar4 + 6) = *(undefined4 *)(param_1 + 0x48);
      *(undefined4 *)(puVar4 + 8) = uVar6;
      uVar6 = *(undefined4 *)(param_1 + 0x44);
      puVar4[1] = (short)param_3;
      puVar4[2] = (short)param_4;
      *(undefined4 *)(puVar4 + 4) = uVar6;
      iVar3 = __stack_chk_guard;
      uVar5 = 0;
      if (*(char *)(param_1 + 0x14c) != '\0') {
        uVar5 = *(undefined1 *)(param_1 + 0x50);
      }
      *(undefined1 *)((int)puVar4 + 0x15) = uVar5;
      if (iVar2 == iVar3) {
LAB_000dfd6c:
        CsrSchedMessagePut(param_2,0x102,puVar4);
        return;
      }
      goto LAB_0018bed0;
    }
    puVar4 = (undefined2 *)CsrPmemAlloc(0x18,&__DT_PLTGOT);
    puVar4[1] = (short)param_3;
    puVar4[2] = (short)param_4;
    *puVar4 = 0x801b;
    uVar5 = 0;
    if (*(char *)(param_1 + 0x14c) != '\0') {
      uVar5 = *(undefined1 *)(param_1 + 0x50);
    }
    tbdaddr_copy_from_bd_addr(puVar4 + 4,uVar5,param_1 + 0x48);
    *(undefined1 *)(puVar4 + 10) = *(undefined1 *)(param_1 + 0x84);
    CsrSchedMessagePut(param_2,0x102,puVar4);
    if (((*(char *)(param_1 + 0x14c) == '\x01') && (*(char *)(param_1 + 0x194) != '\0')) &&
       (*(char *)(param_1 + 0x1b0) != '\0')) {
      *(undefined1 *)(param_1 + 0x1b0) = 0;
      puVar4 = (undefined2 *)CsrPmemAlloc(2);
      iVar3 = __stack_chk_guard;
      *puVar4 = 0x801a;
      if (iVar2 == iVar3) {
        param_2 = (uint)*(ushort *)(param_1 + 2);
        goto LAB_000dfd6c;
      }
      goto LAB_0018bed0;
    }
  }
  if (iVar2 == __stack_chk_guard) {
    return;
  }
LAB_0018bed0:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
