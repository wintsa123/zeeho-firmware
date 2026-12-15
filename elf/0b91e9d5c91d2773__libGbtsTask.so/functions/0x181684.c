// 功能：实现 CsrBtSppConnectedStateCmDataIndHandler：处理相关业务逻辑；调用 ap_is_log_enable、get_log_level、__android_log_print、CsrPmemAlloc、__stack_chk_fail，使用字符串 "%s"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：CsrBtSppConnectedStateCmDataIndHandler
// 地址：0x181684
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSppConnectedStateCmDataIndHandler
               (int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  char in_NG;
  bool in_ZR;
  char in_OV;

  if (in_ZR || in_NG != in_OV) {
    param_4 = 0x2e70ec;
  }
  piVar7 = *(int **)(param_4 + 0x185834);
  iVar5 = *piVar7;
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"%s","CsrBtSppConnectedStateCmDataIndHandler");
  }
  iVar6 = *(int *)(param_1 + 0x4c);
  puVar3 = (undefined2 *)CsrPmemAlloc(0xc);
  uVar1 = *(undefined2 *)(param_1 + 4);
  *puVar3 = 0x8003;
  puVar3[1] = uVar1;
  iVar2 = *piVar7;
  *(undefined1 *)(puVar3 + 2) = *(undefined1 *)(param_1 + 0x2e);
  uVar4 = *(undefined4 *)(iVar6 + 0xc);
  puVar3[3] = *(undefined2 *)(iVar6 + 8);
  *(undefined4 *)(puVar3 + 4) = uVar4;
  if (iVar5 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  FUN_00180710(param_1,param_1 + 2,puVar3);
  return;
}
