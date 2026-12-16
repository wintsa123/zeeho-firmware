// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_freep、FUN_0002dc08、VectorShiftRight、avio_seek、SBORROW4，操作全局量 LAB_00086cd8、LAB_00086ce6，根据条件分支处理，包含循环遍历。
// 名称：FUN_00086b1c
// 地址：0x86b1c
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_00086b1c(int param_1,int *param_2,undefined4 param_3,int param_4,undefined4 param_5,
                int param_6,int param_7,undefined4 param_8,uint param_9)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint extraout_r1;
  int iVar4;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  int extraout_r1_02;
  int extraout_r1_03;
  int *piVar5;
  int iVar6;
  size_t __n;
  int *piVar7;
  size_t sVar8;
  uint uVar9;
  bool bVar10;
  undefined8 uVar11;
  longlong lVar12;
  undefined8 uVar13;
  uint local_48;
  int iStack_44;
  undefined4 local_2c [2];

  piVar7 = param_2 + 2;
  iVar1 = *(int *)(param_1 + 0xc);
  iVar2 = *(int *)(iVar1 + 0x126c);
  if (iVar2 != 0) {
    if (0 < param_7) {
      if (param_7 < 4) {
        return -1;
      }
      piVar5 = param_2 + 0x24;
      av_freep(piVar5);
      FUN_0002dc08(piVar7,param_6,param_7,0,0,0,0,0);
      lVar12 = (ulonglong)extraout_r1 << 0x20;
      uVar11 = VectorShiftRight(CONCAT44(param_7,param_7),0x20);
      while( true ) {
        uVar9 = (uint)lVar12;
        lVar12 = avio_seek(piVar7,(int)((ulonglong)lVar12 >> 0x20),0,0,1);
        local_48 = (uint)uVar11;
        iStack_44 = (int)((ulonglong)uVar11 >> 0x20);
        iVar2 = (int)((ulonglong)(lVar12 + 4) >> 0x20);
        bVar10 = (uint)(lVar12 + 4) < local_48;
        if ((int)((iVar2 - iStack_44) - (uint)bVar10) < 0 ==
            (SBORROW4(iVar2,iStack_44) != SBORROW4(iVar2 - iStack_44,(uint)bVar10))) break;
        iVar2 = avio_seek(piVar7,iVar2,0,0,1);
        uVar3 = avio_r8(piVar7);
        if ((int)(uVar3 << 0x18) < 0) {
          param_9 = param_9 | 1;
        }
        uVar13 = avio_rb24(piVar7);
        iVar6 = (int)uVar13;
        if ((int)(uVar3 << 0x1a) < 0) {
          avio_skip(piVar7,(int)((ulonglong)uVar13 >> 0x20),4,0);
        }
        iVar4 = uVar3 << 0x1b;
        if (iVar4 < 0) {
          avio_skip(piVar7,iVar4,4,0);
          iVar4 = extraout_r1_03;
        }
        if ((int)(uVar3 << 0x1c) < 0) {
          avio_skip(piVar7,iVar4,4,0);
          iVar4 = extraout_r1_02;
        }
        uVar13 = avio_seek(piVar7,iVar4,0,0,1);
        iVar4 = (int)uVar13;
        if ((uVar3 & 0x40) == 0) {
          if (*param_2 == 0) {
            if (iVar6 != 0) {
              return -5;
            }
LAB_00086cd8:
            iVar2 = avio_open_dyn_buf(param_2);
            if (iVar2 < 0) {
              return iVar2;
            }
            iVar2 = *param_2;
LAB_00086ce6:
            if (iVar2 == 0) {
              return -5;
            }
          }
          else {
            lVar12 = avio_seek(*param_2,(int)((ulonglong)uVar13 >> 0x20),0,0,1);
            if (lVar12 != iVar6) {
              avio_close_dyn_buf(*param_2,local_2c);
              *param_2 = 0;
              av_free(local_2c[0]);
            }
            iVar2 = *param_2;
            if (iVar6 != 0) goto LAB_00086ce6;
            if (iVar2 == 0) goto LAB_00086cd8;
          }
          iVar6 = param_7 - iVar4;
          avio_write(iVar2,param_6 + iVar4,iVar6);
          avio_skip(piVar7,extraout_r1_00,iVar6,iVar6 >> 0x1f);
          if (-1 < (int)(param_9 << 0x1e)) {
            return -1;
          }
          lVar12 = avio_close_dyn_buf(*param_2,piVar5);
          *param_2 = 0;
        }
        else {
          sVar8 = (iVar2 + iVar6) - iVar4;
          __n = param_7 - iVar4;
          if ((int)sVar8 <= param_7 - iVar4) {
            __n = sVar8;
          }
          if ((int)__n < 0) {
            return -1;
          }
          iVar2 = av_reallocp(piVar5,uVar9 + sVar8);
          if (iVar2 < 0) {
            return iVar2;
          }
          memcpy((void *)(param_2[0x24] + uVar9),(void *)(param_6 + iVar4),__n);
          avio_skip(piVar7);
          lVar12 = CONCAT44(extraout_r1_01,uVar9 + sVar8);
        }
      }
      iVar4 = param_2[0x24];
      FUN_0002dc08(piVar7,iVar4,uVar9,0,0,&LAB_00086adc_1,0,0);
      iVar2 = *(int *)(iVar1 + 0x126c);
      uVar3 = *(uint *)(iVar1 + 0x1270);
      iVar6 = *(int *)(iVar1 + 0x1274);
      param_2[6] = iVar4 + uVar9;
      param_2[0xf] = 0;
      param_2[0xc] = uVar3 + uVar9;
      param_2[0xd] = iVar6 + ((int)uVar9 >> 0x1f) + (uint)CARRY4(uVar3,uVar9);
      *(int **)(iVar2 + 0x10) = piVar7;
    }
    while( true ) {
      iVar2 = FUN_0009fed4(iVar2,param_4);
      uVar11 = avio_seek(piVar7,1,0,0,1);
      *(undefined8 *)(iVar1 + 0x1270) = uVar11;
      if (iVar2 != 0) break;
      if (*(int *)(param_1 + 0x18) != 0) {
        piVar5 = (int *)(*(int *)(param_1 + 0x1c) + -4);
        iVar2 = 0;
        do {
          piVar5 = piVar5 + 1;
          if (*(int *)(*piVar5 + 4) ==
              *(int *)(*(int *)(*(int *)(*(int *)(iVar1 + 0x126c) + 0x1c) +
                               *(int *)(param_4 + 0x20) * 4) + 4)) {
            *(int *)(param_4 + 0x20) = iVar2;
            return 1;
          }
          iVar2 = iVar2 + 1;
        } while (*(int *)(param_1 + 0x18) != iVar2);
      }
      av_free_packet(param_4);
      iVar2 = *(int *)(iVar1 + 0x126c);
    }
    if (iVar2 != 1) {
      return iVar2;
    }
  }
  return -1;
}
