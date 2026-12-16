// 功能：内部函数：作为内部辅助例程执行数据处理；调用 atoi、strstr、FUN_00091b54、FUN_000204c8、channel，使用字符串 "role=configurator"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000a1b4c
// 地址：0xa1b4c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000a1b4c(int *param_1,char *param_2)

{
  int iVar1;
  char *pcVar2;
  undefined1 uVar3;
  int iVar4;

  iVar1 = atoi(param_2);
  if (0 < iVar1) {
    pcVar2 = strstr(param_2," role=configurator");
    if (pcVar2 == (char *)0x0) {
      pcVar2 = strstr(param_2," role=enrollee");
      if (pcVar2 == (char *)0x0) {
        uVar3 = 3;
      }
      else {
        uVar3 = 1;
      }
    }
    else {
      uVar3 = 2;
    }
    *(undefined1 *)(param_1 + 0x231) = uVar3;
    pcVar2 = strstr(param_2," qr=mutual");
    iVar4 = *(int *)(*param_1 + 0x474);
    param_1[0x232] = (uint)(pcVar2 != (char *)0x0);
    if ((iVar4 == iVar1) || (iVar4 < 1)) {
      FUN_00091b54(param_1,1);
      return 0;
    }
    FUN_000204c8(3,
                 "DPP: Listen operation on non-operating channel (%d MHz) is not yet supported (operating channel: %d MHz)"
                 ,iVar1);
  }
  return 0xffffffff;
}
