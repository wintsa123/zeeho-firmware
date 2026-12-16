// 功能：实现 SendConfirmMessage：输出日志或调试信息；调用 ap_is_log_enable、get_log_level、__android_log_print、sendCodecSupport、sendCindSupport，使用字符串 "%s serviceState:%d"，并访问全局量 DAT_002fd634，按多分支选择处理路径。
// 名称：SendConfirmMessage
// 地址：0x175104
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void SendConfirmMessage(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  int iVar4;
  int iVar5;

  iVar1 = __stack_chk_guard;
  iVar5 = *(int *)(param_1 + 0x20) + *(int *)(param_1 + 0x28) * 0xe8;
  switch(*(undefined4 *)(iVar5 + 0x88)) {
  case 1:
    puVar3 = (undefined1 *)0x8021;
    break;
  case 2:
    puVar3 = (undefined1 *)0x801f;
    break;
  case 3:
    if ((*(int *)(iVar5 + 0x1c) == 0) && (*(char *)(iVar5 + 4) == '\x04')) {
      *(undefined4 *)(iVar5 + 0x20) = 2;
      iVar4 = ap_is_log_enable();
      if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
        __android_log_print(4,&DAT_002fd634,"%s serviceState:%d","SendConfirmMessage",
                            *(undefined4 *)(iVar5 + 0x20));
      }
      if (*(short *)(iVar5 + 0x96) == 0) {
        *(undefined2 *)(iVar5 + 0x96) = 0x96;
      }
      *(undefined4 *)(iVar5 + 0x88) = 0;
      if ((*(int *)(iVar5 + 0x68) << 0x16 < 0) && (*(int *)(param_1 + 0x48) << 0x18 < 0)) {
        *(undefined4 *)(iVar5 + 0x1c) = 1;
        sendCodecSupport(param_1);
        uVar2 = 1;
        goto LAB_0017516a;
      }
LAB_001751d0:
      *(undefined4 *)(iVar5 + 0x1c) = 2;
      sendCindSupport(param_1);
      uVar2 = 1;
      goto LAB_0017516a;
    }
    goto LAB_00175198;
  default:
    uVar2 = 0;
    goto LAB_001751b6;
  case 5:
    *(undefined4 *)(iVar5 + 0x88) = 0;
    CsrBtHfSendIndicatorsUpdateCfm(param_1);
    uVar2 = 1;
    goto LAB_0017516a;
  case 6:
    puVar3 = (undefined1 *)0x8018;
    break;
  case 8:
  case 0xb:
    puVar3 = (undefined1 *)0x8027;
    break;
  case 9:
    if (*(char *)(iVar5 + 0xc9) != '\0') {
      iVar4 = *(int *)(param_1 + 0x3c);
      *(undefined4 *)(iVar5 + 0x88) = 0;
joined_r0x00175268:
      if ((iVar4 << 0x18 < 0) || (-1 < *(int *)(iVar5 + 0x68) << 0x17)) {
        *(undefined1 *)(iVar5 + 0xc9) = 0;
        CsrBtHfLpStart(param_1,1);
        uVar2 = 1;
        goto LAB_0017516a;
      }
LAB_001752d2:
      CsrBtHfSendHfHouseCleaning(param_1);
      uVar2 = 1;
      goto LAB_0017516a;
    }
    puVar3 = (undefined1 *)0x8017;
    break;
  case 10:
    if (*(char *)(iVar5 + 0xc9) != '\0') {
      iVar4 = *(int *)(param_1 + 0x3c);
      *(undefined4 *)(iVar5 + 0x88) = 0;
      if (((iVar4 << 0x19 < 0) || ((*(uint *)(iVar5 + 0x68) & 0x81) == 0)) ||
         ((*(uint *)(iVar5 + 0x78) & 0x42) == 0)) goto joined_r0x00175268;
      goto LAB_001752d2;
    }
    puVar3 = (undefined1 *)0x8016;
    break;
  case 0xc:
    puVar3 = (undefined1 *)0x8014;
    break;
  case 0xd:
    puVar3 = (undefined1 *)0x8012;
    break;
  case 0xe:
    CsrBtHfSendHfCurrentOperatorSelectionCfm(param_1,0);
  case 0xf:
  case 0x15:
    goto switchD_00175132_caseD_f;
  case 0x10:
    puVar3 = (undefined1 *)0x8015;
    if (*(char *)(iVar5 + 0xc9) != '\0') {
      *(undefined1 *)(iVar5 + 0xc9) = 0;
      *(undefined4 *)(iVar5 + 0x88) = 0;
      CsrBtHfLpStart(param_1,1,0x8015);
      uVar2 = 1;
      goto LAB_0017516a;
    }
    break;
  case 0x11:
    puVar3 = &DAT_0000801a;
    break;
  case 0x12:
    CsrBtHfSendBtInputCfm(param_1,0);
    goto switchD_00175132_caseD_f;
  case 0x13:
    puVar3 = (undefined1 *)0x8024;
    break;
  case 0x14:
    puVar3 = (undefined1 *)0x8025;
    break;
  case 0x16:
  case 0x17:
  case 0x18:
    puVar3 = (undefined1 *)0x8023;
    break;
  case 0x19:
    puVar3 = (undefined1 *)0x8019;
    break;
  case 0x1a:
    puVar3 = (undefined1 *)0x801e;
    break;
  case 0x1b:
    puVar3 = (undefined1 *)0x8030;
    break;
  case 0x1c:
    *(undefined4 *)(iVar5 + 0x88) = 0;
    CsrBtHfAcceptIncomingSco(param_1);
    uVar2 = 1;
    goto LAB_001751b6;
  case 0x1d:
    *(undefined4 *)(iVar5 + 0x88) = 0;
    if ((*(int *)(iVar5 + 0x1c) == 1) && (*(char *)(iVar5 + 4) == '\x04')) goto LAB_001751d0;
LAB_00175198:
    uVar2 = 1;
    goto LAB_0017516a;
  case 0x1e:
    CsrBtHfAcceptIncomingSco(param_1);
    uVar2 = 1;
LAB_001751b6:
    *(undefined4 *)(iVar5 + 0x88) = 0;
    goto LAB_0017516a;
  case 0x22:
    puVar3 = (undefined1 *)0x8033;
    break;
  case 0x23:
    puVar3 = (undefined1 *)0x8029;
  }
  *(undefined4 *)(iVar5 + 0x88) = 0;
  CsrBtHfSendHfGeneralCfmMsg(param_1,param_2,puVar3);
  uVar2 = 1;
LAB_0017516a:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
switchD_00175132_caseD_f:
  uVar2 = 1;
  *(undefined4 *)(iVar5 + 0x88) = 0;
  goto LAB_0017516a;
}
