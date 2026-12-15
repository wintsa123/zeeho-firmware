// 功能：实现 CsrBtScDmPrimHandler：处理相关业务逻辑；调用 ap_is_log_enable、get_log_level、__android_log_print、CsrBtScLeSecurityIndHandler、CsrBtScDmSmKeysIndHandler，使用字符串 "GocBtScDmPrimHandler DM_SM_SECURITY_IND"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：CsrBtScDmPrimHandler
// 地址：0x187234
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtScDmPrimHandler(int param_1)

{
  ushort uVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  undefined2 *puVar5;
  ushort *puVar6;

  iVar3 = __stack_chk_guard;
  puVar6 = *(ushort **)(param_1 + 0x20);
  uVar1 = *puVar6;
  if (uVar1 == 0x3da) {
    iVar4 = ap_is_log_enable();
    if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
      __android_log_print(4,&DAT_002fd634,"GocBtScDmPrimHandler DM_SM_SECURITY_IND");
    }
    CsrBtScLeSecurityIndHandler(param_1);
    puVar6 = *(ushort **)(param_1 + 0x20);
    goto LAB_00187276;
  }
  if (uVar1 < 0x3db) {
    if (uVar1 == 0x3c6) {
      iVar4 = ap_is_log_enable();
      if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
        __android_log_print(4,&DAT_002fd634,"GocBtScDmPrimHandler DM_SM_KEYS_IND");
      }
      if ((puVar6[10] & 7) == 1) {
        CsrBtScDmSmKeysIndHandler(param_1);
        puVar6 = *(ushort **)(param_1 + 0x20);
      }
      else {
        CsrBtScSmLeKeysIndHandler();
        puVar6 = *(ushort **)(param_1 + 0x20);
      }
      goto LAB_00187276;
    }
    if (uVar1 == 0x3ca) {
      iVar4 = ap_is_log_enable();
      if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
        __android_log_print(4,&DAT_002fd634,"GocBtScDmPrimHandler DM_SM_ENCRYPTION_CHANGE_IND");
      }
      CsrBtScLeEncryptionChangeHandler(param_1);
      puVar6 = *(ushort **)(param_1 + 0x20);
      goto LAB_00187276;
    }
    if (uVar1 == 0x3c2) goto LAB_001872da;
LAB_001872be:
    if (*(byte *)(param_1 + 4) < 9) {
      (*(code *)(&PTR_LAB_0018715c_1_0046595c)[*(byte *)(param_1 + 4)])(param_1,puVar6);
      puVar6 = *(ushort **)(param_1 + 0x20);
    }
  }
  else {
    if (uVar1 == 0x3e5) {
      iVar4 = ap_is_log_enable();
      if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
        __android_log_print(4,&DAT_002fd634,"GocBtScDmPrimHandler DM_SM_LOCAL_KEY_DELETED_IND");
      }
      if ((*(int *)(puVar6 + 2) == 1) && (*(char *)(param_1 + 0x1b0) != '\0')) {
        *(undefined1 *)(param_1 + 0x1b0) = 0;
        puVar5 = (undefined2 *)CsrPmemAlloc(2);
        uVar2 = *(undefined2 *)(param_1 + 2);
        *puVar5 = 0x801a;
        CsrSchedMessagePut(uVar2,0x102,puVar5);
        puVar6 = *(ushort **)(param_1 + 0x20);
        goto LAB_00187276;
      }
    }
    else {
      if (uVar1 != 0xc53) {
        if (uVar1 == 0x3de) {
          iVar4 = ap_is_log_enable();
          if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
            __android_log_print(4,&DAT_002fd634,"GocBtScDmPrimHandler DM_SM_CSRK_COUNTER_CHANGE_IND"
                               );
          }
          CsrBtScLeCsrkCounterChangeIndHandler(param_1);
          puVar6 = *(ushort **)(param_1 + 0x20);
          goto LAB_00187276;
        }
        goto LAB_001872be;
      }
LAB_001872da:
      iVar4 = ap_is_log_enable();
      if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
        __android_log_print(4,&DAT_002fd634,"sc main CsrBtScIgnoreAnyS");
      }
      CsrBtScIgnoreAnyS(param_1);
    }
    puVar6 = *(ushort **)(param_1 + 0x20);
  }
LAB_00187276:
  dm_free_upstream_primitive(puVar6);
  iVar4 = __stack_chk_guard;
  *(undefined4 *)(param_1 + 0x20) = 0;
  if (iVar3 != iVar4) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
