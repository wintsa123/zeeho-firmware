// 功能：发送 at_cmd。
// 名称：send_at_cmd
// 地址：0x35f74
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 send_at_cmd(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  size_t sVar3;
  undefined4 uVar4;
  int *piVar5;
  char *pcVar6;
  bool bVar7;
  undefined4 local_224;
  char acStack_220 [512];
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;

  uStack_c = param_2;
  uStack_8 = param_3;
  uStack_4 = param_4;
  if (DAT_000d7630 < 0) {
    bw_debug(0,"send_at_cmd no fd set!");
    uVar4 = 0xffffffff;
  }
  else {
    local_224 = &uStack_c;
    iVar1 = vsnprintf(acStack_220,0x200,param_1,local_224);
    bVar7 = acStack_220[iVar1 + -1] != '=';
    iVar2 = iVar1 + -1;
    if (bVar7) {
      iVar2 = iVar1;
    }
    if (bVar7) {
      iVar1 = iVar1 + 1;
    }
    acStack_220[iVar2] = '\r';
    acStack_220[iVar1] = '\n';
    sVar3 = write(DAT_000d7630,acStack_220,iVar2 + 2U);
    if (iVar2 + 2U == sVar3) {
      uVar4 = 0;
    }
    else {
      piVar5 = __errno_location();
      pcVar6 = strerror(*piVar5);
      bw_debug(0,"%s,%d,%s","send_at_cmd",0x79,pcVar6);
      uVar4 = 0xffffffff;
    }
  }
  return uVar4;
}
