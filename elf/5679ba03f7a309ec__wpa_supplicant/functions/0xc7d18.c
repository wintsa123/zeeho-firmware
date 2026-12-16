// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、d，使用字符串 "N/A"，并访问全局量 LAB_000c7d1e，根据条件分支处理。
// 名称：FUN_000c7d18
// 地址：0xc7d18
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000c7d18(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;

  if (param_1 == (undefined4 *)0x0) {
LAB_000c7d1e:
    uVar1 = 0;
  }
  else {
    iVar2 = FUN_000c7d18(param_1[6]);
    if ((-1 < iVar2) && (iVar2 = FUN_000c7d18(param_1[7]), -1 < iVar2)) {
      if (param_1[1] == 3) goto LAB_000c7d1e;
      pcVar3 = (char *)param_1[2];
      if (pcVar3 == (char *)0x0) {
        pcVar3 = "N/A";
      }
      FUN_000204c8(2,"JSON: Unexpected token state %d (name=%s type=%d)",param_1[1],pcVar3,*param_1,
                   param_2);
    }
    uVar1 = 0xffffffff;
  }
  return uVar1;
}
