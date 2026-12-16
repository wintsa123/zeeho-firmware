// 功能：实现 CsrBtHfHfIndResHandler：处理相关业务逻辑；调用 CsrCmnListElementAddLast、strchr、CsrCmnListSearchOffsetUint16、CsrBtHfSendHfIndicatorStatusInd、__stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：CsrBtHfHfIndResHandler
// 地址：0x17467c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHfHfIndResHandler(int param_1,byte *param_2)

{
  int iVar1;
  char *pcVar2;
  byte *pbVar3;
  int iVar4;
  int iVar5;
  char cVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;

  iVar1 = __stack_chk_guard;
  iVar8 = *(int *)(param_1 + 0x20) + *(int *)(param_1 + 0x28) * 0xe8;
  if ((*(char *)(iVar8 + 0x12) == '\0') && (*(char *)(param_1 + 0x36) == '\0')) {
    uVar9 = (uint)*param_2;
    if (uVar9 == 0x28) {
      cVar6 = '\x01';
      pbVar3 = param_2;
      while( true ) {
        pbVar3 = pbVar3 + 1;
        if (*pbVar3 == 0xd) break;
        if (*pbVar3 == 0x2c) {
          cVar6 = cVar6 + '\x01';
        }
      }
      param_2 = param_2 + 1;
      for (; cVar6 != '\0'; cVar6 = cVar6 + -1) {
        uVar9 = (uint)*param_2;
        if (uVar9 - 0x30 < 10) {
          iVar5 = 0;
          do {
            iVar5 = iVar5 * 10 + uVar9;
            param_2 = param_2 + 1;
            uVar9 = (uint)*param_2;
            iVar5 = iVar5 + -0x30;
          } while (uVar9 - 0x30 < 10);
          iVar4 = CsrCmnListElementAddLast(iVar8 + 0xd0,0x10);
          *(short *)(iVar4 + 8) = (short)iVar5;
          *(undefined1 *)(iVar4 + 0xc) = 0;
          *(undefined1 *)(iVar4 + 0xd) = 0;
        }
        pcVar2 = strchr((char *)param_2,0x2c);
        if (pcVar2 != (char *)0x0) {
          param_2 = (byte *)(pcVar2 + 1);
        }
      }
    }
    else if (uVar9 - 0x30 < 10) {
      uVar7 = 0;
      do {
        iVar5 = uVar7 * 10 + uVar9;
        param_2 = param_2 + 1;
        uVar9 = (uint)*param_2;
        uVar7 = iVar5 - 0x30;
      } while (uVar9 - 0x30 < 10);
      pcVar2 = strchr((char *)param_2,0x2c);
      uVar9 = (uint)(byte)pcVar2[1];
      pbVar3 = (byte *)(pcVar2 + 1);
      if (uVar9 - 0x30 < 10) {
        iVar5 = 0;
        do {
          iVar5 = iVar5 * 10 + uVar9;
          pbVar3 = pbVar3 + 1;
          uVar9 = (uint)*pbVar3;
          iVar5 = iVar5 + -0x30;
        } while (uVar9 - 0x30 < 10);
        iVar4 = CsrCmnListSearchOffsetUint16(iVar8 + 0xd0,8,uVar7 & 0xffff);
        if ((iVar4 != 0) && ((bool)*(char *)(iVar4 + 0xc) != (iVar5 != 0))) {
          *(bool *)(iVar4 + 0xc) = iVar5 != 0;
          *(undefined1 *)(iVar4 + 0xd) = 0;
          if (*(int *)(iVar8 + 0x88) != 0x21) {
            CsrBtHfSendHfIndicatorStatusInd(param_1,*(undefined2 *)(iVar4 + 8));
          }
        }
      }
    }
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(1);
  }
  return;
}
