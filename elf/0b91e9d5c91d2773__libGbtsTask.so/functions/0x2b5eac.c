// 功能：实现 CsrQueueMake：处理相关业务逻辑；调用 CsrPmemAlloc、memset、CsrQueueMsgAdd、__stack_chk_fail，根据条件分支处理。
// 名称：CsrQueueMake
// 地址：0x2b5eac
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrQueueMake(undefined4 param_1,undefined4 *param_2,undefined1 param_3,undefined1 param_4)

{
  int iVar1;
  void *pvVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;

  iVar1 = __stack_chk_guard;
  pvVar2 = (void *)CsrPmemAlloc(0x18,param_2,&__DT_PLTGOT);
  pvVar2 = memset(pvVar2,0,0x18);
  uVar3 = param_2[3];
  uVar4 = param_2[1];
  uVar5 = param_2[2];
  *(undefined4 *)((int)pvVar2 + 4) = *param_2;
  *(undefined4 *)((int)pvVar2 + 0x10) = uVar3;
  *(undefined4 *)((int)pvVar2 + 8) = uVar4;
  *(undefined4 *)((int)pvVar2 + 0xc) = uVar5;
  *(undefined1 *)((int)pvVar2 + 0x14) = param_3;
  *(undefined1 *)((int)pvVar2 + 0x15) = param_4;
  CsrQueueMsgAdd(param_1,pvVar2);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(1);
  }
  return;
}
