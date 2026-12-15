// 功能：实现 CsrBtHfVgsSet：设置、写入或发送数据；调用 IsSlcEstablished、strchr、CsrBtHfSendHfSpeakerGainInd、__stack_chk_fail，操作全局量 LAB_00174b42，根据条件分支处理，包含循环遍历。
// 名称：CsrBtHfVgsSet
// 地址：0x174ad0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHfVgsSet(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  byte *__s;

  iVar2 = __stack_chk_guard;
  iVar3 = IsSlcEstablished();
  if (iVar3 != 0) {
    __s = (byte *)(param_2 + 1);
    iVar3 = *(int *)(param_1 + 0x20);
    pcVar4 = strchr((char *)__s,0x20);
    if (pcVar4 != (char *)0x0) {
      __s = (byte *)(pcVar4 + 1);
    }
    uVar7 = (uint)*__s;
    if (uVar7 - 0x30 < 10) {
      uVar5 = 0;
      do {
        iVar6 = uVar5 * 10 + uVar7;
        __s = __s + 1;
        uVar7 = (uint)*__s;
        uVar5 = iVar6 - 0x30;
      } while (uVar7 - 0x30 < 10);
      if (uVar5 < 0x10) {
        iVar3 = iVar3 + *(int *)(param_1 + 0x28) * 0xe8;
        cVar1 = *(char *)(iVar3 + 0xf);
        if (cVar1 == '\x01') {
          if (-1 < *(int *)(iVar3 + 0x78) << 0x1b) goto LAB_00174b42;
        }
        else if ((cVar1 != '\x02') || (*(int *)(param_1 + 0x3c) << 0x1d < 0)) goto LAB_00174b42;
        CsrBtHfSendHfSpeakerGainInd(param_1,uVar5 & 0xff);
      }
    }
  }
LAB_00174b42:
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(1);
  }
  return;
}
