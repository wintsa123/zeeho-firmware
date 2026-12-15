// 功能：实现 CsrBtCppConnectedStateCmPortnegCfmHandler：处理相关业务逻辑；调用 ap_is_log_enable、get_log_level、__android_log_print、CsrPmemAlloc、FUN_00180710，使用字符串 "%s"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：CsrBtCppConnectedStateCmPortnegCfmHandler
// 地址：0x182910
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCppConnectedStateCmPortnegCfmHandler(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined4 uVar5;

  iVar2 = __stack_chk_guard;
  iVar3 = ap_is_log_enable();
  if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
    __android_log_print(4,&DAT_002fd634,"%s","CsrBtCppConnectedStateCmPortnegCfmHandler");
  }
  puVar4 = (undefined2 *)CsrPmemAlloc(0x14);
  iVar3 = *(int *)(param_1 + 0x4c);
  *puVar4 = 0x8007;
  *(undefined1 *)(puVar4 + 1) = *(undefined1 *)(param_1 + 0x2e);
  uVar5 = *(undefined4 *)(iVar3 + 8);
  *(undefined4 *)(puVar4 + 5) = *(undefined4 *)(iVar3 + 0xc);
  *(undefined4 *)(puVar4 + 3) = uVar5;
  puVar4[7] = *(undefined2 *)(iVar3 + 0x10);
  uVar1 = *(undefined2 *)(param_1 + 4);
  puVar4[9] = 0xe;
  puVar4[8] = 0;
  puVar4[2] = uVar1;
  FUN_00180710(param_1,param_1 + 2,puVar4);
  iVar3 = __stack_chk_guard;
  *(undefined1 *)(param_1 + 0xae) = 0;
  if (iVar2 != iVar3) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
