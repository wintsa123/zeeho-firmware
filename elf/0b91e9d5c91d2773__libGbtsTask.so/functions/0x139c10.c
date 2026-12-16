// 功能：处理 PacConnectCfm。
// 名称：handlePacConnectCfm
// 地址：0x139c10
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void handlePacConnectCfm(int param_1)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;

  iVar2 = __stack_chk_guard;
  iVar4 = pbapAppInstData;
  iVar3 = ap_is_log_enable();
  if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
    __android_log_print(4,&DAT_002fd634,0x2ffc94,"handlePacConnectCfm",*(undefined2 *)(param_1 + 2))
    ;
  }
  sVar1 = *(short *)(param_1 + 4);
  *(undefined4 *)(iVar4 + 0x48) = 0;
  if (((sVar1 == 0xd) && (*(short *)(param_1 + 2) == 0x20)) && (*(int *)(param_1 + 0xc) != 0)) {
    iVar3 = *(int *)(iVar4 + 0x3c);
    if (iVar3 == 0) {
      iVar4 = ap_is_log_enable();
      if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
        if (iVar2 == __stack_chk_guard) {
          __android_log_print(4,&DAT_002fd634,"connected without download");
          return;
        }
        goto LAB_00139d72;
      }
    }
    else {
      if (iVar3 - 1U < 2) {
        if (*(int *)(iVar4 + 0x150) == -1) {
          if (iVar2 == __stack_chk_guard) {
            uVar5 = 4;
            goto LAB_00139d5c;
          }
          goto LAB_00139d72;
        }
      }
      else if (*(int *)(iVar4 + 0x150) == -1) {
        if (iVar2 == __stack_chk_guard) {
          uVar5 = 3;
LAB_00139d5c:
          FUN_001383bc(iVar3,uVar5);
          return;
        }
        goto LAB_00139d72;
      }
      FUN_00138644();
      *(undefined4 *)(iVar4 + 0x150) = 0xffffffff;
    }
  }
  else {
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
      __android_log_print(6,&DAT_002fd634,"pbap connect failed downloadType:%d",
                          *(undefined4 *)(iVar4 + 0x3c));
    }
    if (*(int *)(iVar4 + 0x3c) != 0) {
      switch(*(int *)(iVar4 + 0x3c)) {
      case 1:
      case 2:
        ap_send_phone_book_done(iVar4 + 8);
        break;
      case 3:
      case 4:
      case 5:
      case 6:
        ap_send_calllog_done(iVar4 + 8);
        break;
      default:
        iVar3 = ap_is_log_enable();
        if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
          __android_log_print(6,&DAT_002fd634,"%s unknown type:%d","handlePacConnectCfm",
                              *(undefined4 *)(iVar4 + 0x3c));
        }
      }
      iVar3 = __stack_chk_guard;
      *(undefined4 *)(iVar4 + 0x3c) = 0;
      if (iVar2 == iVar3) {
        vcard_clear();
        return;
      }
      goto LAB_00139d72;
    }
  }
  if (iVar2 == __stack_chk_guard) {
    return;
  }
LAB_00139d72:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
