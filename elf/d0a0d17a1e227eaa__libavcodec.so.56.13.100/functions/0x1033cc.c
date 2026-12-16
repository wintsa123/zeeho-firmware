// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_log、FUN_00340694、small、memcpy，使用字符串 "Packet is too small. "，并访问全局量 LAB_00103468，根据条件分支处理。
// 名称：FUN_001033cc
// 地址：0x1033cc
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_001033cc(int param_1,undefined4 *param_2,uint *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  void *pvVar6;
  size_t __n;
  int iVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  int iVar14;

  iVar12 = *(int *)(param_1 + 0x3c);
  iVar7 = *(int *)(param_4 + 0x1c);
  piVar9 = *(int **)(param_4 + 0x18);
  if (iVar7 < (*(int *)(param_1 + 0x7c) * *(int *)(param_1 + 0x78) + 10) * 2) {
    av_log(param_1,0x10,"Packet is too small.\n");
    iVar1 = -0x41444e49;
  }
  else if (*piVar9 == 0x31575246) {
    iVar1 = FUN_00340694(param_1,param_2,0);
    if (-1 < iVar1) {
      pvVar6 = (void *)*param_2;
      piVar10 = piVar9 + 1;
      uVar13 = 0;
      iVar1 = *(int *)(param_1 + 0x78);
      iVar8 = *(int *)(param_1 + 0x7c);
      param_2[0x15] = 1;
      param_2[0x16] = 1;
      while( true ) {
        iVar11 = (int)((uVar13 ^ 1) + iVar8) >> 1;
        iVar14 = iVar1 * iVar11;
        if ((int)piVar9 + (iVar7 - (int)piVar10) < 8) break;
        iVar2 = piVar10[1];
        piVar10 = piVar10 + 2;
        if (iVar2 < iVar14 * 2) {
          av_log(param_1,0x10,"Field size %i is too small (required %i)\n",iVar2,iVar14 * 2);
          return -0x41444e49;
        }
        iVar3 = (int)piVar9 + (iVar7 - (int)piVar10);
        if (iVar3 < iVar2) {
          av_log(param_1,0x10,"Packet is too small, need %i, have %i\n",iVar2,iVar3);
          return -0x41444e49;
        }
        uVar4 = *(uint *)(iVar12 + 4);
        if (uVar4 == uVar13) {
          if (uVar13 != 0) {
            iVar8 = param_2[8] << 1;
            goto LAB_00103468;
          }
          if (0 < iVar11) goto LAB_0010346c;
          piVar10 = (int *)((int)piVar10 + iVar2 + iVar14 * -2);
        }
        else {
          iVar8 = param_2[8];
LAB_00103468:
          pvVar6 = (void *)((int)pvVar6 + iVar8);
          if (0 < iVar11) {
LAB_0010346c:
            __n = iVar1 << 1;
            iVar8 = 0;
            while( true ) {
              uVar5 = uVar13;
              if (uVar4 == 0) {
                uVar5 = 0;
              }
              if ((uVar5 != 0) && (iVar11 + -1 == iVar8)) {
                pvVar6 = (void *)*param_2;
              }
              iVar8 = iVar8 + 1;
              pvVar6 = memcpy(pvVar6,piVar10,__n);
              iVar1 = *(int *)(param_1 + 0x78);
              __n = iVar1 * 2;
              piVar10 = (int *)((int)piVar10 + __n);
              pvVar6 = (void *)((int)pvVar6 + param_2[8] * 2);
              if (iVar11 == iVar8) break;
              uVar4 = *(uint *)(iVar12 + 4);
            }
          }
          piVar10 = (int *)((int)piVar10 + iVar2 + iVar14 * -2);
          if (uVar13 != 0) {
            *param_3 = uVar13;
            return *(int *)(param_4 + 0x1c);
          }
          iVar8 = *(int *)(param_1 + 0x7c);
          pvVar6 = (void *)*param_2;
        }
        uVar13 = 1;
      }
      iVar1 = -0x41444e49;
    }
  }
  else {
    av_log(param_1,0x10,"incorrect marker\n");
    iVar1 = -0x41444e49;
  }
  return iVar1;
}
