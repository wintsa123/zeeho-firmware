// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008aaa4、FUN_00090578、FUN_0008d750、FUN_00091c70、FUN_0008d8ec，使用字符串 "xs:nonNegativeInteger"，并访问全局量 DAT_000d4b88，根据条件分支处理。
// 名称：FUN_00091d24
// 地址：0x91d24
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int FUN_00091d24(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 local_30;
  undefined4 local_2c [2];

  local_30 = 0;
  local_2c[0] = 0;
  if (param_1 != 0 && (param_2 != 0 && param_3 != 0)) {
    iVar1 = FUN_0008aaa4(param_3,&DAT_000d4b88);
    if (iVar1 == 0) {
      FUN_00090578(param_1,param_3,&DAT_000d4b88);
      return 0;
    }
    iVar2 = FUN_0008d750(param_1,param_2,iVar1,local_2c,&local_30);
    if (iVar2 == 0) {
      FUN_00091c70(param_1,param_3,iVar1,local_2c[0]);
      iVar2 = FUN_0008d8ec(param_1,param_3,0xffffffff,"xs:nonNegativeInteger");
      iVar3 = FUN_0008d7ac(param_1,param_3,0,0x40000000,"(xs:nonNegativeInteger | unbounded)");
      iVar1 = *(int *)(param_3 + 0x2c);
joined_r0x00091db4:
      if (iVar1 != 0) {
        do {
          if (*(int *)(iVar1 + 0x24) == 0) {
            iVar4 = xmlStrEqual(*(undefined4 *)(iVar1 + 8),&DAT_000d4b88);
            if ((((iVar4 != 0) ||
                 (iVar4 = xmlStrEqual(*(undefined4 *)(iVar1 + 8),&DAT_000df924), iVar4 != 0)) ||
                (iVar4 = xmlStrEqual(*(undefined4 *)(iVar1 + 8),"minOccurs"), iVar4 != 0)) ||
               (iVar4 = xmlStrEqual(*(undefined4 *)(iVar1 + 8),"maxOccurs"), iVar4 != 0))
            goto LAB_00091dd0;
          }
          else {
            iVar4 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar1 + 0x24) + 8),
                                "http://www.w3.org/2001/XMLSchema");
            if (iVar4 == 0) goto LAB_00091dd0;
          }
          FUN_0008ccec(param_1,iVar1);
          iVar1 = *(int *)(iVar1 + 0x18);
          if (iVar1 == 0) break;
        } while( true );
      }
      FUN_0008dc04(param_1,param_3);
      iVar1 = FUN_0008bf44(param_1,param_3,iVar2,iVar3);
      if (iVar1 == 0) {
        return 0;
      }
      uVar5 = FUN_0008c128(param_1,0x11,local_30,local_2c[0]);
      *(undefined4 *)(iVar1 + 0xc) = uVar5;
      FUN_0009079c(param_1,param_3,iVar2,iVar3);
      iVar4 = *(int *)(param_3 + 0xc);
      if (iVar4 != 0) {
        if (((*(int *)(iVar4 + 0x24) != 0) &&
            (iVar6 = xmlStrEqual(*(undefined4 *)(iVar4 + 8),"annotation"), iVar6 != 0)) &&
           (iVar6 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar4 + 0x24) + 8),
                                "http://www.w3.org/2001/XMLSchema"), iVar6 != 0)) {
          uVar5 = FUN_000908ac(param_1,iVar4,1);
          iVar4 = *(int *)(iVar4 + 0x18);
          *(undefined4 *)(iVar1 + 4) = uVar5;
          if (iVar4 == 0) goto LAB_00091e7c;
        }
        FUN_0009081c(param_1,0xbd9,param_3,iVar4,0,"(annotation?)");
      }
LAB_00091e7c:
      if (iVar2 != 0 || iVar3 != 0) {
        return iVar1;
      }
    }
  }
  return 0;
LAB_00091dd0:
  iVar1 = *(int *)(iVar1 + 0x18);
  goto joined_r0x00091db4;
}
