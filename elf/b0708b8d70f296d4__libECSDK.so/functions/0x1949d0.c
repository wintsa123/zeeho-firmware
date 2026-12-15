// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0019e610、FUN_0019ec74、FUN_0019e690、FUN_0019e9c8、FUN_0019e948，操作全局量 LAB_00194a3e、LAB_00194a44，根据条件分支处理，包含循环遍历。
// 名称：FUN_001949d0
// 地址：0x1949d0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int FUN_001949d0(undefined4 param_1,undefined4 param_2,int *param_3)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int *piVar11;

  iVar4 = FUN_0019e610();
  if (iVar4 == 0) {
LAB_00194a3e:
    iVar6 = 0x1b;
  }
  else {
    iVar5 = FUN_0019ec74(param_2,iVar4);
    bVar2 = iVar5 == 0 && param_3 != (int *)0x0;
    bVar1 = bVar2;
    do {
      iVar6 = iVar5;
      if (!bVar1) break;
      if (param_3[9] == 0) {
        iVar8 = iVar4;
LAB_00194a44:
        piVar11 = param_3;
        do {
          iVar7 = FUN_0019e690(iVar8);
          if (iVar7 == 0) goto LAB_00194a3e;
          iVar5 = FUN_0019e9c8(iVar7,piVar11[8],0);
          iVar6 = iVar5;
          if (((iVar5 != 0) || ((piVar11[7] != 0 && (iVar6 = FUN_0019e948(iVar7), iVar6 != 0)))) ||
             ((param_3[9] == 0 && (iVar6 = FUN_00194964(iVar7,param_3[1],param_3[2]), iVar6 != 0))))
          goto LAB_00194a30;
          uVar9 = param_3[10];
          iVar6 = param_3[4];
          if ((int)(uVar9 << 0x18) < 0) {
            iVar6 = param_3[0xe];
            iVar10 = param_3[0xf];
          }
          else {
            iVar10 = iVar6 >> 0x1f;
          }
          if (iVar6 == 0 && iVar10 == 0) {
            iVar6 = -1;
            iVar10 = -1;
          }
          if ((uVar9 & 3) == 0) {
            if ((uVar9 & 0x10) == 0) {
              if ((int)(uVar9 << 0x19) < 0) {
                iVar6 = FUN_0019ea0c(iVar7);
                goto joined_r0x00194b62;
              }
              iVar6 = FUN_0019e768(iVar7,param_3[3],iVar6,iVar10);
            }
            else {
              iVar6 = param_3[6];
              if (iVar6 == 0) {
                iVar6 = -1;
              }
              iVar6 = FUN_0019e768(iVar7,param_3[5],iVar6,iVar10);
            }
            if (iVar6 != 0) goto LAB_00194a30;
          }
          else {
            if ((*(char *)piVar11[3] == '-') && (((char *)piVar11[3])[1] == '\0')) {
              iVar6 = FUN_0019ea0c(iVar7,fread,0xffffffff,0xffffffff,fread,fseek,0,stdin);
            }
            else {
              iVar6 = FUN_0019e80c(iVar7);
            }
            if (iVar6 != 0) goto LAB_00194a30;
            if (param_3[10] << 0x1e < 0) {
              iVar6 = FUN_0019e724(iVar7,0);
joined_r0x00194b62:
              if (iVar6 != 0) goto LAB_00194a30;
            }
          }
          if ((param_3[0xb] == 0) || ((param_3[9] == 0 && ((param_3[10] & 0x51U) == 0)))) {
            bVar1 = bVar2;
          }
          else {
            iVar5 = FUN_0019e724(iVar7);
            bVar1 = iVar5 == 0;
          }
          piVar11 = (int *)piVar11[9];
          bVar3 = bVar1;
          if (piVar11 == (int *)0x0) {
            bVar3 = false;
          }
        } while (bVar3);
      }
      else {
        iVar5 = FUN_0019e690(iVar4);
        if (iVar5 == 0) goto LAB_00194a3e;
        iVar6 = FUN_00194964(iVar5,param_3[1],param_3[2]);
        if (iVar6 != 0) goto LAB_00194a30;
        iVar8 = FUN_0019e610(param_1);
        if (iVar8 == 0) goto LAB_00194a3e;
        iVar5 = FUN_0019ec74(iVar5,iVar8);
        if (iVar5 == 0) goto LAB_00194a44;
        bVar1 = false;
      }
      param_3 = (int *)*param_3;
      iVar6 = iVar5;
    } while (param_3 != (int *)0x0);
    if (iVar6 == 0) {
      return 0;
    }
  }
LAB_00194a30:
  FUN_0019e524(param_2);
  return iVar6;
}
