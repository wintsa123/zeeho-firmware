// 功能：实现 pbap_download：处理相关业务逻辑；调用 ap_is_log_enable、get_log_level、__android_log_print、hfp_get_connection、is_pts_test，使用字符串 "%s error, addr==NULL"，并访问全局量 DAT_002fd634，按多分支选择处理路径。
// 名称：pbap_download
// 地址：0x13922c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void pbap_download(uint *param_1,int param_2)

{
  char cVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined2 *puVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;

  iVar3 = __stack_chk_guard;
  iVar5 = pbapAppInstData;
  if (param_1 == (uint *)0x0) {
    iVar5 = ap_is_log_enable();
    if ((iVar5 != 0) && (iVar5 = get_log_level(), 0 < iVar5)) {
      __android_log_print(6,&DAT_002fd634,"%s error, addr==NULL","pbap_download");
      uVar8 = 0;
      goto LAB_0013929a;
    }
  }
  else {
    iVar4 = ap_is_log_enable();
    if ((iVar4 == 0) || (iVar4 = get_log_level(), iVar4 < 2)) {
      iVar4 = hfp_get_connection(param_1);
    }
    else {
      __android_log_print(4,&DAT_002fd634,"%s %d state:%d","pbap_download",param_2,
                          *(undefined1 *)(iVar5 + 0x18));
      iVar4 = hfp_get_connection(param_1);
    }
    if ((iVar4 == 0xff) && (iVar4 = is_pts_test(), iVar4 == 0)) {
      iVar5 = ap_is_log_enable();
      if ((iVar5 != 0) && (iVar5 = get_log_level(), 0 < iVar5)) {
        __android_log_print(6,&DAT_002fd634,"err,this device hf not connect");
        uVar8 = 0;
        goto LAB_0013929a;
      }
    }
    else {
      iVar4 = ap_is_log_enable();
      if ((iVar4 == 0) || (iVar4 = get_log_level(), iVar4 < 2)) {
        iVar4 = ap_is_log_enable();
        if (iVar4 != 0) goto LAB_00139378;
LAB_0013927a:
        *(undefined4 *)(iVar5 + 0x150) = 0xffffffff;
        if (*(char *)(iVar5 + 0x18) != '\0') goto LAB_001393d4;
LAB_0013928a:
        if (*(int *)(iVar5 + 0x3c) == 0) {
LAB_0013928e:
          uVar8 = 1;
          *(int *)(iVar5 + 0x3c) = param_2;
          pbap_connect(param_1);
          goto LAB_0013929a;
        }
LAB_001392ac:
        iVar4 = ap_is_log_enable();
        if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
          __android_log_print(6,&DAT_002fd634,"%s error, current downloading:%d","pbap_download",
                              *(undefined4 *)(iVar5 + 0x3c));
        }
        if (*(char *)(iVar5 + 0x18) != '\x01') {
          pbap_abort(iVar5 + 8);
          uVar7 = param_1[1];
          uVar8 = 1;
          *(uint *)(iVar5 + 0x10) = *param_1;
          *(uint *)(iVar5 + 0x14) = uVar7;
          *(int *)(iVar5 + 0x40) = param_2;
          goto LAB_0013929a;
        }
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
            __android_log_print(6,&DAT_002fd634,"%s unknown type:%d","pbap_download",
                                *(undefined4 *)(iVar5 + 0x3c));
          }
        }
LAB_00139454:
        *(int *)(iVar5 + 0x3c) = param_2;
        uVar8 = 1;
        goto LAB_0013929a;
      }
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
      iVar4 = ap_is_log_enable();
      if (iVar4 == 0) goto LAB_0013927a;
LAB_00139378:
      iVar4 = get_log_level();
      if (iVar4 < 2) goto LAB_0013927a;
      uVar2 = *(ushort *)((int)param_1 + 6);
      iVar4 = __tls_get_addr(&PTR_0046c7b8);
      snprintf((char *)(iVar4 + 0x104),0x14,"%04X%02X%06X",(uint)uVar2,(uint)(byte)param_1[1],
               *param_1);
      __android_log_print(4,&DAT_002fd634,"wildown addr:%s",(char *)(iVar4 + 0x104));
      *(undefined4 *)(iVar5 + 0x150) = 0xffffffff;
      if (*(char *)(iVar5 + 0x18) == '\0') goto LAB_0013928a;
LAB_001393d4:
      iVar9 = iVar5 + 8;
      iVar4 = CsrBtBdAddrEq(param_1,iVar9);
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
        pbap_disconnect(iVar9);
        uVar7 = param_1[1];
        uVar8 = 0;
        *(uint *)(iVar5 + 0x10) = *param_1;
        *(uint *)(iVar5 + 0x14) = uVar7;
        *(int *)(iVar5 + 0x40) = param_2;
        goto LAB_0013929a;
      }
      if (*(int *)(iVar5 + 0x3c) != 0) goto LAB_001392ac;
      cVar1 = *(char *)(iVar5 + 0x18);
      if (cVar1 == '\0') goto LAB_0013928e;
      if (cVar1 == '\x01') {
        iVar4 = ap_is_log_enable();
        if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
          __android_log_print(4,&DAT_002fd634,"%s when connecting","pbap_download");
        }
        iVar4 = CsrBtBdAddrEq(iVar9,param_1);
        if (iVar4 != 0) goto LAB_00139454;
      }
      else {
        if (cVar1 != '\x02') {
          if (cVar1 != '\x03') {
            uVar8 = 1;
            goto LAB_0013929a;
          }
          iVar5 = ap_is_log_enable();
          if ((iVar5 != 0) && (iVar5 = get_log_level(), 0 < iVar5)) {
            __android_log_print(6,&DAT_002fd634,"%s error:downloading but type==PHOENBOOK_IDLE",
                                "pbap_download");
          }
          puVar6 = (undefined2 *)CsrPmemAlloc(2);
          *puVar6 = 0xb;
          CsrSchedMessagePut(CSR_BT_PAC_IFACEQUEUE,0x122,puVar6);
          goto LAB_0013931a;
        }
        iVar4 = CsrBtBdAddrEq(iVar9,param_1);
        if (iVar4 != 0) {
          *(int *)(iVar5 + 0x3c) = param_2;
          if (param_2 - 1U < 2) {
            uVar8 = 4;
          }
          else {
            uVar8 = 3;
          }
          FUN_001383bc(param_2,uVar8);
          uVar8 = 1;
          goto LAB_0013929a;
        }
      }
      iVar5 = ap_is_log_enable();
      if ((iVar5 != 0) && (iVar5 = get_log_level(), 0 < iVar5)) {
        uVar8 = 0;
        __android_log_print(6,&DAT_002fd634,"%s addr missmatch","pbap_download");
        goto LAB_0013929a;
      }
    }
  }
LAB_0013931a:
  uVar8 = 0;
LAB_0013929a:
  if (iVar3 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar8);
  }
  return;
}
