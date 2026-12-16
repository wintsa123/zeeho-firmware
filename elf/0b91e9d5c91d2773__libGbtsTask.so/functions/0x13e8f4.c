// 功能：处理 ScPasskeyInd。
// 名称：handleScPasskeyInd
// 地址：0x13e8f4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void handleScPasskeyInd(int param_1)

{
  short sVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint __n;
  short *psVar6;

  psVar6 = *(short **)(param_1 + 0x74);
  sVar1 = *psVar6;
  *(undefined1 *)(param_1 + 8) = 0;
  iVar3 = __stack_chk_guard;
  *(short *)(param_1 + 0x70) = sVar1;
  memset((void *)(param_1 + 9),0,0x10);
  if (*(char *)(param_1 + 4) == '\0') {
    FUN_0013e4e8(param_1);
  }
  if (*psVar6 == -0x8000) {
    iVar5 = *(int *)(param_1 + 0x74);
    uVar4 = *(undefined4 *)(iVar5 + 0xc);
    *(undefined4 *)(param_1 + 0x78) = *(undefined4 *)(iVar5 + 8);
    *(undefined4 *)(param_1 + 0x7c) = uVar4;
    *(undefined4 *)(param_1 + 0x68) = *(undefined4 *)(iVar5 + 4);
    *(undefined1 *)(param_1 + 0x6c) = *(undefined1 *)(iVar5 + 0x14);
    CsrUtf8StrNCpy(param_1 + 0x92,*(undefined4 *)(iVar5 + 0x10),0x33);
    CsrUtf8StrTruncate(param_1 + 0x92,0x32);
    iVar5 = __stack_chk_guard;
    if (*(char *)(param_1 + 0x72) == '\0') {
      if ((*(char *)(param_1 + 8) != '\0') || (__n = (uint)defGlobalPinLen, __n == 0)) {
        *(undefined1 *)(param_1 + 4) = 0xb;
        iVar2 = __stack_chk_guard;
        if (iVar3 == iVar5) {
          iVar3 = ap_is_log_enable();
          if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
            __android_log_print(6,&DAT_002fd634,
                                "\nAllow pairing attempt (%o) from device %s (%04X:%02X:%06X/%X) [Y/N]: "
                                ,*(undefined1 *)(param_1 + 0x6c),param_1 + 0x92,
                                *(undefined2 *)(param_1 + 0x7e),*(undefined1 *)(param_1 + 0x7c),
                                *(undefined4 *)(param_1 + 0x78),*(undefined4 *)(param_1 + 0x68));
          }
          if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
            __stack_chk_fail();
          }
          return;
        }
        goto LAB_0013e9d2;
      }
      *(byte *)(param_1 + 8) = defGlobalPinLen;
      memcpy((void *)(param_1 + 9),defGlobalPin,__n);
    }
    *(undefined1 *)(param_1 + 0x6d) = 1;
    (**(code **)(acceptPairingFunc + (*(ushort *)(param_1 + 0x70) - 0x8000) * 4))(param_1);
    *(undefined1 *)(param_1 + 4) = 10;
  }
  if (iVar3 == __stack_chk_guard) {
    return;
  }
LAB_0013e9d2:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
