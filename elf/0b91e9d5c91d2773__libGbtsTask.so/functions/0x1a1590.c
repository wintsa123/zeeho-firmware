// 功能：实现 CsrBtCmSmLinkKeyRequestResHandler：处理相关业务逻辑；调用 ap_is_log_enable、get_log_level、__android_log_print、tbdaddr_copy_from_public_bd_addr、dm_sm_key_request_neg_rsp，使用字符串 "GocBtCmSmLinkKeyRequestResHandler linkKeyType…"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：CsrBtCmSmLinkKeyRequestResHandler
// 地址：0x1a1590
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmSmLinkKeyRequestResHandler(int *param_1)

{
  byte bVar1;
  int iVar2;
  ushort *puVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined1 auStack_30 [12];
  int local_24;

  iVar5 = *param_1;
  bVar1 = *(byte *)(iVar5 + 0xc);
  local_24 = __stack_chk_guard;
  *(byte *)(param_1 + 0x3d) = bVar1;
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"GocBtCmSmLinkKeyRequestResHandler linkKeyType:%x",
                        (char)param_1[0x3d]);
  }
  uVar7 = 0x4004;
  tbdaddr_copy_from_public_bd_addr(auStack_30,iVar5 + 4);
  if (bVar1 != 5 && (bVar1 & 0xf7) != 0) {
    uVar7 = 0x4000;
  }
  if (*(int *)(iVar5 + 0x10) == 0) {
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
      __android_log_print(4,&DAT_002fd634,"%s the link key is null",
                          "CsrBtCmSmLinkKeyRequestResHandler");
    }
  }
  else {
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
      __android_log_print(4,&DAT_002fd634,"%s has link key","CsrBtCmSmLinkKeyRequestResHandler");
    }
  }
  if ((bVar1 == 0xfe) || (*(int *)(iVar5 + 0x10) == 0)) {
    dm_sm_key_request_neg_rsp(auStack_30,1,0);
  }
  else {
    puVar3 = (ushort *)CsrPmemAlloc(0x12);
    puVar4 = *(undefined4 **)(iVar5 + 0x10);
    *puVar3 = (ushort)bVar1;
    uVar9 = puVar4[1];
    uVar8 = puVar4[2];
    uVar6 = puVar4[3];
    *(undefined4 *)(puVar3 + 1) = *puVar4;
    *(undefined4 *)(puVar3 + 3) = uVar9;
    *(undefined4 *)(puVar3 + 5) = uVar8;
    *(undefined4 *)(puVar3 + 7) = uVar6;
    dm_sm_key_request_rsp(auStack_30,uVar7,1,puVar3,0);
    CsrPmemFree(*(undefined4 *)(iVar5 + 0x10));
    *(undefined4 *)(iVar5 + 0x10) = 0;
  }
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
