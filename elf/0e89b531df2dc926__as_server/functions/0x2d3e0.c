// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003a7c0、FUN_00038a1c、FUN_0002b658、strcmp，使用字符串 "<2>[%s %s %s %d] WRN:"，并访问全局量 DAT_00058574，根据条件分支处理。
// 名称：FUN_0002d3e0
// 地址：0x2d3e0
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 FUN_0002d3e0(undefined4 param_1,int param_2,char *param_3,undefined4 param_4)

{
  undefined1 uVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;

  uVar4 = DAT_00058574;
  if (DAT_000584f0 != 2) {
    FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"src/ServerVolumeSetting.cpp",
                 "setTrackVolume",0x197,"cur volume strategy[%d], ignore op tag:%s track_name:%s\n",
                 DAT_000584f0,param_3,param_4);
    return 0xffffdce0;
  }
  uVar1 = FUN_00038a1c();
  FUN_0002b658(uVar4,param_3,param_4,uVar1);
  iVar2 = strcmp(param_3,"main");
  if (iVar2 == 0) {
    piVar3 = *(int **)(param_2 + 0x10);
  }
  else {
    iVar2 = strcmp(param_3,"alternative");
    if (iVar2 == 0) {
      piVar3 = *(int **)(param_2 + 0x14);
    }
    else {
      iVar2 = strcmp(param_3,"auxiliary");
      if (iVar2 != 0) {
        return 0xffffdce0;
      }
      piVar3 = *(int **)(param_2 + 0x18);
    }
  }
                    /* WARNING: Could not recover jumptable at 0x0002d444. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar4 = (**(code **)(*piVar3 + 0x2c))(param_1,piVar3,param_4);
  return uVar4;
}
