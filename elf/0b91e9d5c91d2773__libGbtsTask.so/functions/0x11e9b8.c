// 功能：实现 a2dp_suspend_stream：处理相关业务逻辑；调用 ap_is_log_enable、get_log_level、__android_log_print、__tls_get_addr、builtin_strncpy，使用字符串 "%s,av stack not start"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：a2dp_suspend_stream
// 地址：0x11e9b8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void a2dp_suspend_stream(uint *param_1)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;

  iVar2 = __stack_chk_guard;
  iVar6 = Av2Instance;
  if (Av2Instance == 0) {
    iVar6 = ap_is_log_enable();
    if ((iVar6 != 0) && (iVar6 = get_log_level(), 0 < iVar6)) {
      __android_log_print(6,&DAT_002fd634,"%s,av stack not start","a2dp_suspend_stream");
      uVar5 = 0;
      goto LAB_0011e9f4;
    }
LAB_0011ea82:
    uVar5 = 0;
  }
  else {
    iVar3 = ap_is_log_enable();
    if ((iVar3 == 0) || (iVar3 = get_log_level(), iVar3 < 2)) {
      if (param_1 != (uint *)0x0) goto LAB_0011e9e0;
LAB_0011ea6a:
      uVar4 = (uint)*(byte *)(iVar6 + 0x10);
      if (*(char *)(uVar4 * 0x30 + iVar6 + 0x25) == '\0') goto LAB_0011ea7c;
    }
    else {
      if (param_1 == (uint *)0x0) {
        iVar3 = __tls_get_addr(&PTR_0046c7b8);
        builtin_strncpy((char *)(iVar3 + 0x8c),"null",4);
        *(undefined1 *)(iVar3 + 0x90) = 0;
      }
      else {
        uVar1 = *(ushort *)((int)param_1 + 6);
        iVar3 = __tls_get_addr(&PTR_0046c7b8);
        snprintf((char *)(iVar3 + 0x8c),0x14,"%04X%02X%06X",(uint)uVar1,(uint)(byte)param_1[1],
                 *param_1);
      }
      iVar3 = __tls_get_addr(&PTR_0046c7b8);
      __android_log_print(4,&DAT_002fd634,0x2ffb38,"a2dp_suspend_stream",iVar3 + 0x8c);
      if (param_1 == (uint *)0x0) goto LAB_0011ea6a;
LAB_0011e9e0:
      uVar4 = a2dp_get_connection(param_1);
      if (uVar4 == 0xff) {
LAB_0011ea7c:
        iVar6 = ap_is_log_enable();
        if ((iVar6 != 0) && (iVar6 = get_log_level(), 0 < iVar6)) {
          __android_log_print(6,&DAT_002fd634,"%s error not connected","a2dp_suspend_stream");
        }
        goto LAB_0011ea82;
      }
    }
    *(char *)(iVar6 + 0x10) = (char)uVar4;
    suspendStream(iVar6);
    uVar5 = 1;
  }
LAB_0011e9f4:
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar5);
  }
  return;
}
