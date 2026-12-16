// 功能：实现 CsrBtScSmReadLocalOobDataCfmPendingS：查询、读取或获取所需数据；调用 ap_is_log_enable、get_log_level、__android_log_print、FUN_00189618、CsrBtScReadLocalOobDataCfmSend，使用字符串 "BtScSmReadLocalOobDataCfmPendingS"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：CsrBtScSmReadLocalOobDataCfmPendingS
// 地址：0x18984c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtScSmReadLocalOobDataCfmPendingS(undefined2 *param_1)

{
  byte bVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  undefined1 auStack_34 [16];
  int local_24;

  local_24 = __stack_chk_guard;
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"BtScSmReadLocalOobDataCfmPendingS");
  }
  iVar2 = *(int *)(param_1 + 0x10);
  if (*(char *)(iVar2 + 8) == '\0') {
    bVar1 = *(byte *)(iVar2 + 9);
    puVar8 = *(undefined1 **)(iVar2 + 0xc);
    puVar7 = *(undefined1 **)(iVar2 + 0x10);
    puVar3 = (undefined1 *)(bVar1 & 1);
    puVar6 = (undefined1 *)(bVar1 & 2);
    puVar9 = puVar3;
    if ((bVar1 & 1) != 0) {
      puVar7 = puVar7 + 0x10;
      puVar8 = puVar8 + 0x10;
      puVar3 = puVar7;
      puVar9 = puVar8;
    }
    if ((bVar1 & 2) == 0) {
      iVar5 = *(int *)(iVar2 + 4);
      puVar8 = puVar6;
      if (iVar5 != 1) {
        uVar4 = 0;
        goto LAB_0018987a;
      }
    }
    else {
      iVar5 = *(int *)(iVar2 + 4);
      puVar6 = puVar7;
      if (iVar5 != 1) {
        uVar4 = 0;
        goto LAB_0018987a;
      }
    }
    *(undefined1 *)(param_1 + 0xd8) = 1;
    if (puVar9 == (undefined1 *)0x0) {
      puVar9 = auStack_34;
      FUN_00189618(puVar9);
      iVar5 = *(int *)(iVar2 + 4);
      uVar4 = 0;
    }
    else {
      iVar5 = *(int *)(iVar2 + 4);
      uVar4 = 0;
    }
  }
  else {
    iVar5 = *(int *)(iVar2 + 4);
    puVar3 = (undefined1 *)0x0;
    puVar9 = (undefined1 *)0x0;
    uVar4 = 6;
    puVar6 = (undefined1 *)0x0;
    puVar8 = (undefined1 *)0x0;
  }
LAB_0018987a:
  CsrBtScReadLocalOobDataCfmSend
            (*param_1,param_1 + 6,0,iVar5,puVar9,puVar3,puVar8,puVar6,uVar4,0x21);
  *param_1 = 0xffff;
  *(undefined1 *)(param_1 + 2) = 1;
  if (*(int *)(param_1 + 0x12) != 0) {
    CsrBtScGo2Idle(param_1);
  }
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
