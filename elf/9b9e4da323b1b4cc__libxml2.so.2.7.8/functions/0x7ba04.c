// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00077484、xmlStrEqual、FUN_0007b70c、FUN_0007b6e8、FUN_0007aa68，使用字符串 "namespace"，并访问全局量 DAT_000c01d0，根据条件分支处理。
// 名称：FUN_0007ba04
// 地址：0x7ba04
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int FUN_0007ba04(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;

  if ((((param_1 != 0) && (param_2 != 0)) && (param_3 != 0)) &&
     (iVar1 = FUN_00077484(param_1,param_2,0x15,param_3,param_1,param_2), iVar1 != 0)) {
    for (iVar4 = *(int *)(param_3 + 0x2c); iVar4 != 0; iVar4 = *(int *)(iVar4 + 0x18)) {
      if (*(int *)(iVar4 + 0x24) == 0) {
        iVar2 = xmlStrEqual(*(undefined4 *)(iVar4 + 8),&DAT_000c01d0);
        if (((iVar2 == 0) &&
            (iVar2 = xmlStrEqual(*(undefined4 *)(iVar4 + 8),"namespace"), iVar2 == 0)) &&
           (iVar2 = xmlStrEqual(*(undefined4 *)(iVar4 + 8),"processContents"), iVar2 == 0)) {
LAB_0007bad0:
          FUN_0007b70c(param_1,iVar4);
        }
      }
      else {
        iVar2 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar4 + 0x24) + 8),
                            "http://www.w3.org/2001/XMLSchema");
        if (iVar2 != 0) goto LAB_0007bad0;
      }
    }
    FUN_0007b6e8(param_1,param_3);
    iVar4 = FUN_0007aa68(param_1,iVar1,param_3);
    if (iVar4 == 0) {
      iVar4 = *(int *)(param_3 + 0xc);
      if (iVar4 == 0) {
        return iVar1;
      }
      if (((*(int *)(iVar4 + 0x24) != 0) &&
          (iVar2 = xmlStrEqual(*(undefined4 *)(iVar4 + 8),"annotation"), iVar2 != 0)) &&
         (iVar2 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar4 + 0x24) + 8),
                              "http://www.w3.org/2001/XMLSchema"), iVar2 != 0)) {
        uVar3 = FUN_0007b788(param_1,iVar4,1);
        iVar4 = *(int *)(iVar4 + 0x18);
        *(undefined4 *)(iVar1 + 8) = uVar3;
        if (iVar4 == 0) {
          return iVar1;
        }
      }
      FUN_000790e8(param_1,0xbd9,param_3,iVar4,0,"(annotation?)");
      return iVar1;
    }
  }
  return 0;
}
