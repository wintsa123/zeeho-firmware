// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 CsrBtScNotifyUpperBondCfm、__stack_chk_fail、CsrPmemAlloc、CsrSchedMessagePut、tbdaddr_copy_from_bd_addr，操作全局量 LAB_0018787a、LAB_000dfd6c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00187818
// 地址：0x187818
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00187818(int *param_1,int param_2,uint param_3,undefined1 param_4)

{
  byte bVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined1 uVar4;
  short sVar5;
  int iVar6;

  *(undefined1 *)((int)param_1 + 0x87) = param_4;
  iVar6 = __stack_chk_guard;
  if ((short)param_1[0x5b] != -1) {
    CsrBtScNotifyUpperBondCfm();
  }
  iVar2 = __stack_chk_guard;
  if (*param_1 == -1) {
    if (iVar6 == __stack_chk_guard) {
      return;
    }
LAB_0018787a:
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  sVar5 = (short)*param_1;
  if (sVar5 == -1) {
    sVar5 = *(short *)((int)param_1 + 2);
  }
  if (iVar6 != __stack_chk_guard) goto LAB_0018787a;
  if (*(char *)((int)param_1 + 0x111) == '\0') {
    bVar1 = *(byte *)((int)param_1 + 0x87);
    if (((param_2 == 0x21) && (param_3 != 0)) && (bVar1 != 0 && bVar1 != 0x1f)) {
      param_3 = (uint)bVar1;
      param_2 = 0;
    }
    if ((char)param_1[0x53] == '\0') {
      puVar3 = (undefined2 *)CsrPmemAlloc(0x18,&__DT_PLTGOT);
      *puVar3 = 0x8006;
      iVar6 = param_1[0x13];
      *(int *)(puVar3 + 6) = param_1[0x12];
      *(int *)(puVar3 + 8) = iVar6;
      *(int *)(puVar3 + 4) = param_1[0x11];
      iVar6 = param_1[0x21];
      puVar3[1] = (short)param_3;
      puVar3[2] = (short)param_2;
      *(char *)(puVar3 + 10) = (char)iVar6;
      iVar6 = __stack_chk_guard;
      uVar4 = 0;
      if ((char)param_1[0x53] != '\0') {
        uVar4 = (undefined1)param_1[0x14];
      }
      *(undefined1 *)((int)puVar3 + 0x15) = uVar4;
      if (iVar2 == iVar6) {
LAB_000dfd6c:
        CsrSchedMessagePut(sVar5,0x102,puVar3);
        return;
      }
      goto LAB_0018bd58;
    }
    puVar3 = (undefined2 *)CsrPmemAlloc(0x18,&__DT_PLTGOT);
    puVar3[1] = (short)param_3;
    puVar3[2] = (short)param_2;
    *puVar3 = 0x8018;
    uVar4 = 0;
    if ((char)param_1[0x53] != '\0') {
      uVar4 = (undefined1)param_1[0x14];
    }
    tbdaddr_copy_from_bd_addr(puVar3 + 4,uVar4,param_1 + 0x12);
    *(char *)(puVar3 + 10) = (char)param_1[0x21];
    CsrSchedMessagePut(sVar5,0x102,puVar3);
    if ((((char)param_1[0x53] == '\x01') && ((char)param_1[0x65] != '\0')) &&
       ((char)param_1[0x6c] != '\0')) {
      *(undefined1 *)(param_1 + 0x6c) = 0;
      puVar3 = (undefined2 *)CsrPmemAlloc(2);
      iVar6 = __stack_chk_guard;
      *puVar3 = 0x801a;
      if (iVar2 == iVar6) {
        sVar5 = *(short *)((int)param_1 + 2);
        goto LAB_000dfd6c;
      }
      goto LAB_0018bd58;
    }
  }
  if (iVar2 == __stack_chk_guard) {
    return;
  }
LAB_0018bd58:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
