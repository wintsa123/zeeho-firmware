// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf、s、printk、FUN_0010e87c、FUN_0010ed2c，使用字符串 "[BTCoex], %s() "，并访问全局量 LAB_0010f7f4，根据条件分支处理。
// 名称：FUN_0010f6ec
// 地址：0x10f6ec
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void FUN_0010f6ec(int param_1)

{
  uint uVar1;
  char *pcVar2;
  char cVar3;
  int iVar4;
  char cVar5;
  uint uVar6;

  if (*(char *)(param_1 + 10) == '\x02') {
    iVar4 = *(int *)(param_1 + 0x2f4);
    snprintf(gl_btc_trace_buf,100,"[BTCoex], %s()\n","rtw_btc_action_freerun");
    if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: %s",&_LC4,&_LC4,gl_btc_trace_buf);
    }
    *(undefined1 *)(param_1 + 0xd1) = 1;
    pcVar2 = (char *)(param_1 + 0x17c);
    do {
      pcVar2 = pcVar2 + 1;
      if (*pcVar2 != -1) {
        uVar6 = *(uint *)(param_1 + 0x278);
        goto LAB_0010f7f4;
      }
    } while (pcVar2 != (char *)(param_1 + 0x185));
    uVar6 = *(uint *)(param_1 + 0x278);
    FUN_0010e87c(param_1,1);
LAB_0010f7f4:
    FUN_0010ed2c(param_1,0,0xb);
    if (*(char *)(iVar4 + 0x1c) == '\x01') {
      (**(code **)(param_1 + 0x3a4))(param_1,0x400,0);
    }
    else {
      (**(code **)(param_1 + 0x3a8))(param_1,0x400,0);
    }
    if (*(char *)(param_1 + 0xe2) == '\0') {
      if (*(char *)(param_1 + 0xe1) == '\0') {
        cVar3 = '\0';
      }
      else if (*(char *)(param_1 + 0xe9) == '\0') {
        cVar3 = '\n';
      }
      else {
        cVar3 = '\0';
      }
    }
    else if (*(char *)(param_1 + 0xe9) == '\0') {
      cVar3 = '\x02';
    }
    else if (*(char *)(param_1 + 0xe1) == '\0') {
      cVar3 = '\0';
    }
    else if (*(char *)(param_1 + 0x11a) == '\x02') {
      cVar3 = '\x12';
    }
    else {
      cVar3 = '\0';
    }
    if (10 < uVar6) {
      cVar3 = cVar3 + '\x04';
    }
    if (*(char *)(param_1 + 0x90) == '\x03' || *(char *)(param_1 + 0x90) == '\0') {
      cVar5 = '\0';
    }
    else if (*(char *)(param_1 + 0x91) == '\x03' || *(char *)(param_1 + 0x91) == '\0') {
      cVar5 = '\x01';
    }
    else {
      cVar5 = '\x02';
      if (*(char *)(param_1 + 0x92) != '\x03' && *(char *)(param_1 + 0x92) != '\0') {
        cVar5 = '\x03';
      }
    }
    uVar6 = (uint)(byte)(cVar3 + cVar5);
    snprintf(gl_btc_trace_buf,100,"[BTCoex],  level = %d\n",uVar6);
    if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: %s",&_LC4,&_LC4,gl_btc_trace_buf);
    }
    uVar1 = *(byte *)(iVar4 + 0x54) - 1;
    if ((int)uVar1 < (int)uVar6) {
      uVar6 = uVar1 & 0xff;
    }
    if (*(char *)(param_1 + 0x1b2) == '\0') {
      if (*(int *)(param_1 + 0x80) == 0) {
        FUN_0010e528(param_1,0,*(undefined4 *)(*(int *)(iVar4 + 0x58) + uVar6 * 4));
      }
      else {
        FUN_0010e528(param_1,0,*(undefined4 *)(*(int *)(iVar4 + 0x5c) + uVar6 * 4));
      }
    }
    else {
      FUN_0010e528(param_1,0,**(undefined4 **)(iVar4 + 0x5c));
    }
    FUN_0010dbd0(param_1,0,100);
    FUN_0010e204(param_1,0,100);
  }
  return;
}
