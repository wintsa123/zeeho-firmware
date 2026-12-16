// 功能：实现 avrcp_connect：初始化、分配或创建对象并建立所需关联；调用 ap_is_log_enable、get_log_level、__android_log_print、__tls_get_addr、builtin_strncpy，使用字符串 "avrcp stack not start"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：avrcp_connect
// 地址：0x10c0d4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void avrcp_connect(uint *param_1)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint *puVar7;
  undefined4 uVar8;

  iVar2 = __stack_chk_guard;
  iVar4 = avrcpInstData;
  if (avrcpInstData == 0) {
    iVar4 = ap_is_log_enable();
    if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
      __android_log_print(6,&DAT_002fd634,"avrcp stack not start");
      uVar8 = 0;
      goto LAB_0010c10e;
    }
  }
  else {
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
      if (param_1 == (uint *)0x0) {
        iVar3 = __tls_get_addr(&PTR_0046c7b8);
        builtin_strncpy((char *)(iVar3 + 0x50),"null",4);
        *(undefined1 *)(iVar3 + 0x54) = 0;
      }
      else {
        uVar1 = *(ushort *)((int)param_1 + 6);
        iVar3 = __tls_get_addr(&PTR_0046c7b8);
        snprintf((char *)(iVar3 + 0x50),0x14,"%04X%02X%06X",(uint)uVar1,(uint)(byte)param_1[1],
                 *param_1);
      }
      iVar3 = __tls_get_addr(&PTR_0046c7b8);
      __android_log_print(4,&DAT_002fd634,0x2ffb38,"avrcp_connect",iVar3 + 0x50);
    }
    if (DAT_0047b0bc == '\0') {
      iVar3 = avrcp_get_connection(param_1);
      uVar8 = 0;
      if (iVar3 == 0xff) {
        if (avrcpInstData != 0) {
          if (*(char *)(avrcpInstData + 0x19) == '\0') {
            iVar3 = 0;
          }
          else if (*(char *)(avrcpInstData + 0xc5) == '\0') {
            iVar3 = 1;
          }
          else {
            if (*(char *)(avrcpInstData + 0x171) != '\0') goto LAB_0010c26a;
            iVar3 = 2;
          }
          DAT_0047b0b8 = CsrSchedTimerSet(0x17f4d00,0x10bc61,0);
          puVar7 = (uint *)(iVar4 + (iVar3 + 0x52) * 8);
          uVar8 = 1;
          uVar6 = param_1[1];
          DAT_0047b0bc = '\x01';
          *puVar7 = *param_1;
          puVar7[1] = uVar6;
          *(char *)(iVar4 + 0xc) = (char)iVar3;
          DAT_0047b0c0 = *param_1;
          DAT_0047b0c4 = param_1[1];
          startConnectingAvrcp(iVar4);
          goto LAB_0010c10e;
        }
        iVar4 = ap_is_log_enable();
        if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
          __android_log_print(6,&DAT_002fd634,"avrcp stack not start");
        }
LAB_0010c26a:
        iVar4 = ap_is_log_enable();
        if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
          __android_log_print(6,&DAT_002fd634,"%s no free connection","avrcp_connect");
          goto LAB_0010c10e;
        }
      }
      else {
        iVar5 = ap_is_log_enable();
        if ((iVar5 != 0) && (iVar5 = get_log_level(), 0 < iVar5)) {
          __android_log_print(6,&DAT_002fd634,"%s connection already exits, state:%d",
                              "avrcp_connect",*(undefined1 *)(iVar3 * 0xac + iVar4 + 0x19));
          goto LAB_0010c10e;
        }
      }
    }
    else {
      iVar4 = ap_is_log_enable();
      if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
        if (param_1 == (uint *)0x0) {
          iVar4 = __tls_get_addr(&PTR_0046c7b8);
          builtin_strncpy((char *)(iVar4 + 0x50),"null",4);
          *(undefined1 *)(iVar4 + 0x54) = 0;
        }
        else {
          uVar1 = *(ushort *)((int)param_1 + 6);
          iVar4 = __tls_get_addr(&PTR_0046c7b8);
          snprintf((char *)(iVar4 + 0x50),0x14,"%04X%02X%06X",(uint)uVar1,(uint)(byte)param_1[1],
                   *param_1);
        }
        uVar8 = 0;
        iVar4 = __tls_get_addr(&PTR_0046c7b8);
        __android_log_print(6,&DAT_002fd634,0x2ffa8c,"avrcp_connect",iVar4 + 0x50);
        goto LAB_0010c10e;
      }
    }
  }
  uVar8 = 0;
LAB_0010c10e:
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar8);
  }
  return;
}
