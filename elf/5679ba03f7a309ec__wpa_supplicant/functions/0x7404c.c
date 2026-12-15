// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、FUN_00020e90、FUN_0007568c、FUN_000754d4、FUN_00075538，使用字符串 "WPS: Building WPS IE for Probe Request"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0007404c
// 地址：0x7404c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4
FUN_0007404c(undefined4 param_1,int param_2,undefined4 param_3,int param_4,undefined4 param_5,
            undefined4 param_6)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  FUN_000204c8(2,"WPS: Building WPS IE for Probe Request",param_3,param_4,param_1,param_2);
  iVar1 = FUN_00020e90(500);
  if (iVar1 != 0) {
    iVar2 = FUN_0007568c();
    if ((((((iVar2 == 0) && (iVar2 = FUN_000754d4(iVar1,param_4), iVar2 == 0)) &&
          (iVar2 = FUN_00075538(iVar1,*(undefined2 *)(param_2 + 0x56)), iVar2 == 0)) &&
         (((iVar2 = FUN_0007556c(iVar1,param_3), iVar2 == 0 &&
           (iVar2 = FUN_000760c8(param_2,iVar1), iVar2 == 0)) &&
          ((iVar2 = FUN_000762b0(param_2,iVar1,0), iVar2 == 0 &&
           ((iVar2 = FUN_00075968(0,iVar1), iVar2 == 0 &&
            (iVar2 = FUN_000755e4(iVar1,0), iVar2 == 0)))))))) &&
        (iVar2 = FUN_000755b0(iVar1,param_1), iVar2 == 0)) &&
       ((((iVar2 = FUN_00075faa(param_2,iVar1), iVar2 == 0 &&
          (iVar2 = FUN_00075ff0(param_2,iVar1), iVar2 == 0)) &&
         (iVar2 = FUN_00076038(param_2,iVar1), iVar2 == 0)) &&
        (iVar2 = FUN_00076190(param_2,iVar1), iVar2 == 0)))) {
      iVar2 = FUN_000756cc(iVar1,param_4 == 1,0,0,0);
      if (((iVar2 == 0) && (iVar2 = FUN_00076140(param_2,iVar1,param_5,param_6), iVar2 == 0)) &&
         (iVar2 = FUN_000760fc(param_2,iVar1), iVar2 == 0)) {
        uVar3 = FUN_00075a7c(iVar1);
        return uVar3;
      }
    }
    FUN_00020f40(iVar1);
  }
  return 0;
}
