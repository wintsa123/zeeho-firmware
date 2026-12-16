// 功能：实现 mapc_get_message：输出日志或调试信息；调用 ap_is_log_enable、get_log_level、__tls_get_addr、builtin_strncpy、snprintf，使用字符串 "null"，并访问全局量 PTR_0046c7b8，根据条件分支处理。
// 名称：mapc_get_message
// 地址：0xf9928
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void mapc_get_message(uint *param_1,char *param_2)

{
  int *piVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;

  iVar4 = __stack_chk_guard;
  iVar5 = ap_is_log_enable();
  if ((iVar5 != 0) && (iVar5 = get_log_level(), 1 < iVar5)) {
    if (param_1 == (uint *)0x0) {
      iVar5 = __tls_get_addr(&PTR_0046c7b8);
      builtin_strncpy((char *)(iVar5 + 0x14),"null",4);
      *(undefined1 *)(iVar5 + 0x18) = 0;
    }
    else {
      uVar2 = *(ushort *)((int)param_1 + 6);
      iVar5 = __tls_get_addr(&PTR_0046c7b8);
      snprintf((char *)(iVar5 + 0x14),0x14,"%04X%02X%06X",(uint)uVar2,(uint)(byte)param_1[1],
               *param_1);
    }
    iVar5 = __tls_get_addr(&PTR_0046c7b8);
    __android_log_print(4,&DAT_002fd634,"%s addr:%s",0x2ff7a8,iVar5 + 0x14);
  }
  if ((param_2 == (char *)0x0) || (*param_2 == '\0')) {
    iVar5 = ap_is_log_enable();
    if ((iVar5 != 0) && (iVar5 = get_log_level(), 0 < iVar5)) {
      __android_log_print(6,&DAT_002fd634,0x2ffc08,0x2ff7a8);
    }
LAB_000f99a8:
    uVar6 = 0;
  }
  else {
    if (param_1 == (uint *)0x0) {
      iVar5 = (uint)*(byte *)(mapcAppInstData + 10) * 0x1484 + *(int *)(mapcAppInstData + 0xc);
      if (*(uint *)(iVar5 + 4) < 2) {
        iVar5 = ap_is_log_enable();
        if ((iVar5 != 0) && (iVar5 = get_log_level(), 0 < iVar5)) {
          __android_log_print(6,&DAT_002fd634,0x2ffae0,0x2ff7a8);
          uVar6 = 0;
          goto LAB_000f99aa;
        }
        goto LAB_000f99a8;
      }
    }
    else {
      iVar5 = mapc_get_connection_by_addr(param_1);
      if (iVar5 == 0xff) {
        iVar5 = ap_is_log_enable();
        if ((iVar5 != 0) && (iVar5 = get_log_level(), 0 < iVar5)) {
          __android_log_print(6,&DAT_002fd634,0x2ffaf8,0x2ff7a8);
          uVar6 = 0;
          goto LAB_000f99aa;
        }
        goto LAB_000f99a8;
      }
      piVar1 = (int *)(mapcAppInstData + 0xc);
      *(char *)(mapcAppInstData + 10) = (char)iVar5;
      iVar5 = iVar5 * 0x1484 + *piVar1;
    }
    uVar6 = CsrStrDup(param_2);
    *(undefined4 *)(iVar5 + 0xc0) = uVar6;
    iVar3 = mapcAppInstData;
    *(undefined1 *)(iVar5 + 0xc4) = 0;
    *(undefined1 *)(iVar5 + 0xbe) = 1;
    *(undefined1 *)(iVar5 + 0xc5) = 0xff;
    mapcGetMessage(iVar3,iVar5);
    uVar6 = 1;
  }
LAB_000f99aa:
  if (iVar4 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar6);
  }
  return;
}
