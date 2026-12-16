// 功能：内部函数：作为内部辅助例程执行数据处理；调用 atoi、strstr、FUN_00023d50、FUN_000337a0、channel，使用字符串 "role=configurator"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0006b154
// 地址：0x6b154
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_0006b154(int *param_1,char *param_2)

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
    *(undefined1 *)(param_1 + 0x245) = uVar3;
    pcVar2 = strstr(param_2," qr=mutual");
    iVar4 = *(int *)(*param_1 + 0x474);
    param_1[0x246] = (uint)(pcVar2 != (char *)0x0);
    if ((iVar4 == iVar1) || (iVar4 < 1)) {
      FUN_00023d50(param_1,1);
      return 0;
    }
    FUN_000337a0(3,
                 "DPP: Listen operation on non-operating channel (%d MHz) is not yet supported (operating channel: %d MHz)"
                 ,iVar1);
  }
  return 0xffffffff;
}
