// 功能：实现 hfp_redial：处理相关业务逻辑；调用 ap_is_log_enable、get_log_level、__android_log_print、__tls_get_addr、builtin_strncpy，使用字符串 "hf stack not start"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：hfp_redial
// 地址：0x126e74
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void hfp_redial(uint *param_1)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined2 *puVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;

  iVar2 = __stack_chk_guard;
  iVar8 = hfAppInstData;
  if (hfAppInstData == 0) {
    iVar8 = ap_is_log_enable();
    if ((iVar8 != 0) && (iVar8 = get_log_level(), 0 < iVar8)) {
      __android_log_print(6,&DAT_002fd634,"hf stack not start");
      param_1 = (uint *)0x0;
      goto LAB_00126ee6;
    }
  }
  else {
    iVar3 = ap_is_log_enable();
    if ((iVar3 == 0) || (iVar3 = get_log_level(), iVar3 < 2)) {
      if (param_1 != (uint *)0x0) goto LAB_00126ea4;
LAB_00126f5e:
      uVar4 = (uint)*(byte *)(iVar8 + 0xb16);
      iVar3 = uVar4 * 4;
      iVar7 = uVar4 * 0x40;
      if (*(char *)(iVar8 + uVar4 * 0x3b0 + 0x24) == '\0') {
        iVar8 = ap_is_log_enable();
        if ((iVar8 != 0) && (iVar8 = get_log_level(), 0 < iVar8)) {
          __android_log_print(6,&DAT_002fd634,0x2ffae0,"hfp_redial");
          goto LAB_00126ee6;
        }
        goto LAB_00126ee4;
      }
    }
    else {
      if (param_1 == (uint *)0x0) {
        iVar3 = __tls_get_addr(&PTR_0046c7b8);
        builtin_strncpy((char *)(iVar3 + 0xa0),"null",4);
        *(undefined1 *)(iVar3 + 0xa4) = 0;
      }
      else {
        uVar1 = *(ushort *)((int)param_1 + 6);
        iVar3 = __tls_get_addr(&PTR_0046c7b8);
        snprintf((char *)(iVar3 + 0xa0),0x14,"%04X%02X%06X",(uint)uVar1,(uint)(byte)param_1[1],
                 *param_1);
      }
      iVar3 = __tls_get_addr(&PTR_0046c7b8);
      __android_log_print(4,&DAT_002fd634,0x2ffb38,"hfp_redial",iVar3 + 0xa0);
      if (param_1 == (uint *)0x0) goto LAB_00126f5e;
LAB_00126ea4:
      uVar4 = hfp_get_connection(param_1);
      if (uVar4 == 0xff) {
        iVar8 = ap_is_log_enable();
        if ((iVar8 != 0) && (iVar8 = get_log_level(), 0 < iVar8)) {
          __android_log_print(6,&DAT_002fd634,"%s not connected","hfp_redial");
        }
        goto LAB_00126ee4;
      }
      iVar3 = uVar4 << 2;
      iVar7 = uVar4 << 6;
    }
    iVar8 = iVar8 + ((iVar7 - iVar3) - uVar4) * 0x10;
    if (*(char *)(iVar8 + 0x10a) == '\x01') {
      iVar8 = ap_is_log_enable();
      if ((iVar8 != 0) && (iVar8 = get_log_level(), 0 < iVar8)) {
        __android_log_print(6,&DAT_002fd634,"%s already dialing connection:%d,return","hfp_redial",
                            uVar4);
        param_1 = (uint *)0x0;
        goto LAB_00126ee6;
      }
    }
    else {
      if (((*(int *)(iVar8 + 0x10c) == 0) && (*(int *)(iVar8 + 0x114) == 0)) &&
         (*(char *)(iVar8 + 0x10) == '\0')) {
        *(undefined1 *)(iVar8 + 0x25c) = 1;
        *(undefined1 *)(iVar8 + 0x10a) = 1;
        puVar5 = (undefined2 *)CsrPmemAlloc(0x10);
        uVar6 = *(undefined4 *)(iVar8 + 0x2c);
        *puVar5 = 0x18;
        *(undefined4 *)(puVar5 + 2) = uVar6;
        *(undefined4 *)(puVar5 + 6) = 0;
        *(undefined1 *)(puVar5 + 4) = 2;
        CsrSchedMessagePut(CSR_BT_HF_IFACEQUEUE,0x10e,puVar5);
        param_1 = (uint *)0x1;
        goto LAB_00126ee6;
      }
      iVar8 = ap_is_log_enable();
      if ((iVar8 != 0) && (iVar8 = get_log_level(), 0 < iVar8)) {
        __android_log_print(6,&DAT_002fd634,"%s call busy,cann\'t redial","hfp_redial");
        param_1 = (uint *)0x0;
        goto LAB_00126ee6;
      }
    }
  }
LAB_00126ee4:
  param_1 = (uint *)0x0;
LAB_00126ee6:
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(param_1);
  }
  return;
}
