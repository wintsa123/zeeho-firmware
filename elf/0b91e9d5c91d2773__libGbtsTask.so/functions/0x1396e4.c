// 功能：实现 pbap_download_by_offset：处理相关业务逻辑；调用 ap_is_log_enable、get_log_level、__android_log_print、__tls_get_addr、builtin_strncpy，使用字符串 "%s error, addr==NULL"，并访问全局量 DAT_002fd634，按多分支选择处理路径。
// 名称：pbap_download_by_offset
// 地址：0x1396e4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void pbap_download_by_offset(uint *param_1,int param_2,undefined4 param_3)

{
  char cVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined2 *puVar6;
  uint uVar7;
  undefined4 uVar8;

  iVar3 = __stack_chk_guard;
  iVar5 = pbapAppInstData;
  if (param_1 == (uint *)0x0) {
    iVar5 = ap_is_log_enable();
    if ((iVar5 != 0) && (iVar5 = get_log_level(), 0 < iVar5)) {
      __android_log_print(6,&DAT_002fd634,"%s error, addr==NULL","pbap_download_by_offset");
      uVar8 = 0;
      goto LAB_0013975e;
    }
  }
  else {
    iVar4 = ap_is_log_enable();
    if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
      __android_log_print(4,&DAT_002fd634,"%s %d state:%d,index:%d","pbap_download_by_offset",
                          param_2,*(undefined1 *)(iVar5 + 0x18),param_3);
    }
    iVar4 = ap_is_log_enable();
    if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
      if (iVar5 == -8) {
        iVar4 = __tls_get_addr(&PTR_0046c7b8);
        builtin_strncpy((char *)(iVar4 + 0x104),"null",4);
        *(undefined1 *)(iVar4 + 0x108) = 0;
      }
      else {
        uVar2 = *(ushort *)(iVar5 + 0xe);
        iVar4 = __tls_get_addr(&PTR_0046c7b8);
        snprintf((char *)(iVar4 + 0x104),0x14,"%04X%02X%06X",(uint)uVar2,
                 (uint)*(byte *)(iVar5 + 0xc),*(uint *)(iVar5 + 8));
      }
      iVar4 = __tls_get_addr(&PTR_0046c7b8);
      __android_log_print(4,&DAT_002fd634,"connect addr:%s",iVar4 + 0x104);
    }
    iVar4 = ap_is_log_enable();
    if ((iVar4 == 0) || (iVar4 = get_log_level(), iVar4 < 2)) {
      cVar1 = *(char *)(iVar5 + 0x18);
    }
    else {
      uVar2 = *(ushort *)((int)param_1 + 6);
      iVar4 = __tls_get_addr(&PTR_0046c7b8);
      snprintf((char *)(iVar4 + 0x104),0x14,"%04X%02X%06X",(uint)uVar2,(uint)(byte)param_1[1],
               *param_1);
      __android_log_print(4,&DAT_002fd634,"wildown addr:%s",(char *)(iVar4 + 0x104));
      cVar1 = *(char *)(iVar5 + 0x18);
    }
    if (cVar1 == '\x06') {
      iVar5 = ap_is_log_enable();
      if ((iVar5 != 0) && (iVar5 = get_log_level(), 0 < iVar5)) {
        __android_log_print(6,&DAT_002fd634,"pbap disconnecting...");
      }
    }
    else {
      if (cVar1 != '\0') {
        iVar4 = CsrBtBdAddrEq(param_1,iVar5 + 8);
        if (iVar4 == 0) {
          iVar4 = ap_is_log_enable();
          if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
            uVar2 = *(ushort *)(iVar5 + 0xe);
            iVar4 = __tls_get_addr(&PTR_0046c7b8);
            snprintf((char *)(iVar4 + 0x104),0x14,"%04X%02X%06X",(uint)uVar2,
                     (uint)*(byte *)(iVar5 + 0xc),*(uint *)(iVar5 + 8));
            __android_log_print(4,&DAT_002fd634,"cmd addr:%s is not same with pbap connected",
                                (char *)(iVar4 + 0x104));
          }
          pbap_disconnect(iVar5 + 8);
          uVar7 = param_1[1];
          uVar8 = 0;
          *(uint *)(iVar5 + 0x10) = *param_1;
          *(uint *)(iVar5 + 0x14) = uVar7;
          *(int *)(iVar5 + 0x40) = param_2;
          *(undefined4 *)(iVar5 + 0x150) = param_3;
          goto LAB_0013975e;
        }
      }
      if (*(int *)(iVar5 + 0x3c) == param_2) {
        iVar4 = ap_is_log_enable();
        if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
          uVar8 = 0;
          __android_log_print(6,&DAT_002fd634,"%s error,same  type downloading:%d",
                              "pbap_download_by_offset",*(undefined4 *)(iVar5 + 0x3c));
          goto LAB_0013975e;
        }
      }
      else {
        if (*(int *)(iVar5 + 0x3c) != 0) {
          iVar4 = ap_is_log_enable();
          if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
            __android_log_print(6,&DAT_002fd634,"%s error, current downloading:%d",
                                "pbap_download_by_offset",*(undefined4 *)(iVar5 + 0x3c));
          }
          if (*(char *)(iVar5 + 0x18) == '\x01') {
            switch(*(undefined4 *)(iVar5 + 0x3c)) {
            case 1:
            case 2:
              ap_send_phone_book_done(iVar5 + 8);
              break;
            case 3:
            case 4:
            case 5:
            case 6:
              ap_send_calllog_done(iVar5 + 8);
              break;
            default:
              iVar4 = ap_is_log_enable();
              if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
                __android_log_print(6,&DAT_002fd634,"%s unknown type:%d","pbap_download_by_offset",
                                    *(undefined4 *)(iVar5 + 0x3c));
              }
            }
            *(int *)(iVar5 + 0x3c) = param_2;
            uVar8 = 1;
            *(undefined4 *)(iVar5 + 0x150) = param_3;
          }
          else {
            pbap_abort(iVar5 + 8);
            uVar7 = param_1[1];
            uVar8 = 1;
            *(uint *)(iVar5 + 0x10) = *param_1;
            *(uint *)(iVar5 + 0x14) = uVar7;
            *(int *)(iVar5 + 0x40) = param_2;
            *(undefined4 *)(iVar5 + 0x150) = param_3;
          }
          goto LAB_0013975e;
        }
        cVar1 = *(char *)(iVar5 + 0x18);
        if (cVar1 == '\0') {
          *(int *)(iVar5 + 0x3c) = param_2;
          *(undefined4 *)(iVar5 + 0x150) = param_3;
          uVar8 = 1;
          pbap_connect(param_1);
          goto LAB_0013975e;
        }
        if (cVar1 == '\x01') {
          iVar4 = ap_is_log_enable();
          if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
            __android_log_print(4,&DAT_002fd634,"%s when connecting","pbap_download_by_offset");
          }
          iVar4 = CsrBtBdAddrEq(iVar5 + 8,param_1);
          if (iVar4 != 0) {
            *(int *)(iVar5 + 0x3c) = param_2;
            uVar8 = 1;
            goto LAB_0013975e;
          }
        }
        else {
          if (cVar1 != '\x02') {
            if (cVar1 == '\x03') {
              iVar5 = ap_is_log_enable();
              if ((iVar5 != 0) && (iVar5 = get_log_level(), 0 < iVar5)) {
                __android_log_print(6,&DAT_002fd634,"%s error:downloading but type==PHOENBOOK_IDLE",
                                    "pbap_download_by_offset");
              }
              uVar8 = 0;
              puVar6 = (undefined2 *)CsrPmemAlloc(2);
              *puVar6 = 0xb;
              CsrSchedMessagePut(CSR_BT_PAC_IFACEQUEUE,0x122,puVar6);
            }
            else {
              uVar8 = 1;
            }
            goto LAB_0013975e;
          }
          iVar4 = CsrBtBdAddrEq(iVar5 + 8,param_1);
          if (iVar4 != 0) {
            *(int *)(iVar5 + 0x3c) = param_2;
            uVar8 = 1;
            FUN_00138644(param_2,param_3);
            goto LAB_0013975e;
          }
        }
        iVar5 = ap_is_log_enable();
        if ((iVar5 != 0) && (iVar5 = get_log_level(), 0 < iVar5)) {
          uVar8 = 0;
          __android_log_print(6,&DAT_002fd634,"%s addr missmatch","pbap_download_by_offset");
          goto LAB_0013975e;
        }
      }
    }
  }
  uVar8 = 0;
LAB_0013975e:
  if (iVar3 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar8);
  }
  return;
}
