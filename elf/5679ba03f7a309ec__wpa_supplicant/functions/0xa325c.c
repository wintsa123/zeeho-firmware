// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strstr、atoi、FUN_0002fad8、FUN_000204c8、FUN_000a2294，使用字符串 "own="，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000a325c
// 地址：0xa325c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000a325c(undefined4 *param_1,char *param_2)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;

  pcVar1 = strstr(param_2," own=");
  if (pcVar1 != (char *)0x0) {
    iVar2 = atoi(pcVar1 + 5);
    iVar2 = FUN_0002fad8(*(undefined4 *)(*(int *)*param_1 + 0x40),iVar2);
    if (iVar2 == 0) {
      FUN_000204c8(2,"DPP: Identified bootstrap info not found");
    }
    else {
      pcVar1 = strstr(param_2," iter=");
      if (pcVar1 == (char *)0x0) {
        iVar3 = 1;
      }
      else {
        iVar3 = atoi(pcVar1 + 6);
        if (iVar3 < 1) {
          return 0xffffffff;
        }
      }
      pcVar1 = strstr(param_2," listen=");
      if (pcVar1 == (char *)0x0) {
        iVar4 = 0;
      }
      else {
        iVar4 = atoi(pcVar1 + 8);
        if (iVar4 < 1) {
          return 0xffffffff;
        }
      }
      FUN_000a2294(param_1);
      *(undefined1 *)(param_1 + 0x231) = 1;
      param_1[0x232] = 0;
      param_1[0x246] = iVar2;
      iVar2 = FUN_00030146(iVar2);
      param_1[0x245] = iVar2;
      if (iVar2 != 0) {
        param_1[0x249] = iVar3;
        param_1[0x24a] = 0;
        param_1[0x24b] = 0;
        param_1[0x24c] = iVar4;
        uVar5 = FUN_000256e6(0,0,0xa34c1,param_1,0);
        return uVar5;
      }
    }
  }
  return 0xffffffff;
}
