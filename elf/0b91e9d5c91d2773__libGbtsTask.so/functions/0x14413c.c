// 功能：实现 spp_connect_by_uuid_auth：初始化、分配或创建对象并建立所需关联；调用 ap_is_log_enable、get_log_level、__tls_get_addr、builtin_strncpy、snprintf，使用字符串 "null"，并访问全局量 PTR_0046c7b8，根据条件分支处理。
// 名称：spp_connect_by_uuid_auth
// 地址：0x14413c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void spp_connect_by_uuid_auth(uint *param_1,undefined4 *param_2,undefined2 param_3)

{
  char cVar1;
  undefined2 uVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  undefined2 *puVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  void *pvVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined1 *puVar13;
  undefined4 uVar14;
  undefined4 uVar15;

  iVar4 = __stack_chk_guard;
  iVar5 = ap_is_log_enable();
  if ((iVar5 != 0) && (iVar5 = get_log_level(), 1 < iVar5)) {
    if (param_1 == (uint *)0x0) {
      iVar5 = __tls_get_addr(&PTR_0046c7b8);
      builtin_strncpy((char *)(iVar5 + 300),"null",4);
      *(undefined1 *)(iVar5 + 0x130) = 0;
    }
    else {
      uVar3 = *(ushort *)((int)param_1 + 6);
      iVar5 = __tls_get_addr(&PTR_0046c7b8);
      snprintf((char *)(iVar5 + 300),0x14,"%04X%02X%06X",(uint)uVar3,(uint)(byte)param_1[1],*param_1
              );
    }
    iVar5 = __tls_get_addr(&PTR_0046c7b8);
    __android_log_print(4,&DAT_002fd634,0x2ffb38,"spp_connect_by_uuid_auth",iVar5 + 300);
  }
  if (param_1 == (uint *)0x0) {
    iVar5 = ap_is_log_enable();
    if ((iVar5 != 0) && (iVar5 = get_log_level(), 0 < iVar5)) {
      __android_log_print(6,&DAT_002fd634,"spp connect_by_uuid error, addr==NULL");
      uVar11 = 0;
      goto LAB_00144258;
    }
  }
  else {
    if (sppAppInstCount == 0) {
      if (DAT_0047f170 == '\0') goto LAB_0014424c;
    }
    else {
      uVar8 = 0;
      puVar13 = sppAppInstData;
      do {
        iVar9 = *(int *)(sppAppInstData + uVar8 * 4);
        iVar5 = ap_is_log_enable();
        if ((iVar5 == 0) || (iVar5 = get_log_level(), iVar5 < 2)) {
          cVar1 = *(char *)(iVar9 + 0x19);
        }
        else {
          __android_log_print(4,&DAT_002fd634,"%s connection:%d state:%d","spp_connect_by_uuid_auth"
                              ,uVar8,*(undefined1 *)(iVar9 + 0x19));
          cVar1 = *(char *)(iVar9 + 0x19);
        }
        if ((cVar1 == '\x03') && (iVar5 = CsrBtBdAddrEq(iVar9 + 0x34,param_1), iVar5 != 0)) {
          pvVar10 = (void *)(iVar9 + 0x42);
          iVar5 = memcmp(pvVar10,param_2,0x10);
          if ((iVar5 == 0) ||
             ((iVar5 = is_cp_uuid(param_2), iVar5 != 0 && (iVar5 = is_cp_uuid(pvVar10), iVar5 != 0))
             )) {
            uVar11 = 1;
            ap_send_spp_connect(param_1,uVar8,pvVar10);
            goto LAB_00144258;
          }
        }
        uVar7 = (uint)sppAppInstCount;
        uVar8 = uVar8 + 1 & 0xff;
      } while (uVar8 < uVar7);
      if (DAT_0047f170 == '\0') {
        if (uVar7 != 0) {
          uVar8 = 0;
          if (*(short *)(sppAppInstData._0_4_ + 0x18) == 1) {
            uVar8 = 0;
            iVar5 = sppAppInstData._0_4_;
          }
          else {
            do {
              uVar8 = uVar8 + 1 & 0xff;
              if (uVar8 == uVar7) goto LAB_0014424c;
              puVar13 = (undefined1 *)((int)puVar13 + 4);
              iVar5 = *(int *)puVar13;
            } while (*(short *)(iVar5 + 0x18) != 1);
            if (uVar8 == 0xff) goto LAB_0014424c;
          }
          uVar7 = param_1[1];
          *(uint *)(iVar5 + 0x34) = *param_1;
          *(uint *)(iVar5 + 0x38) = uVar7;
          *(undefined1 *)(iVar5 + 0x18) = 1;
          *(undefined1 *)(iVar5 + 0x19) = 2;
          DAT_0046dbd4 = (byte)uVar8;
          DAT_0047f170 = '\x01';
          uVar11 = get_time_ms();
          *(undefined4 *)(iVar5 + 0x58) = uVar11;
          uVar11 = param_2[3];
          uVar14 = param_2[1];
          uVar12 = param_2[2];
          *(undefined4 *)(iVar5 + 0x42) = *param_2;
          *(undefined4 *)(iVar5 + 0x4e) = uVar11;
          *(undefined4 *)(iVar5 + 0x46) = uVar14;
          *(undefined4 *)(iVar5 + 0x4a) = uVar12;
          ap_send_spp_connecting(param_1,uVar8);
          iVar9 = ap_is_log_enable();
          if ((iVar9 != 0) && (iVar9 = get_log_level(), 1 < iVar9)) {
            __android_log_print(4,&DAT_002fd634,"rfcomm connect...");
          }
          puVar6 = (undefined2 *)CsrPmemAlloc(0x2c);
          uVar2 = *(undefined2 *)(iVar5 + 0x12);
          *puVar6 = 0xf;
          uVar11 = 1;
          puVar6[1] = uVar2;
          uVar12 = *(undefined4 *)(iVar5 + 0x38);
          *(uint *)(puVar6 + 2) = *(uint *)(iVar5 + 0x34);
          *(undefined4 *)(puVar6 + 4) = uVar12;
          *(undefined1 *)(puVar6 + 6) = 2;
          *(undefined1 *)(puVar6 + 7) = 0;
          CsrBtPortParDefault(puVar6 + 8);
          *(undefined1 *)((int)puVar6 + 0xd) = 0;
          uVar14 = param_2[2];
          uVar12 = param_2[3];
          uVar15 = *param_2;
          *(undefined4 *)(puVar6 + 0xf) = param_2[1];
          *(undefined4 *)(puVar6 + 0x11) = uVar14;
          *(undefined4 *)(puVar6 + 0xd) = uVar15;
          *(undefined4 *)(puVar6 + 0x13) = uVar12;
          puVar6[0x15] = param_3;
          CsrSchedMessagePut(*(undefined2 *)(iVar5 + 0x14),0x10b,puVar6);
          goto LAB_00144258;
        }
LAB_0014424c:
        iVar5 = ap_is_log_enable();
        if ((iVar5 != 0) && (iVar5 = get_log_level(), 0 < iVar5)) {
          uVar11 = 0;
          __android_log_print(6,&DAT_002fd634,0x2ffaac,"spp_connect_by_uuid_auth");
          goto LAB_00144258;
        }
        goto LAB_00144256;
      }
    }
    iVar5 = ap_is_log_enable();
    if ((iVar5 != 0) && (iVar5 = get_log_level(), 0 < iVar5)) {
      iVar5 = *(int *)(sppAppInstData + (uint)DAT_0046dbd4 * 4);
      if (iVar5 == -0x34) {
        iVar5 = __tls_get_addr(&PTR_0046c7b8);
        builtin_strncpy((char *)(iVar5 + 300),"null",4);
        *(undefined1 *)(iVar5 + 0x130) = 0;
      }
      else {
        uVar3 = *(ushort *)(iVar5 + 0x3a);
        iVar9 = __tls_get_addr(&PTR_0046c7b8);
        snprintf((char *)(iVar9 + 300),0x14,"%04X%02X%06X",(uint)uVar3,(uint)*(byte *)(iVar5 + 0x38)
                 ,*(uint *)(iVar5 + 0x34));
      }
      iVar5 = __tls_get_addr(&PTR_0046c7b8);
      __android_log_print(6,&DAT_002fd634,"spp connect_by_uuid error, connecting %s",iVar5 + 300);
    }
    if (sppAppInstCount != 0) {
      uVar8 = 0;
      do {
        iVar9 = *(int *)(sppAppInstData + uVar8 * 4);
        iVar5 = CsrBtBdAddrEq(iVar9 + 0x34,param_1);
        if (iVar5 == 0) {
          pvVar10 = (void *)(iVar9 + 0x42);
          iVar5 = memcmp(pvVar10,param_2,0x10);
          if ((iVar5 == 0) ||
             ((iVar5 = is_cp_uuid(pvVar10), iVar5 != 0 && (iVar5 = is_cp_uuid(param_2), iVar5 != 0))
             )) {
            ap_send_spp_disconnect(param_1,uVar8,pvVar10);
            uVar11 = 0;
            goto LAB_00144258;
          }
        }
        uVar8 = uVar8 + 1 & 0xff;
      } while (uVar8 < sppAppInstCount);
    }
  }
LAB_00144256:
  uVar11 = 0;
LAB_00144258:
  if (iVar4 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar11);
  }
  return;
}
