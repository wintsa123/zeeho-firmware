// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_log、d、FUN_002c2c7c、memcpy、FUN_00102ca4，使用字符串 "Packet is too short "，并访问全局量 LAB_0010322a，按多分支选择处理路径。
// 名称：FUN_00102f7c
// 地址：0x102f7c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_00102f7c(int param_1,int *param_2,undefined4 *param_3,int param_4)

{
  char *pcVar1;
  size_t __n;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  char *pcVar10;
  uint uVar11;
  uint *puVar12;
  uint *puVar13;
  char *pcVar14;
  int iVar15;
  int *piVar16;
  uint uVar17;
  int *piVar18;
  uint uVar19;
  int iVar20;
  int iVar21;
  int *piVar22;
  int iVar23;
  int *local_44;
  undefined8 local_40;
  uint local_38;
  uint local_34 [4];

  iVar23 = *(int *)(param_4 + 0x1c);
  iVar20 = *(int *)(param_1 + 0x3c);
  local_40 = 0;
  local_44 = param_2;
  if (iVar23 < 4) {
    av_log(param_1,0x10,"Packet is too short\n");
    return -0x41444e49;
  }
  uVar17 = **(uint **)(param_4 + 0x18);
  uVar11 = uVar17 & 0xff;
  if ((uVar17 & 0x40000000) == 0) {
    iVar7 = 4;
  }
  else {
    iVar7 = 8;
  }
  if (5 < uVar11) {
    av_log(param_1,0x10,
           "This file is encoded with Fraps version %d. This codec can only decode versions <= 5.\n"
           ,uVar11);
    return -0x45574150;
  }
  piVar22 = (int *)((int)*(uint **)(param_4 + 0x18) + iVar7);
  if ((uVar17 & 0xfe) == 0) {
    uVar8 = *(int *)(param_1 + 0x7c) * *(int *)(param_1 + 0x78) * 3;
    if (uVar11 == 0) {
      uVar8 = uVar8 >> 1;
    }
    if ((int)uVar17 < 0) {
LAB_0010322a:
      *param_3 = 0;
      return iVar23;
    }
    if (iVar23 != iVar7 + uVar8) {
      av_log(param_1,0x10,"Invalid frame length %d (should be %d)\n",iVar23,iVar7 + uVar8);
      return -0x41444e49;
    }
LAB_00102fe0:
    param_2[0x16] = 1;
    param_2[0x15] = 1;
    if ((uVar17 & 1) == 0) {
      uVar3 = 0xc;
      uVar9 = 2;
    }
    else {
      uVar3 = 3;
      uVar9 = 0;
    }
    *(undefined4 *)(param_1 + 0x8c) = uVar3;
    *(uint *)(param_1 + 0x188) = (uVar17 & 1) + 1;
    *(undefined4 *)(param_1 + 0x18c) = uVar9;
    iVar7 = FUN_002c2c7c(param_1,&local_44,0);
    if (iVar7 < 0) {
      return iVar7;
    }
    switch(uVar11) {
    case 1:
      uVar11 = *(uint *)(param_1 + 0x7c);
      uVar17 = 0;
      if (uVar11 != 0) {
        do {
          __n = *(int *)(param_1 + 0x78) * 3;
          memcpy((void *)(param_2[8] * (~uVar17 + uVar11) + *param_2),
                 (int *)(uVar17 * __n + (int)piVar22),__n);
          uVar11 = *(uint *)(param_1 + 0x7c);
          uVar17 = uVar17 + 1;
        } while (uVar17 < uVar11);
      }
      break;
    case 2:
    case 4:
      param_2 = param_2 + -1;
      iVar7 = 0;
      uVar11 = local_38;
      puVar12 = local_34;
      do {
        uVar8 = *puVar12;
        uVar17 = (uint)(iVar7 != 0);
        piVar2 = param_2 + 9;
        param_2 = param_2 + 1;
        iVar21 = FUN_00102ca4(iVar20,*param_2,*piVar2,*(int *)(param_1 + 0x78) >> uVar17,
                              *(int *)(param_1 + 0x7c) >> uVar17,(int)piVar22 + uVar11,
                              uVar8 - uVar11,uVar17,1);
        iVar4 = iVar7 + 1;
        if (iVar21 < 0) {
          av_log(param_1,0x10,"Error decoding plane %i\n",iVar7);
          return iVar21;
        }
        iVar7 = iVar4;
        uVar11 = uVar8;
        puVar12 = puVar12 + 1;
      } while (iVar4 != 3);
      break;
    case 3:
    case 5:
      iVar7 = 0;
      uVar11 = local_38;
      puVar12 = local_34;
      do {
        uVar17 = *puVar12;
        iVar4 = iVar7 + 1;
        iVar21 = FUN_00102ca4(iVar20,*param_2 + param_2[8] * (*(int *)(param_1 + 0x7c) + -1) + iVar7
                              ,-param_2[8],*(undefined4 *)(param_1 + 0x78),*(int *)(param_1 + 0x7c),
                              (int)piVar22 + uVar11,uVar17 - uVar11,0,3);
        if (iVar21 < 0) {
          av_log(param_1,0x10,"Error decoding plane %i\n",iVar7);
          return iVar21;
        }
        iVar7 = iVar4;
        uVar11 = uVar17;
        puVar12 = puVar12 + 1;
      } while (iVar4 != 3);
      iVar20 = *(int *)(param_1 + 0x7c);
      pcVar10 = (char *)*param_2;
      if (0 < iVar20) {
        iVar7 = *(int *)(param_1 + 0x78);
        iVar21 = 0;
        do {
          pcVar14 = pcVar10 + iVar7 * 3;
          pcVar1 = pcVar10;
          if (pcVar10 < pcVar14) {
            do {
              pcVar10 = pcVar1 + 3;
              *pcVar1 = *pcVar1 + pcVar1[1];
              pcVar1[2] = pcVar1[1] + pcVar1[2];
              pcVar1 = pcVar10;
            } while (pcVar10 < pcVar14);
            iVar7 = *(int *)(param_1 + 0x78);
            iVar20 = *(int *)(param_1 + 0x7c);
          }
          iVar21 = iVar21 + 1;
          pcVar10 = pcVar10 + iVar7 * -3 + param_2[8];
        } while (iVar21 < iVar20);
      }
      break;
    default:
      uVar17 = *(uint *)(param_1 + 0x78);
      uVar11 = *(uint *)(param_1 + 0x7c);
      if (((uVar17 & 7) != 0) || ((uVar11 & 1) != 0)) {
        av_log(param_1,0x10,"Invalid frame size %dx%d\n",uVar17,uVar11);
        return -0x41444e49;
      }
      if (2 < uVar11 + 1) {
        iVar21 = *param_2;
        iVar20 = param_2[1];
        iVar7 = param_2[2];
        uVar8 = 0;
        do {
          iVar15 = param_2[8];
          iVar4 = iVar21 + uVar8 * iVar15 * 2;
          if (uVar17 != 0) {
            iVar5 = iVar4 + 8;
            iVar15 = uVar8 * 2 * iVar15 + iVar15 + 8 + iVar21;
            piVar16 = (int *)(param_2[9] * uVar8 + iVar20);
            piVar18 = (int *)(param_2[10] * uVar8 + iVar7);
            piVar2 = piVar22;
            do {
              piVar22 = piVar2 + 6;
              iVar6 = iVar5 + 8;
              *(int *)(iVar5 + -8) = *piVar2;
              *(int *)(iVar5 + -4) = piVar2[1];
              *(int *)(iVar15 + -8) = piVar2[2];
              *(int *)(iVar15 + -4) = piVar2[3];
              *piVar16 = piVar2[4];
              *piVar18 = piVar2[5];
              uVar17 = *(uint *)(param_1 + 0x78);
              iVar5 = iVar6;
              iVar15 = iVar15 + 8;
              piVar16 = piVar16 + 1;
              piVar18 = piVar18 + 1;
              piVar2 = piVar22;
            } while ((uint)((-8 - iVar4) + iVar6) < uVar17);
            uVar11 = *(uint *)(param_1 + 0x7c);
          }
          uVar8 = uVar8 + 1;
        } while (uVar8 < (uint)((int)uVar11 / 2));
      }
    }
    *param_3 = 1;
  }
  else {
    if (iVar23 == 8) goto LAB_0010322a;
    if (*piVar22 != 0x78535046 || iVar23 < 0xc18) {
      av_log(param_1,0x10,"Fraps: error in data stream\n");
      return -0x41444e49;
    }
    local_38 = piVar22[1];
    local_34[2] = iVar23 - iVar7;
    uVar3 = 0;
    if (local_38 < local_34[2]) {
      local_34[0] = piVar22[2];
      if ((local_34[0] < local_34[2]) && (local_38 + 0x400 < local_34[0])) {
        local_34[1] = piVar22[3];
        if ((local_34[1] < local_34[2]) && (local_34[0] + 0x400 < local_34[1])) {
          puVar12 = local_34;
          uVar8 = local_38;
          do {
            puVar13 = puVar12 + 1;
            uVar19 = *puVar12;
            av_fast_padded_malloc(iVar20 + 0xc,iVar20 + 0x10,(-0x400 - uVar8) + uVar19);
            if (*(int *)(iVar20 + 0xc) == 0) {
              return -0xc;
            }
            puVar12 = puVar13;
            uVar8 = uVar19;
          } while (local_34 + 3 != puVar13);
          goto LAB_00102fe0;
        }
        uVar3 = 2;
      }
      else {
        uVar3 = 1;
      }
    }
    iVar23 = -0x41444e49;
    av_log(param_1,0x10,"Fraps: plane %i offset is out of bounds\n",uVar3);
  }
  return iVar23;
}
