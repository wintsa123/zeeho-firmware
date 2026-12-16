// 功能：实现 CsrBtSppCmScoRenegotiateCfmHandler：处理相关业务逻辑；调用 block、ap_is_log_enable、get_log_level、__android_log_print、CsrPmemAlloc，使用字符串 "%s"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：CsrBtSppCmScoRenegotiateCfmHandler
// 地址：0x181c50
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00181c94) */

void CsrBtSppCmScoRenegotiateCfmHandler(undefined2 *param_1)

{
  undefined2 uVar1;
  short sVar2;
  undefined1 uVar3;
  int iVar4;
  undefined2 *puVar5;
  short sVar6;
  undefined2 uVar7;
  int iVar8;

  iVar4 = __stack_chk_guard;
  iVar8 = *(int *)(param_1 + 0x26);
  sVar2 = *(short *)(iVar8 + 10);
  sVar6 = *(short *)(iVar8 + 0xc);
  if ((sVar2 == 0) && (sVar6 == 0xc)) {
    uVar7 = *(undefined2 *)(iVar8 + 8);
    sVar6 = 0xe;
  }
  else {
    uVar7 = *(undefined2 *)(iVar8 + 8);
  }
  iVar8 = ap_is_log_enable();
  if ((iVar8 != 0) && (iVar8 = get_log_level(), 1 < iVar8)) {
    __android_log_print(4,&DAT_002fd634,"%s","csrBtSppAudioRenegotiateCfmSend");
  }
  puVar5 = (undefined2 *)CsrPmemAlloc(0xc);
  uVar1 = param_1[2];
  *puVar5 = 0x8013;
  puVar5[1] = uVar1;
  iVar8 = __stack_chk_guard;
  uVar3 = *(undefined1 *)(param_1 + 0x17);
  puVar5[4] = sVar2;
  puVar5[5] = sVar6;
  *(undefined1 *)(puVar5 + 2) = uVar3;
  puVar5[3] = uVar7;
  if (iVar4 != iVar8) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtSppMessagePut(*param_1,puVar5);
  return;
}
