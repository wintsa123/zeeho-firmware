// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avio_size、avio_seek、avio_read、av_dict_set、avio_skip，使用字符串 "title"，并访问全局量 LAB_0009294c，根据条件分支处理。
// 名称：FUN_00092774
// 地址：0x92774
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_00092774(int param_1,uint *param_2,undefined4 *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 *puVar7;
  undefined4 uVar8;
  undefined4 extraout_r1;
  int extraout_r1_00;
  undefined4 extraout_r1_01;
  uint uVar9;
  uint uVar10;
  undefined4 uVar11;
  undefined1 *puVar12;
  undefined4 uVar13;
  bool bVar14;
  longlong lVar15;
  undefined8 uVar16;
  int local_4c;
  short local_48;
  char local_46;
  undefined1 local_44;
  undefined1 local_38;
  undefined1 local_36;
  undefined1 local_29;

  uVar11 = *(undefined4 *)(param_1 + 0x10);
  uVar13 = 0;
  lVar15 = avio_size(uVar11);
  avio_seek(uVar11,(int)((ulonglong)lVar15 >> 0x20),(int)(lVar15 + -0x80),
            (int)((ulonglong)(lVar15 + -0x80) >> 0x20),0);
  iVar1 = avio_read(uVar11,&local_4c,7);
  if ((((iVar1 == 7) && (local_4c == 0x43554153)) && (local_48 == 0x3045)) && (local_46 == '0')) {
    iVar1 = avio_read(uVar11,&local_4c,0x23);
    if ((iVar1 == 0x23) && ((char)local_4c != '\0')) {
      local_29 = 0;
      av_dict_set(param_1 + 0x474,"title",&local_4c,0);
    }
    iVar1 = avio_read(uVar11,&local_4c,0x14);
    if ((iVar1 == 0x14) && ((char)local_4c != '\0')) {
      local_38 = 0;
      av_dict_set(param_1 + 0x474,"artist",&local_4c);
    }
    iVar1 = avio_read(uVar11,&local_4c,0x14);
    if ((iVar1 == 0x14) && ((char)local_4c != '\0')) {
      local_38 = 0;
      av_dict_set(param_1 + 0x474,"publisher",&local_4c);
    }
    uVar16 = avio_read(uVar11,&local_4c,8);
    uVar8 = (undefined4)((ulonglong)uVar16 >> 0x20);
    if (((int)uVar16 == 8) && ((char)local_4c != '\0')) {
      local_44 = 0;
      av_dict_set(param_1 + 0x474,"date",&local_4c);
      uVar8 = extraout_r1_01;
    }
    avio_skip(uVar11,uVar8,4,0);
    iVar2 = avio_r8(uVar11);
    iVar3 = avio_r8(uVar11);
    iVar4 = avio_rl16(uVar11);
    iVar5 = avio_rl16(uVar11);
    uVar16 = avio_r8(uVar11);
    iVar6 = (int)uVar16;
    avio_skip(uVar11,(int)((ulonglong)uVar16 >> 0x20),1,0);
    avio_skip(uVar11,extraout_r1,4,0);
    uVar16 = avio_read(uVar11,&local_4c,0x16);
    iVar1 = (int)((ulonglong)uVar16 >> 0x20);
    if (((int)uVar16 == 0x16) && ((char)local_4c != '\0')) {
      local_36 = 0;
      av_dict_set(param_1 + 0x474,"encoder",&local_4c);
      iVar1 = extraout_r1_00;
    }
    if (param_3 != (undefined4 *)0x0 && (iVar2 != 0 && iVar3 != 0)) {
      bVar14 = iVar3 == 2;
      if (iVar3 < 3) {
        bVar14 = iVar2 == 1;
      }
      if ((bVar14) || (iVar2 == 6 || iVar2 == 5 && iVar3 == 0xff)) {
        if (iVar4 != 0) {
          iVar1 = iVar4 << 3;
          *(int *)(*(int *)(**(int **)(param_1 + 0x1c) + 8) + 0x78) = iVar1;
          *param_3 = 1;
        }
        if (param_4 != 0 && iVar5 != 0) {
          *(int *)(*(int *)(**(int **)(param_1 + 0x1c) + 8) + 0x7c) = iVar5 << 4;
        }
      }
      else if (iVar2 == 5) {
        if (iVar3 != 1) {
          iVar4 = iVar3 << 4;
        }
        if (iVar3 == 1) {
          iVar4 = iVar4 << 4;
        }
        iVar2 = *(int *)(**(int **)(param_1 + 0x1c) + 8);
        *(int *)(iVar2 + 0x78) = iVar4;
        *param_3 = 1;
        iVar1 = param_4;
        if (param_4 != 0 && iVar5 != 0) {
          *(int *)(iVar2 + 0x7c) = iVar5 << 4;
        }
      }
    }
    uVar9 = *param_2;
    *param_2 = uVar9 - 0x80;
    param_2[1] = (param_2[1] - 1) + (uint)(0x7f < uVar9);
    if (0 < iVar6) {
      uVar9 = iVar6 * 0x40;
      iVar2 = 0;
      uVar10 = (uint)(lVar15 + -0x85);
      avio_seek(uVar11,iVar1,uVar10 + iVar6 * -0x40,
                ((int)((ulonglong)(lVar15 + -0x85) >> 0x20) - ((int)uVar9 >> 0x1f)) -
                (uint)(uVar10 < uVar9),0);
      iVar1 = avio_read(uVar11,&local_4c,5);
      if (((iVar1 == 5) && (local_4c == 0x4e4d4f43)) && ((char)local_48 == 'T')) {
        puVar7 = (undefined1 *)av_malloc(iVar6 * 0x41 + 1);
        uVar10 = *param_2;
        uVar9 = uVar9 + 5;
        *param_2 = uVar10 - uVar9;
        param_2[1] = (param_2[1] - ((int)uVar9 >> 0x1f)) - (uint)(uVar10 < uVar9);
        puVar12 = puVar7;
        if (puVar7 != (undefined1 *)0x0) {
          do {
            iVar2 = iVar2 + 1;
            iVar1 = avio_read(uVar11,puVar12,0x40);
            if (iVar1 != 0x40) goto LAB_0009294c;
            puVar12[0x40] = 10;
            puVar12 = puVar12 + 0x41;
          } while (iVar6 != iVar2);
          puVar12 = puVar7 + iVar6 * 0x41;
LAB_0009294c:
          uVar13 = 0;
          *puVar12 = 0;
          av_dict_set(param_1 + 0x474,"comment",puVar7,8);
        }
      }
    }
  }
  else {
    uVar13 = 0xffffffff;
  }
  return uVar13;
}
