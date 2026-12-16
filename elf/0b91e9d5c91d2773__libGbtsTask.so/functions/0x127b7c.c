// 功能：实现 hfp_hangup：处理相关业务逻辑；调用 ap_is_log_enable、get_log_level、__android_log_print、__tls_get_addr、builtin_strncpy，使用字符串 "hf stack not start"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：hfp_hangup
// 地址：0x127b7c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void hfp_hangup(uint *param_1)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined2 *puVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;

  iVar2 = __stack_chk_guard;
  iVar7 = hfAppInstData;
  if (hfAppInstData == 0) {
    iVar7 = ap_is_log_enable();
    if ((iVar7 != 0) && (iVar7 = get_log_level(), 0 < iVar7)) {
      __android_log_print(6,&DAT_002fd634,"hf stack not start");
      param_1 = (uint *)0x0;
      goto LAB_00127c2a;
    }
LAB_00127cc6:
    param_1 = (uint *)0x0;
  }
  else {
    iVar3 = ap_is_log_enable();
    if ((iVar3 == 0) || (iVar3 = get_log_level(), iVar3 < 2)) {
      if (param_1 != (uint *)0x0) goto LAB_00127bb2;
LAB_00127ca4:
      uVar4 = (uint)*(byte *)(iVar7 + 0xb16);
      iVar9 = uVar4 * 4;
      iVar3 = uVar4 * 0x40;
      if (*(char *)(iVar7 + uVar4 * 0x3b0 + 0x24) == '\0') {
        iVar7 = ap_is_log_enable();
        if ((iVar7 != 0) && (iVar7 = get_log_level(), 0 < iVar7)) {
          __android_log_print(6,&DAT_002fd634,0x2ffae0,"hfp_hangup");
          goto LAB_00127c2a;
        }
        goto LAB_00127cc6;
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
      __android_log_print(4,&DAT_002fd634,0x2ffb38,"hfp_hangup",iVar3 + 0xa0);
      if (param_1 == (uint *)0x0) goto LAB_00127ca4;
LAB_00127bb2:
      uVar4 = hfp_get_connection(param_1);
      if (uVar4 == 0xff) {
        iVar7 = ap_is_log_enable();
        if ((iVar7 != 0) && (iVar7 = get_log_level(), 0 < iVar7)) {
          __android_log_print(6,&DAT_002fd634,"%s not connected","hfp_hangup");
        }
        goto LAB_00127cc6;
      }
      iVar9 = uVar4 << 2;
      iVar3 = uVar4 << 6;
    }
    iVar8 = ((iVar3 - iVar9) - uVar4) * 0x10;
    puVar5 = (undefined2 *)CsrPmemAlloc(8);
    *puVar5 = 0x1a;
    *(undefined4 *)(puVar5 + 2) = *(undefined4 *)(iVar7 + iVar8 + 0x2c);
    CsrSchedMessagePut(CSR_BT_HF_IFACEQUEUE,0x10e,puVar5);
    iVar7 = hfAppInstData;
    if (*(int *)(hfAppInstData + iVar8 + 0x24c) != 0) {
      CsrSchedTimerCancel(*(undefined4 *)(hfAppInstData + iVar8 + 0x24c),0);
      iVar7 = hfAppInstData;
      *(undefined4 *)(iVar8 + hfAppInstData + 0x24c) = 0;
    }
    uVar6 = CsrSchedTimerSet(&DAT_002dc6c0,&DAT_00124501,uVar4 & 0xffff,0);
    param_1 = (uint *)0x1;
    *(undefined4 *)(iVar7 + ((iVar3 - iVar9) - uVar4) * 0x10 + 0x24c) = uVar6;
  }
LAB_00127c2a:
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(param_1);
  }
  return;
}
