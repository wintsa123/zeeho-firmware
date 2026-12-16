// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00428538，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000c0004
// 地址：0xc0004
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

uint FUN_000c0004(int param_1,int param_2,int *param_3,int param_4,int param_5,int param_6,
                 int param_7)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  uint local_34;

  uVar5 = (uint)*(short *)(param_2 + param_6 * 4);
  iVar12 = *(int *)(param_1 + (param_6 + 0x608) * 4);
  iVar7 = (param_7 + 1) * 0x10;
  uVar3 = (uint)*(short *)(param_2 + param_6 * 4 + 2);
  iVar10 = iVar12 + iVar7;
  if (param_7 != 0) {
    uVar5 = (int)uVar5 >> (*(uint *)(param_1 + 0xadc) & 0xff);
    uVar3 = (int)uVar3 >> (*(uint *)(param_1 + 0xae0) & 0xff);
  }
  uVar2 = (uint)*(byte *)(param_1 + 0xbac);
  uVar4 = (uVar5 & ~(-1 << uVar2)) << (3 - uVar2 & 0xff);
  uVar11 = (uVar3 & ~(-1 << uVar2)) << (3 - uVar2 & 0xff);
  uVar5 = ((int)uVar5 >> uVar2) + param_4;
  local_34 = (uVar4 | uVar11) & 1;
  uVar3 = ((int)uVar3 >> uVar2) + param_5;
  iVar6 = (int)uVar11 >> 1;
  if (((uVar4 | uVar11) & 3) == 0) {
    iVar7 = 1;
    *param_3 = *(int *)(iVar10 + (((int)uVar4 >> 2) + iVar6) * 4) +
               *(int *)(param_7 * 0x34c + param_1 + 0x100) * uVar3 + uVar5;
  }
  else {
    iVar1 = param_7 * 0x34c + param_1;
    piVar9 = param_3 + 2;
    iVar12 = *(int *)(iVar12 + iVar7) + *(int *)(iVar1 + 0x100) * uVar3 + uVar5;
    piVar8 = param_3 + 1;
    *param_3 = iVar12;
    param_3[1] = *(int *)(iVar1 + 0x100) * uVar3 + uVar5 + *(int *)(iVar10 + 4);
    iVar7 = *(int *)(iVar1 + 0x100) * uVar3 + uVar5 + *(int *)(iVar10 + 8);
    param_3[2] = iVar7;
    param_3[3] = *(int *)(iVar1 + 0x100) * uVar3 + uVar5 + *(int *)(iVar10 + 0xc);
    if (4 < (int)uVar4) {
      uVar5 = uVar5 + 1;
      *param_3 = iVar12 + 1;
      param_3[2] = iVar7 + 1;
    }
    if (4 < (int)uVar11) {
      iVar7 = param_7 * 0x34c + param_1;
      uVar3 = uVar3 + 1;
      *param_3 = *(int *)(iVar7 + 0x100) + *param_3;
      param_3[1] = param_3[1] + *(int *)(iVar7 + 0x100);
    }
    if (local_34 == 0) {
      if ((uVar4 & 3) == 0) {
        local_34 = 1;
        iVar7 = 2;
        if (uVar4 != 0) {
          piVar9 = param_3 + 3;
          piVar8 = param_3;
        }
        *piVar8 = *piVar9;
      }
      else if ((uVar11 & 3) == 0) {
        local_34 = 1;
        iVar7 = 2;
        *param_3 = param_3[iVar6];
        param_3[1] = param_3[iVar6 + 1];
      }
      else {
        iVar7 = 4;
        local_34 = 2;
      }
    }
    else {
      if (4 < (int)uVar4) {
        iVar10 = *param_3;
        iVar7 = param_3[2];
        *param_3 = param_3[1];
        param_3[1] = iVar10;
        param_3[2] = param_3[3];
        param_3[3] = iVar7;
      }
      if (4 < (int)uVar11) {
        iVar10 = *param_3;
        iVar7 = param_3[1];
        *param_3 = param_3[2];
        param_3[1] = param_3[3];
        param_3[2] = iVar10;
        param_3[3] = iVar7;
      }
      local_34 = 3;
      iVar7 = 4;
      param_3[4] = (int)(&DAT_00428538 + ((uVar4 & 3) + (uVar11 & 3) * 4) * 4);
    }
  }
  iVar10 = param_7 * 0x34c + param_1;
  uVar2 = (uint)*(byte *)(iVar10 + 0x11c);
  iVar12 = *(int *)(iVar10 + 0xf8) + 8;
  if (iVar12 < (int)(uVar2 + uVar5)) {
    uVar4 = (uint)*(byte *)(iVar10 + 0x11d);
    iVar10 = *(int *)(iVar10 + 0xfc) + 8;
  }
  else {
    uVar4 = (uint)*(byte *)(iVar10 + 0x11d);
    iVar10 = *(int *)(iVar10 + 0xfc) + 8;
    if (((int)(uVar4 + uVar3) <= iVar10) && (-1 < (int)(uVar5 | uVar3))) {
      return local_34;
    }
  }
  iVar6 = param_7 * 0x34c + param_1;
  piVar8 = param_3;
  piVar9 = (int *)(param_1 + 0xbd0);
  while( true ) {
    (**(code **)(param_1 + 0x28))
              (*piVar9,*piVar8,*(undefined4 *)(iVar6 + 0x100),*(undefined4 *)(iVar6 + 0x100),uVar2,
               uVar4,uVar5,uVar3,iVar12,iVar10);
    *piVar8 = *piVar9;
    if (param_3 + iVar7 == piVar8 + 1) break;
    uVar2 = (uint)*(byte *)(iVar6 + 0x11c);
    uVar4 = (uint)*(byte *)(iVar6 + 0x11d);
    iVar12 = *(int *)(iVar6 + 0xf8) + 8;
    iVar10 = *(int *)(iVar6 + 0xfc) + 8;
    piVar8 = piVar8 + 1;
    piVar9 = piVar9 + 1;
  }
  return local_34;
}
