// 功能：实现 CsrBtOppcAppHandler：处理相关业务逻辑；调用 CsrSchedMessageGet、ap_is_log_enable、get_log_level、__android_log_print、CsrBtOpcFreeUpstreamMessageContents，使用字符串 "Unhandled event in default handler: 0x%04X "，并访问全局量 PTR_FUN_00146a04_1_00465404，根据条件分支处理。
// 名称：CsrBtOppcAppHandler
// 地址：0x146e2c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtOppcAppHandler(int *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  ushort *puVar5;

  iVar1 = __stack_chk_guard;
  iVar4 = *param_1;
  CsrSchedMessageGet(iVar4 + 2,iVar4 + 4);
  if (*(short *)(iVar4 + 2) == 0x107) {
    puVar5 = *(ushort **)(iVar4 + 4);
    uVar3 = (uint)*puVar5;
    if ((uVar3 < 0x8009) && ((code *)(&PTR_FUN_00146a04_1_00465404)[uVar3 ^ 0x8000] != (code *)0x0))
    {
      (*(code *)(&PTR_FUN_00146a04_1_00465404)[uVar3 ^ 0x8000])(iVar4);
    }
    else {
      iVar2 = ap_is_log_enable();
      if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
        __android_log_print(6,&DAT_002fd634,0x3110e4,*puVar5);
      }
      CsrBtOpcFreeUpstreamMessageContents(*(undefined2 *)(iVar4 + 2),*(undefined4 *)(iVar4 + 4));
    }
  }
  else {
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
      __android_log_print(6,&DAT_002fd634,"Unhandled event in default handler: 0x%04X\n",
                          *(undefined2 *)(iVar4 + 2));
    }
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrPmemFree(*(undefined4 *)(iVar4 + 4));
  return;
}
