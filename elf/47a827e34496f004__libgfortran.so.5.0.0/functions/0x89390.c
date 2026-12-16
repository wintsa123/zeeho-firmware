// 功能：实现 _gfortran_cfi_desc_to_gfc_desc：处理相关业务逻辑；调用 __aeabi_uidivmod、__aeabi_uidiv，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：_gfortran_cfi_desc_to_gfc_desc
// 地址：0x89390
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_cfi_desc_to_gfc_desc(undefined4 *param_1,undefined4 *param_2)

{
  short sVar1;
  undefined4 uVar2;
  int extraout_r1;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;

  param_2 = (undefined4 *)*param_2;
  if (param_2 != (undefined4 *)0x0) {
    sVar1 = *(short *)((int)param_2 + 0xe);
    cVar3 = (char)sVar1;
    *param_1 = *param_2;
    if (cVar3 == '\x06') {
      *(undefined1 *)((int)param_1 + 0x11) = 5;
    }
    else {
      if (cVar3 == '\x05') {
        cVar3 = '\x06';
      }
      *(char *)((int)param_1 + 0x11) = cVar3;
    }
    cVar3 = *(char *)(param_2 + 3);
    if (cVar3 == '\0') {
      uVar2 = param_2[1];
      uVar5 = param_2[2];
      *(undefined1 *)(param_1 + 4) = 0;
      param_1[2] = uVar2;
      param_1[3] = uVar5;
      cVar3 = *(char *)((int)param_2 + 0xd);
      param_1[1] = 0;
      *(short *)((int)param_1 + 0x12) = (short)cVar3;
      return;
    }
    iVar4 = param_2[6];
    iVar7 = param_2[1];
    if (iVar4 == iVar7) {
      uVar2 = param_2[2];
      param_1[2] = iVar4;
      *(char *)(param_1 + 4) = cVar3;
      param_1[3] = uVar2;
      *(short *)((int)param_1 + 0x12) = (short)*(char *)((int)param_2 + 0xd);
    }
    else {
      if (*(char *)((int)param_1 + 0x11) == '\x05') {
        iVar9 = iVar7;
      }
      else {
        iVar9 = (int)sVar1 >> 8;
      }
      uVar2 = param_2[2];
      param_1[2] = iVar9;
      *(char *)(param_1 + 4) = cVar3;
      param_1[3] = uVar2;
      *(short *)((int)param_1 + 0x12) = (short)*(char *)((int)param_2 + 0xd);
    }
    __aeabi_uidivmod(iVar4,iVar7);
    iVar9 = 0;
    param_1[1] = 0;
    if (extraout_r1 == 0) {
      iVar8 = iVar7;
    }
    else {
      iVar8 = iVar4;
    }
    param_1[5] = iVar8;
    if ('\0' < cVar3) {
      puVar6 = param_1;
      while( true ) {
        iVar8 = param_2[4];
        puVar6[7] = iVar8;
        puVar6[8] = param_2[5] + iVar8 + -1;
        iVar4 = __aeabi_uidiv(iVar4,iVar7);
        puVar6[6] = iVar4;
        iVar9 = iVar9 - iVar4 * iVar8;
        if (param_1 + (short)cVar3 * 3 == puVar6 + 3) break;
        iVar4 = param_2[9];
        param_2 = param_2 + 3;
        puVar6 = puVar6 + 3;
      }
      param_1[1] = iVar9;
    }
  }
  return;
}
