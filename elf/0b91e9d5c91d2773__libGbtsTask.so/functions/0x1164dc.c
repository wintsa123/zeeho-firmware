// 功能：处理 AvDiscoverInd。
// 名称：handleAvDiscoverInd
// 地址：0x1164dc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void handleAvDiscoverInd(int param_1,int param_2)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  undefined2 *puVar6;
  int iVar7;
  char *pcVar8;
  int iVar9;

  iVar2 = __stack_chk_guard;
  uVar3 = getIndexFromAvConnId(param_1,*(undefined1 *)(param_2 + 2));
  if (uVar3 < 3) {
    iVar4 = ap_is_log_enable();
    if ((iVar4 == 0) || (iVar4 = get_log_level(), iVar4 < 2)) {
      iVar4 = param_1 + (uVar3 + 0x22) * 8;
    }
    else {
      iVar4 = param_1 + (uVar3 + 0x22) * 8;
      if (iVar4 == 0) {
        iVar7 = __tls_get_addr(&PTR_0046c7b8);
        builtin_strncpy((char *)(iVar7 + 100),"null",4);
        *(undefined1 *)(iVar7 + 0x68) = 0;
      }
      else {
        iVar9 = param_1 + (short)uVar3 * 8;
        iVar7 = __tls_get_addr(&PTR_0046c7b8);
        snprintf((char *)(iVar7 + 100),0x14,"%04X%02X%06X",(uint)*(ushort *)(iVar9 + 0x116),
                 (uint)*(byte *)(iVar9 + 0x114),*(uint *)(iVar9 + 0x110));
      }
      iVar7 = __tls_get_addr(&PTR_0046c7b8);
      __android_log_print(4,&DAT_002fd634,"%s:%s","handleAvDiscoverInd",iVar7 + 100);
    }
    handleA2dpDiscoverInd(param_2);
    pcVar5 = (char *)CsrPmemAlloc(4);
    pcVar8 = (char *)(param_1 + 0xb7);
    do {
      *pcVar5 = pcVar8[-3];
      pcVar8 = pcVar8 + 1;
      pcVar5[1] = *pcVar8;
      if (*pcVar8 == '\0') break;
    } while (pcVar8 != (char *)(param_1 + 0xbb));
    pcVar5[2] = '\0';
    if (*(char *)(param_1 + 0x21) == '\0') {
      pcVar5[3] = '\x01';
    }
    else {
      pcVar5[3] = '\0';
    }
    iVar4 = av_has_other_connection(iVar4);
    if (iVar4 == 0) {
      puVar6 = (undefined2 *)CsrPmemAlloc(0x10);
      *puVar6 = 0x14;
      *(undefined1 *)(puVar6 + 1) = *(undefined1 *)(param_2 + 2);
      uVar1 = *(undefined1 *)(param_2 + 3);
      *(undefined1 *)(puVar6 + 6) = 0;
      *(char **)(puVar6 + 4) = pcVar5;
      *(undefined1 *)((int)puVar6 + 3) = uVar1;
      iVar4 = __stack_chk_guard;
      *(undefined1 *)(puVar6 + 2) = 1;
    }
    else {
      puVar6 = (undefined2 *)CsrPmemAlloc(0x10);
      *puVar6 = 0x14;
      *(undefined1 *)(puVar6 + 1) = *(undefined1 *)(param_2 + 2);
      uVar1 = *(undefined1 *)(param_2 + 3);
      *(undefined1 *)(puVar6 + 6) = 0x19;
      *(undefined1 *)(puVar6 + 2) = 0;
      *(undefined1 *)((int)puVar6 + 3) = uVar1;
      iVar4 = __stack_chk_guard;
      *(undefined4 *)(puVar6 + 4) = 0;
    }
    if (iVar2 == iVar4) {
      CsrSchedMessagePut(CSR_BT_AV_IFACEQUEUE,0x11a);
      return;
    }
  }
  else {
    iVar4 = ap_is_log_enable();
    if ((iVar4 == 0) || (iVar4 = get_log_level(), iVar4 < 1)) {
      if (iVar2 == __stack_chk_guard) {
        return;
      }
    }
    else if (iVar2 == __stack_chk_guard) {
      __android_log_print(6,&DAT_002fd634,"%s unknown connection","handleAvDiscoverInd");
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
