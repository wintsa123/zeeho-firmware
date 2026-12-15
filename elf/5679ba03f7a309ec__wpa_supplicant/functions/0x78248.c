// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、FUN_00020e90、FUN_0007568c、FUN_0007583c、FUN_00075870，使用字符串 "WPS: Building Message M2D"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00078248
// 地址：0x78248
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_00078248(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  short sVar4;

  sVar4 = (short)param_1[0xa4];
  FUN_000204c8(2,"WPS: Building Message M2D",param_3,param_4,param_1,param_2,param_3);
  iVar2 = FUN_00020e90(1000);
  if (iVar2 != 0) {
    if (((*(int *)*param_1 != 0) && (((int *)*param_1)[3] != 0)) && (sVar4 == 0)) {
      sVar4 = 0xf;
    }
    iVar3 = FUN_0007568c(iVar2);
    if (((((iVar3 == 0) && (iVar3 = FUN_0007583c(iVar2,6), iVar3 == 0)) &&
         ((iVar3 = FUN_00075870(param_1,iVar2), iVar3 == 0 &&
          ((iVar3 = FUN_000758a4(param_1,iVar2), iVar3 == 0 &&
           (iVar3 = FUN_00077fdc(param_1,iVar2), iVar3 == 0)))))) &&
        (iVar3 = FUN_000758d8(param_1,iVar2), iVar3 == 0)) &&
       ((((iVar3 = FUN_00075908(param_1,iVar2), iVar3 == 0 &&
          (iVar3 = FUN_00075938(param_1,iVar2), iVar3 == 0)) &&
         (iVar3 = FUN_00075538(iVar2,*(undefined2 *)(**(int **)(*param_1 + 4) + 0xe0)), iVar3 == 0))
        && (iVar3 = FUN_000761d8(*param_1 + 0x44,iVar2), iVar3 == 0)))) {
      iVar3 = *param_1;
      uVar1 = (**(code **)(iVar3 + 0x140))(*(undefined4 *)(iVar3 + 0x144));
      iVar3 = FUN_000762b0(iVar3 + 0x44,iVar2,uVar1);
      if (((iVar3 == 0) && (iVar3 = FUN_00075968(param_1,iVar2), iVar3 == 0)) &&
         ((iVar3 = FUN_000755e4(iVar2,sVar4), iVar3 == 0 &&
          ((iVar3 = FUN_0007622c(*param_1 + 0x44,iVar2), iVar3 == 0 &&
           (iVar3 = FUN_000756cc(iVar2,0,0,0,0), iVar3 == 0)))))) {
        param_1[3] = 0x17;
        return iVar2;
      }
    }
    FUN_00020f40(iVar2);
  }
  return 0;
}
