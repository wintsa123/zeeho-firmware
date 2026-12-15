// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000c4c52、FUN_000c5562、FUN_000204c8、d，使用字符串 "secondary"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0009c8d0
// 地址：0x9c8d0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0009c8d0(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  uint uVar5;
  char *pcVar6;

  if ((*(undefined4 **)(param_1 + 0x464) != (undefined4 *)0x0) &&
     (iVar1 = FUN_000c4c52(**(undefined4 **)(param_1 + 0x464),param_2,0,
                           *(undefined4 *)(param_1 + 0x45c),*(undefined4 *)(param_1 + 0x460),param_2
                           ,param_3,param_4), iVar1 != 0)) {
    if (param_3 == 0) {
      if (-1 < *(int *)(iVar1 + 8) << 0x1f) {
        return 1;
      }
      pcVar6 = "secondary";
    }
    else {
      iVar2 = FUN_000c5562();
      if (iVar2 != 0) {
        return 1;
      }
      pcVar6 = "primary";
    }
    uVar5 = *(uint *)(iVar1 + 8);
    pcVar4 = " NO-IR";
    pcVar3 = " RADAR";
    if ((uVar5 & 2) == 0) {
      pcVar4 = "";
    }
    if ((uVar5 & 8) == 0) {
      pcVar3 = "";
    }
    FUN_000204c8(3,"Frequency %d (%s) not allowed for AP mode, flags: 0x%x%s%s",param_2,pcVar6,uVar5
                 ,pcVar4,pcVar3);
  }
  return 0;
}
