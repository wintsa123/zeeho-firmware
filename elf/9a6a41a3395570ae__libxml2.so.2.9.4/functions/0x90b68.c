// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008bfc0、FUN_0008dc04、FUN_0008fd38、xmlStrEqual、FUN_000908ac，使用字符串 "annotation"，并访问全局量 LAB_00090bd0，根据条件分支处理。
// 名称：FUN_00090b68
// 地址：0x90b68
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int FUN_00090b68(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;

  iVar1 = FUN_0008bfc0(param_1,param_2,0x15,param_3);
  if (iVar1 == 0) {
    return 0;
  }
  iVar4 = *(int *)(param_3 + 0x2c);
  do {
    while( true ) {
      if (iVar4 == 0) {
        FUN_0008dc04(param_1,param_3);
        iVar4 = FUN_0008fd38(param_1,iVar1,param_3);
        if (iVar4 != 0) {
          return 0;
        }
        iVar4 = *(int *)(param_3 + 0xc);
        if (iVar4 != 0) {
          if (((*(int *)(iVar4 + 0x24) != 0) &&
              (iVar2 = xmlStrEqual(*(undefined4 *)(iVar4 + 8),"annotation"), iVar2 != 0)) &&
             (iVar2 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar4 + 0x24) + 8),
                                  "http://www.w3.org/2001/XMLSchema"), iVar2 != 0)) {
            uVar3 = FUN_000908ac(param_1,iVar4,1);
            iVar4 = *(int *)(iVar4 + 0x18);
            *(undefined4 *)(iVar1 + 8) = uVar3;
            if (iVar4 == 0) {
              return iVar1;
            }
          }
          FUN_0009081c(param_1,0xbd9,param_3,iVar4,0,"(annotation?)");
        }
        return iVar1;
      }
      if (*(int *)(iVar4 + 0x24) == 0) break;
      iVar2 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar4 + 0x24) + 8),
                          "http://www.w3.org/2001/XMLSchema");
      if (iVar2 != 0) goto LAB_00090bd0;
LAB_00090b9e:
      iVar4 = *(int *)(iVar4 + 0x18);
    }
    iVar2 = xmlStrEqual(*(undefined4 *)(iVar4 + 8),&DAT_000df924);
    if (((iVar2 != 0) || (iVar2 = xmlStrEqual(*(undefined4 *)(iVar4 + 8),"namespace"), iVar2 != 0))
       || (iVar2 = xmlStrEqual(*(undefined4 *)(iVar4 + 8),"processContents"), iVar2 != 0))
    goto LAB_00090b9e;
LAB_00090bd0:
    FUN_0008ccec(param_1,iVar4);
    iVar4 = *(int *)(iVar4 + 0x18);
  } while( true );
}
