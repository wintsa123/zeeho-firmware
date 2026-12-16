// 功能：实现 ObexUtilCliConnect：初始化、分配或创建对象并建立所需关联；调用 ap_is_log_enable、get_log_level、__android_log_print、CsrPmemAlloc、memset，使用字符串 "--| %s inst null"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：ObexUtilCliConnect
// 地址：0x15fd88
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void ObexUtilCliConnect(undefined2 *param_1,undefined4 param_2,undefined4 param_3,
                       undefined4 *param_4,undefined2 param_5,undefined4 *param_6,byte param_7,
                       undefined1 param_8,undefined4 param_9)

{
  undefined1 uVar1;
  undefined4 uVar2;
  void *pvVar3;
  int iVar4;
  undefined4 local_38;
  undefined4 local_34;
  short local_2e;
  int local_2c;

  local_2c = __stack_chk_guard;
  local_38 = param_2;
  local_34 = param_3;
  if ((param_1 == (undefined2 *)0x0) || (*(int *)(param_1 + 4) == 0)) {
    iVar4 = ap_is_log_enable();
    if ((iVar4 == 0) || (iVar4 = get_log_level(), iVar4 < 1)) {
      uVar2 = 1;
    }
    else {
      uVar2 = 1;
      __android_log_print(6,&DAT_002fd634,"--| %s inst null",0x3125f0);
    }
    goto LAB_0015feac;
  }
  iVar4 = *(int *)(param_1 + 0x60);
  if (iVar4 == 0) {
    pvVar3 = (void *)CsrPmemAlloc(0x40);
    pvVar3 = memset(pvVar3,0,0x40);
    *(void **)(param_1 + 0x60) = pvVar3;
    iVar4 = ap_is_log_enable();
    if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
      __android_log_print(4,&DAT_002fd634,"--| new cliInst %p",*(undefined4 *)(param_1 + 0x60));
    }
    iVar4 = *(int *)(param_1 + 0x60);
  }
  param_1[0x34] = (ushort)param_7;
  *(undefined4 *)(param_1 + 0x32) = 0xffffffff;
  CsrPmemFree(*(undefined4 *)(param_1 + 0x36));
  if (param_6 == (undefined4 *)0x0) {
    *(undefined4 *)(param_1 + 0x36) = 0;
  }
  else {
    *(undefined4 *)(param_1 + 0x36) = *param_6;
    *param_6 = 0;
  }
  FUN_0015a2bc(param_1,0,param_8,param_9);
  FUN_0015c830(param_1,0);
  *(undefined2 *)(iVar4 + 2) = param_5;
  if (*(char *)(param_1 + 7) == '\x05') {
    if ((*(byte *)(param_1 + 8) < 2) &&
       (iVar4 = CsrBtBdAddrEq(&local_38,param_1 + 10), param_4 == (undefined4 *)0x0 && iVar4 != 0))
    {
      uVar2 = 0;
      FUN_0015c32c(param_1);
      FUN_0015f964(param_1,*(undefined1 *)(param_1 + 8));
      goto LAB_0015feac;
    }
  }
  else if (*(char *)(param_1 + 7) == '\0') {
    *(undefined4 *)(param_1 + 10) = local_38;
    *(undefined4 *)(param_1 + 0xc) = local_34;
    if (param_4 != (undefined4 *)0x0) {
      local_2e = 0xff;
      iVar4 = *(int *)(param_1 + 0x60);
      CsrBtUtilSdrGetLocalServerChannel(*param_4,0,&local_2e);
      *(bool *)iVar4 = local_2e == 0xff;
      uVar2 = CsrBtUtilSdpRfcInit(0x15b141,0,&LAB_0015fcb8_1,*param_1,*(undefined1 *)(param_1 + 1));
      *(undefined4 *)(iVar4 + 0x3c) = uVar2;
      uVar1 = *(undefined1 *)(param_1 + 7);
      *(undefined1 *)(param_1 + 8) = 5;
      *(undefined1 *)(param_1 + 7) = 1;
      *(undefined1 *)((int)param_1 + 0xf) = uVar1;
      CsrBtUtilRfcConStart
                (param_1,*(undefined4 *)(iVar4 + 0x3c),*param_4,*(undefined4 *)(param_1 + 10),
                 *(undefined4 *)(param_1 + 0xc),*(undefined2 *)(iVar4 + 2),0,0,param_1[0x1b],0xc,
                 0xfa);
      *param_4 = 0;
      uVar2 = 0;
      goto LAB_0015feac;
    }
    uVar2 = 0;
    if (param_1[0x66] != 0) {
      FUN_0015b5f8(param_1);
      goto LAB_0015feac;
    }
    if (*(char *)(param_1 + 0x65) != '\0') goto LAB_0015feac;
  }
  uVar2 = 1;
  FUN_0015af50(param_1,1,0x24,local_38,local_34,0,0,0,0,0);
LAB_0015feac:
  if (param_6 != (undefined4 *)0x0) {
    CsrPmemFree(*param_6);
    *param_6 = 0;
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}
