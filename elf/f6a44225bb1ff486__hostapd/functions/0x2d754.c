// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00033bd0、FUN_00027d9a、FUN_000337a0、STA、FUN_0002bd0c，使用字符串 "(local)"，并访问全局量 LAB_0002d85c，根据条件分支处理。
// 名称：FUN_0002d754
// 地址：0x2d754
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_0002d754(int param_1,undefined1 *param_2,int param_3)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  int local_20;
  int local_1c;

  pcVar2 = " (local)";
  if (param_3 == 0) {
    pcVar2 = "";
  }
  FUN_00033bd0(param_1,param_2,1,2,"Michael MIC failure detected in received frame%s",pcVar2);
  if ((param_2 != (undefined1 *)0x0) && (param_3 != 0)) {
    iVar1 = FUN_00027d9a(param_1,param_2);
    if (iVar1 == 0) {
      FUN_000337a0(2,
                   "MLME-MICHAELMICFAILURE.indication for not associated STA (%02x:%02x:%02x:%02x:%02x:%02x) ignored"
                   ,*param_2,param_2[1],param_2[2],param_2[3],param_2[4],param_2[5]);
      return 0;
    }
    FUN_0002bd0c(*(undefined4 *)(iVar1 + 0x9c));
    FUN_00033bd0(param_1,param_2,1,2,"Michael MIC failure detected in received frame",pcVar2);
    FUN_0002d8b0(param_1,param_2);
  }
  FUN_00033fae(&local_20);
  iVar1 = local_20 - *(int *)(param_1 + 0x55c);
  iVar3 = local_1c - *(int *)(param_1 + 0x560);
  if (iVar3 < 0) {
    iVar1 = iVar1 + -1;
    iVar3 = iVar3 + 1000000;
  }
  if ((iVar1 < 0x3d) && ((iVar1 != 0x3c || (iVar3 < 1)))) {
    iVar1 = *(int *)(param_1 + 0x564) + 1;
    *(int *)(param_1 + 0x564) = iVar1;
    if (1 < iVar1) {
      FUN_00033bd0(param_1,0,1,2,"TKIP countermeasures initiated",pcVar2);
      FUN_0002bc80(*(undefined4 *)(param_1 + 0x54c));
      *(undefined4 *)(param_1 + 0x568) = 1;
      FUN_0002d704(param_1);
      FUN_0002b9c8(*(undefined4 *)(param_1 + 0x54c));
      FUN_00032538(0x2d71b,param_1,0);
      FUN_0003247e(0x3c,0,0x2d71b,param_1,0);
      while (iVar1 = *(int *)(param_1 + 0x1c), iVar1 != 0) {
        *(undefined4 *)(iVar1 + 0x7c) = 6;
        if (*(int *)(iVar1 + 0x20) << 0x1f < 0) {
          FUN_0002d9ac(param_1,iVar1,0xe);
        }
        FUN_00023920(param_1,iVar1 + 8,0xe);
        FUN_00028bbc(param_1,iVar1);
      }
      uVar4 = 1;
      goto LAB_0002d85c;
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x564) = 1;
  }
  uVar4 = 0;
LAB_0002d85c:
  *(int *)(param_1 + 0x55c) = local_20;
  *(int *)(param_1 + 0x560) = local_1c;
  return uVar4;
}
