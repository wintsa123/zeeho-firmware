// 功能：实现 __wcsncat_chk：处理相关业务逻辑；调用 __chk_fail，操作全局量 LAB_41e11e46、LAB_41e11ddc，根据条件分支处理，包含循环遍历。
// 名称：__wcsncat_chk
// 地址：0x41e11dc4
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void __wcsncat_chk(int *param_1,int *param_2,uint param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;

  while (iVar2 = param_4 + -1, param_4 != 0) {
    if (*param_1 == 0) {
      piVar4 = param_1 + -1;
      if (param_3 < 4) {
        if (param_3 == 0) {
          return;
        }
        goto LAB_41e11e46;
      }
      iVar2 = *param_2;
      iVar3 = param_4 - (param_3 & 0xfffffffc);
      *param_1 = iVar2;
      piVar1 = piVar4;
      piVar4 = param_2;
      goto joined_r0x41e11df8;
    }
    param_4 = iVar2;
    param_1 = param_1 + 1;
  }
LAB_41e11ddc:
                    /* WARNING: Subroutine does not return */
  __chk_fail();
joined_r0x41e11df8:
  if (iVar2 == 0) {
    return;
  }
  param_2 = piVar4 + 4;
  if (param_4 == 1) goto LAB_41e11ddc;
  iVar2 = piVar4[1];
  piVar1[2] = iVar2;
  if (iVar2 == 0) {
    return;
  }
  if (param_4 == 2) goto LAB_41e11ddc;
  iVar2 = piVar4[2];
  piVar1[3] = iVar2;
  if (iVar2 == 0) {
    return;
  }
  iVar5 = param_4 + -4;
  if (param_4 == 3) goto LAB_41e11ddc;
  iVar2 = piVar4[3];
  piVar4 = piVar1 + 4;
  *piVar4 = iVar2;
  if (iVar2 == 0) {
    return;
  }
  if (iVar3 == iVar5) {
    param_3 = param_3 & 3;
    if (param_3 == 0) goto LAB_41e11e66;
    if (iVar3 != 0) {
      iVar2 = param_4 + -5;
LAB_41e11e46:
      iVar3 = iVar2;
      while( true ) {
        iVar5 = *param_2;
        piVar4 = piVar4 + 1;
        *piVar4 = iVar5;
        if (iVar5 == 0) {
          return;
        }
        if ((iVar2 + 1) - param_3 == iVar3) break;
        if (iVar3 == 0) goto LAB_41e11ddc;
        param_2 = param_2 + 1;
        iVar3 = iVar3 + -1;
      }
LAB_41e11e66:
      if (iVar3 != 0) {
        piVar4[1] = 0;
        return;
      }
    }
    goto LAB_41e11ddc;
  }
  if (iVar5 == 0) goto LAB_41e11ddc;
  iVar2 = *param_2;
  piVar1[5] = iVar2;
  piVar1 = piVar4;
  param_4 = iVar5;
  piVar4 = param_2;
  goto joined_r0x41e11df8;
}
