// 功能：QDate：添加 Months。
// 名称：addMonths
// 地址：0x414f1abe
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDate::addMonths(int) const */

int QDate::addMonths(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *in_r1;
  int iVar4;
  int in_r2;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int local_24;
  int local_20;
  undefined4 auStack_1c [2];

  iVar2 = FUN_414f5538();
  if (iVar2 == 0) {
    uVar5 = 0;
    uVar7 = 0x80000000;
  }
  else {
    if (in_r2 != 0) {
      FUN_414f128c(*in_r1,in_r1[1],&local_24,&local_20,auStack_1c);
      iVar1 = local_24;
      iVar3 = 0;
      iVar4 = local_20;
      iVar6 = local_24;
      iVar8 = in_r2;
      iVar9 = 0;
      do {
        if (iVar8 < -0xb) {
          iVar6 = iVar6 + -1;
          iVar8 = iVar8 + 0xc;
LAB_414f1b10:
          if (iVar8 == 0) goto code_r0x414f1b12;
        }
        else {
          if (iVar8 < 0) {
            if (iVar9 != 0) {
              local_24 = iVar6;
            }
            if (iVar3 != 0) {
              local_20 = iVar4;
            }
            local_20 = iVar8 + local_20;
            if (local_20 < 1) {
              local_20 = local_20 + 0xc;
              local_24 = local_24 + -1;
            }
            goto LAB_414f1b18;
          }
          if (0xb < iVar8) {
            iVar6 = iVar6 + 1;
            iVar8 = iVar8 + -0xc;
            goto LAB_414f1b10;
          }
          if (iVar4 != 0xc) {
            if (iVar9 != 0) {
              local_24 = iVar6;
            }
            local_20 = iVar8 + iVar4;
            if (0xc < local_20) {
              local_20 = local_20 + -0xc;
              local_24 = local_24 + 1;
            }
            goto LAB_414f1b18;
          }
          iVar6 = iVar6 + 1;
          iVar4 = 0;
          iVar3 = iVar2;
        }
        iVar9 = iVar2;
      } while( true );
    }
    uVar5 = *in_r1;
    uVar7 = in_r1[1];
  }
  *(undefined4 *)param_1 = uVar5;
  *(undefined4 *)(param_1 + 4) = uVar7;
  return param_1;
code_r0x414f1b12:
  local_24 = iVar6;
  if (iVar3 != 0) {
    local_20 = iVar4;
  }
LAB_414f1b18:
  if (iVar1 < 1) {
    if ((iVar1 == 0) || (local_24 < 0)) goto LAB_414f1b90;
  }
  else if (0 < local_24) goto LAB_414f1b90;
  if (in_r2 < 1) {
    iVar2 = -1;
  }
  else {
    iVar2 = 1;
  }
  local_24 = iVar2 + local_24;
LAB_414f1b90:
  FUN_414f1a92(param_1,local_24,local_20,auStack_1c[0]);
  return param_1;
}
