// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_00099b1c、ABS、snprintf、strtol、FUN_00023b80，使用字符串 "%+-#.*e"，并访问全局量 LAB_00099f8e，根据条件分支处理。
// 名称：FUN_00099e58
// 地址：0x99e58
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

int FUN_00099e58(int param_1,int *param_2,double *param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  float fVar3;
  float fVar4;
  double dVar5;
  double dVar6;
  char cStack_34;
  char local_33;
  char acStack_30 [12];

  if (*param_2 != 0x1e) {
    iVar1 = FUN_00099b1c(param_1 + 0x9c,param_1 + 0xb0,*param_2,param_2[5],param_4);
    return iVar1;
  }
  if (param_4 == 4) {
    fVar3 = *(float *)param_3;
    if (3.4028235e+38 < ABS(fVar3)) {
      return -1;
    }
    snprintf(&cStack_34,10,"%+-#.*e",0,(double)fVar3);
    uVar2 = strtol(acStack_30,(char **)0x0,10);
    if (local_33 != '1') goto LAB_00099f8e;
    if (uVar2 == 0) {
      fVar4 = 1.0;
    }
    else {
      iVar1 = 0;
      fVar4 = 1.0;
      do {
        iVar1 = iVar1 + 1;
        fVar4 = fVar4 * 10.0;
      } while (iVar1 != (uVar2 ^ (int)uVar2 >> 0x1f) - ((int)uVar2 >> 0x1f));
      if (0 < (int)uVar2) {
        fVar4 = 1.0 / fVar4;
      }
    }
    fVar3 = fVar3 * fVar4;
    if (fVar3 < 0.0) {
      fVar3 = -fVar3;
    }
    if (1.0 - fVar3 <= 0.0) goto LAB_00099f8e;
  }
  else {
    if (param_4 != 8) {
                    /* WARNING: Subroutine does not return */
      FUN_00023b80(0,"bad real kind");
    }
    dVar5 = 1.0;
    dVar6 = *param_3;
    if (1.79769313486232e+308 < ABS(dVar6)) {
      return -1;
    }
    snprintf(&cStack_34,10,"%+-#.*e",0,*param_3);
    uVar2 = strtol(acStack_30,(char **)0x0,10);
    if (local_33 != '1') goto LAB_00099f8e;
    if (uVar2 != 0) {
      iVar1 = 0;
      do {
        iVar1 = iVar1 + 1;
        dVar5 = dVar5 * 10.0;
      } while (iVar1 != (uVar2 ^ (int)uVar2 >> 0x1f) - ((int)uVar2 >> 0x1f));
      if (0 < (int)uVar2) {
        dVar5 = 1.0 / dVar5;
      }
    }
    dVar6 = dVar6 * dVar5;
    if (dVar6 < 0.0) {
      dVar6 = -dVar6;
    }
    if (1.0 - dVar6 <= 0.0) goto LAB_00099f8e;
  }
  uVar2 = uVar2 - 1;
LAB_00099f8e:
  iVar1 = (int)uVar2 % 3;
  uVar2 = *(int *)(*(int *)(param_1 + 0x9c) + 0x84) - 0xb;
  if (iVar1 < 0) {
    iVar1 = iVar1 + 3;
  }
  if (1 < uVar2) {
    param_4 = param_4 + 2;
  }
  iVar1 = param_2[5] + iVar1;
  if (1 < uVar2) {
    iVar1 = iVar1 + param_4 * 2;
  }
  return iVar1;
}
