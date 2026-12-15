// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001cc970、av_pix_fmt_desc_get、av_frame_ref、av_log，使用字符串 "Output frame with POC %d. "，并访问全局量 LAB_001ccf06，根据条件分支处理。
// 名称：FUN_001cce28
// 地址：0x1cce28
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_001cce28(int param_1,int *param_2,int param_3,undefined4 param_4)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  ushort uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  ushort *puVar10;
  int iVar11;
  int unaff_r8;

  cVar2 = *(char *)(param_1 + 0xbc6);
  puVar10 = (ushort *)(param_1 + 0x1dea);
  do {
    if (cVar2 == '\x01') {
      iVar3 = param_1;
      do {
        if (((-1 < (int)((uint)*(byte *)(iVar3 + 0xdea) << 0x1c)) &&
            (*(int *)(iVar3 + 0xdc4) != *(int *)(param_1 + 0x16a4))) &&
           (*(ushort *)(iVar3 + 0xde8) == *puVar10)) {
          FUN_001cc970(param_1,iVar3 + 0xda4,1,*puVar10,param_4);
        }
        iVar3 = iVar3 + 0x48;
      } while (param_1 + 0x900 != iVar3);
    }
    iVar8 = 0;
    iVar11 = 0;
    iVar3 = 0x7fffffff;
    iVar6 = param_1;
    do {
      if (((int)((uint)*(byte *)(iVar6 + 0xdea) << 0x1f) < 0) &&
         (*(ushort *)(iVar6 + 0xde8) == *puVar10)) {
        iVar11 = iVar11 + 1;
        if (*(int *)(iVar6 + 0xdc4) < iVar3) {
          iVar3 = *(int *)(iVar6 + 0xdc4);
          unaff_r8 = iVar8;
        }
      }
      iVar8 = iVar8 + 1;
      iVar6 = iVar6 + 0x48;
    } while (iVar8 != 0x20);
    if (param_3 == 0) {
      uVar5 = *puVar10;
      if (*(ushort *)(param_1 + 0x1de8) == uVar5) {
        iVar3 = *(int *)(param_1 + 0xb4);
        if ((iVar3 != 0) && (iVar11 <= *(int *)((*(int *)(iVar3 + 0x48) + -1) * 0xc + iVar3 + 0x50))
           ) {
          return 0;
        }
        if (iVar11 == 0) {
          return 0;
        }
LAB_001ccf06:
        iVar8 = param_1 + unaff_r8 * 0x48;
        iVar6 = *(int *)(iVar8 + 0xda4);
        iVar3 = av_pix_fmt_desc_get(*(undefined4 *)(iVar6 + 0x50));
        bVar1 = *(byte *)(iVar3 + 9);
        iVar6 = av_frame_ref(param_2,iVar6);
        iVar8 = (uint)*(byte *)(iVar8 + 0xdea) << 0x1c;
        if (iVar8 < 0) {
          uVar4 = 9;
        }
        else {
          uVar4 = 1;
        }
        FUN_001cc970(param_1,param_1 + unaff_r8 * 0x48 + 0xda4,uVar4,iVar8,param_4);
        if (iVar6 < 0) {
          return iVar6;
        }
        iVar8 = unaff_r8 * 0x48 + param_1;
        uVar9 = (uint)(7 < (bVar1 & 0x7f) >> 3);
        uVar4 = *(undefined4 *)(param_1 + 4);
        iVar6 = *(int *)(iVar8 + 0xdd4) >> *(sbyte *)(iVar3 + 6);
        uVar7 = *(undefined4 *)(iVar8 + 0xdc4);
        iVar3 = (*(int *)(iVar8 + 0xdcc) >> *(sbyte *)(iVar3 + 5)) << uVar9;
        *param_2 = *param_2 +
                   param_2[8] * *(int *)(iVar8 + 0xdd4) + (*(int *)(iVar8 + 0xdcc) << uVar9);
        param_2[1] = param_2[1] + param_2[9] * iVar6 + iVar3;
        param_2[2] = param_2[10] * iVar6 + iVar3 + param_2[2];
        av_log(uVar4,0x30,"Output frame with POC %d.\n",uVar7);
        return 1;
      }
      if (iVar11 != 0) goto LAB_001ccf06;
    }
    else {
      if (iVar11 != 0) goto LAB_001ccf06;
      uVar5 = *puVar10;
      if (*(ushort *)(param_1 + 0x1de8) == uVar5) {
        return 0;
      }
    }
    *puVar10 = uVar5 + 1 & 0xff;
    cVar2 = *(char *)(param_1 + 0xbc6);
  } while( true );
}
