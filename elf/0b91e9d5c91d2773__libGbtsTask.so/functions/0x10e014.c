// 功能：实现 avrcp_get_image：查询、读取或获取所需数据；调用 ap_get_module、ap_is_log_enable、get_log_level、__android_log_print、__tls_get_addr，使用字符串 "this rf ic not support covert"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：avrcp_get_image
// 地址：0x10e014
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void avrcp_get_image(uint *param_1)

{
  undefined1 uVar1;
  ushort uVar2;
  undefined2 uVar3;
  int iVar4;
  uint uVar5;
  long lVar6;
  uint uVar7;
  int iVar8;
  undefined2 *puVar9;
  size_t sVar10;
  undefined4 uVar11;
  int iVar12;
  uint uVar13;
  undefined4 uVar14;
  uint uVar15;
  char *__nptr;
  int iVar16;
  char *pcVar17;
  char acStack_d8 [8];
  char acStack_d0 [4];
  char acStack_cc [4];
  char acStack_c8 [4];
  char acStack_c4 [4];
  char acStack_c0 [79];
  char local_71 [69];
  int local_2c;

  iVar12 = avrcpInstData;
  local_2c = __stack_chk_guard;
  iVar4 = ap_get_module();
  if ((((iVar4 == 0x8007) || (iVar4 = ap_get_module(), iVar4 == 0x8007)) ||
      (iVar4 = ap_get_module(), iVar4 == 0x800d)) || (iVar4 = ap_get_module(), iVar4 == 0x800e)) {
    iVar12 = ap_is_log_enable();
    if ((iVar12 != 0) && (iVar12 = get_log_level(), 0 < iVar12)) {
      __android_log_print(6,&DAT_002fd634,"this rf ic not support covert");
    }
  }
  else if (iVar12 == 0) {
    iVar12 = ap_is_log_enable();
    if ((iVar12 != 0) && (iVar12 = get_log_level(), 0 < iVar12)) {
      __android_log_print(6,&DAT_002fd634,"%s avrcp stack not start","avrcp_get_image");
      uVar14 = 0;
      goto LAB_0010e25c;
    }
  }
  else {
    iVar4 = ap_is_log_enable();
    if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
      if (param_1 == (uint *)0x0) {
        iVar4 = __tls_get_addr(&PTR_0046c7b8);
        builtin_strncpy((char *)(iVar4 + 0x50),"null",4);
        *(undefined1 *)(iVar4 + 0x54) = 0;
      }
      else {
        uVar2 = *(ushort *)((int)param_1 + 6);
        iVar4 = __tls_get_addr(&PTR_0046c7b8);
        snprintf((char *)(iVar4 + 0x50),0x14,"%04X%02X%06X",(uint)uVar2,(uint)(byte)param_1[1],
                 *param_1);
      }
      iVar4 = __tls_get_addr(&PTR_0046c7b8);
      __android_log_print(4,&DAT_002fd634,0x2ffb38,"avrcp_get_image",iVar4 + 0x50);
    }
    if (param_1 == (uint *)0x0) {
      uVar5 = (uint)*(byte *)(iVar12 + 0xc);
      if (*(char *)(uVar5 * 0xac + iVar12 + 0x19) == '\x02') goto LAB_0010e096;
      iVar12 = ap_is_log_enable();
      if ((iVar12 != 0) && (iVar12 = get_log_level(), 0 < iVar12)) {
        __android_log_print(6,&DAT_002fd634,0x2ffae0,"avrcp_get_image");
        uVar14 = 0;
        goto LAB_0010e25c;
      }
    }
    else {
      uVar5 = avrcp_get_connection(param_1);
      if (uVar5 == 0xff) {
        iVar12 = ap_is_log_enable();
        if ((iVar12 != 0) && (iVar12 = get_log_level(), 0 < iVar12)) {
          __android_log_print(6,&DAT_002fd634,0x2ffaf8,"avrcp_get_image");
          uVar14 = 0;
          goto LAB_0010e25c;
        }
      }
      else {
        *(char *)(iVar12 + 0xc) = (char)uVar5;
LAB_0010e096:
        iVar4 = uVar5 * 0xac + iVar12;
        __nptr = (char *)(iVar4 + 0x34);
        lVar6 = strtol(__nptr,(char **)0x0,10);
        if ((lVar6 != 0) || (*(char *)(iVar4 + 0x34) != '\0')) {
          memcpy(acStack_d8,
                 "<?xml version=\"1.0\" encoding=\"UTF-8\"?>\r\n<!DOCTYPE image-descriptor>\r\n<image-descriptor version=\"1.0\">\r\n"
                 ,0x68);
          pcVar17 = *(char **)(iVar12 + 0x2dc);
          builtin_strncpy(local_71,"<image encoding=\"",0x12);
          if (pcVar17 == (char *)0x0) {
            pcVar17 = "JPEG";
          }
          uVar7 = sprintf(local_71 + 0x11,"%s",pcVar17);
          uVar7 = uVar7 & 0xffff;
          uVar13 = uVar7 + 0x78 & 0xffff;
          uVar15 = uVar7 + 0x81 & 0xffff;
          pcVar17 = acStack_d8 + uVar13;
          pcVar17[0] = '\"';
          pcVar17[1] = ' ';
          acStack_d8[uVar13 + 2] = '\0';
          builtin_strncpy(acStack_d8 + (uVar7 + 0x7a & 0xffff),"pixel=\"",8);
          pcVar17 = *(char **)(iVar12 + 0x2e0);
          if (pcVar17 == (char *)0x0) {
            pcVar17 = "200*200";
          }
          iVar8 = sprintf(acStack_d8 + uVar15,"%s",pcVar17);
          uVar7 = iVar8 + uVar15 & 0xffff;
          builtin_strncpy(acStack_d8 + uVar7,"\"/>\r\n</i",8);
          builtin_strncpy(acStack_cc + uVar7,"-des",4);
          builtin_strncpy(acStack_d0 + uVar7,"mage",4);
          builtin_strncpy(acStack_c8 + uVar7,"crip",4);
          builtin_strncpy(acStack_c4 + uVar7,"tor>",4);
          acStack_c0[uVar7] = '\0';
          pcVar17 = (char *)CsrStrDup(acStack_d8);
          iVar8 = ap_is_log_enable();
          if ((iVar8 != 0) && (iVar8 = get_log_level(), 0 < iVar8)) {
            __android_log_print(6,&DAT_002fd634,"%s handle:%s",pcVar17,__nptr);
          }
          iVar16 = iVar12 + uVar5 * 0xac;
          iVar8 = uVar5 * 0xac + 0xa0 + iVar12;
          CsrPmemFree(*(undefined4 *)(iVar16 + 0x30));
          *(undefined4 *)(iVar16 + 0x30) = 0;
          *(undefined2 *)(iVar16 + 0x2e) = 0;
          uVar14 = *(undefined4 *)(iVar4 + 0x38);
          *(undefined4 *)(iVar8 + 4) = *(undefined4 *)__nptr;
          *(undefined4 *)(iVar8 + 8) = uVar14;
          puVar9 = (undefined2 *)CsrPmemAlloc(0x18);
          *puVar9 = 2;
          uVar3 = CsrSchedTaskQueueGet();
          puVar9[1] = uVar3;
          *(undefined1 *)(puVar9 + 2) = *(undefined1 *)(iVar16 + 0x18);
          *(undefined4 *)(puVar9 + 3) = *(undefined4 *)__nptr;
          uVar3 = *(undefined2 *)(iVar4 + 0x38);
          uVar1 = *(undefined1 *)(iVar4 + 0x3a);
          *(undefined1 *)((int)puVar9 + 0xd) = 0;
          puVar9[5] = uVar3;
          *(undefined1 *)(puVar9 + 6) = uVar1;
          sVar10 = strlen(pcVar17);
          puVar9[7] = (short)sVar10;
          *(char **)(puVar9 + 8) = pcVar17;
          *(undefined1 *)(puVar9 + 10) = 0;
          *(undefined1 *)((int)puVar9 + 5) = 0;
          CsrSchedMessagePut(CSR_BT_AVRCP_IMAGING_IFACEQUEUE,0x138,puVar9);
          if (((*(int *)(iVar12 + 0x2dc) != 0) &&
              (iVar4 = CsrStrNICmp(&DAT_00305068,*(int *)(iVar12 + 0x2dc),4), iVar4 != 0)) &&
             (iVar4 = CsrStrNICmp(&DAT_00305168,*(undefined4 *)(iVar12 + 0x2dc),3), iVar4 != 0)) {
            CsrStrNICmp(&DAT_0030516c,*(undefined4 *)(iVar12 + 0x2dc),4);
          }
          uVar11 = AvrcpCreateImage(iVar12,1);
          uVar14 = 1;
          *(undefined4 *)(uVar5 * 0xac + iVar12 + 0x3c) = uVar11;
          goto LAB_0010e25c;
        }
        iVar12 = ap_is_log_enable();
        if ((iVar12 != 0) && (iVar12 = get_log_level(), 0 < iVar12)) {
          __android_log_print(6,&DAT_002fd634,"%s error,imgHandle is %s","avrcp_get_image",__nptr);
          uVar14 = 0;
          goto LAB_0010e25c;
        }
      }
    }
  }
  uVar14 = 0;
LAB_0010e25c:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar14);
  }
  return;
}
