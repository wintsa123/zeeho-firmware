// 功能：实现 hfp_get_current_calls：查询、读取或获取所需数据；调用 ap_is_log_enable、get_log_level、__android_log_print、__tls_get_addr、builtin_strncpy，使用字符串 "hf stack not start"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：hfp_get_current_calls
// 地址：0x12af4c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void hfp_get_current_calls(uint *param_1)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar2 = __stack_chk_guard;
  iVar4 = hfAppInstData;
  if (hfAppInstData == 0) {
    iVar4 = ap_is_log_enable();
    if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
      __android_log_print(6,&DAT_002fd634,"hf stack not start");
      param_1 = (uint *)0x0;
      goto LAB_0012af88;
    }
LAB_0012b01e:
    param_1 = (uint *)0x0;
  }
  else {
    iVar3 = ap_is_log_enable();
    if ((iVar3 == 0) || (iVar3 = get_log_level(), iVar3 < 2)) {
      if (param_1 != (uint *)0x0) goto LAB_0012af74;
LAB_0012b000:
      if (*(char *)(iVar4 + (uint)*(byte *)(iVar4 + 0xb16) * 0x3b0 + 0x24) == '\0') {
        iVar4 = ap_is_log_enable();
        if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
          __android_log_print(6,&DAT_002fd634,0x2ffae0,"hfp_get_current_calls");
          goto LAB_0012af88;
        }
        goto LAB_0012b01e;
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
      __android_log_print(4,&DAT_002fd634,0x2ffb38,"hfp_get_current_calls",iVar3 + 0xa0);
      if (param_1 == (uint *)0x0) goto LAB_0012b000;
LAB_0012af74:
      iVar4 = hfp_get_connection(param_1);
      if (iVar4 == 0xff) {
        iVar4 = ap_is_log_enable(0xff,0xff);
        if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
          __android_log_print(6,&DAT_002fd634,"%s not connected","hfp_get_current_calls");
        }
        goto LAB_0012b01e;
      }
    }
    hfp_send_clcc(0);
    param_1 = (uint *)0x1;
  }
LAB_0012af88:
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(param_1);
  }
  return;
}
