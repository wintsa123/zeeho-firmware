// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_get_frame_filename、avio_open2、av_log、avio_size、strlen，使用字符串 "Could not open file : %s "，并访问全局量 LAB_0004b8a8，根据条件分支处理。
// 名称：FUN_0004b848
// 地址：0x4b848
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

int FUN_0004b848(int param_1,int param_2)

{
  char cVar1;
  code *pcVar2;
  size_t sVar3;
  int extraout_r1;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  code **ppcVar11;
  int *piVar12;
  char *__s;
  undefined8 uVar13;
  undefined8 local_ca0;
  int local_c88;
  code *local_c84;
  int iStack_c80;
  int local_c7c;
  int local_c78 [6];
  char *local_c60;
  stat64 *psStack_c5c;
  int iStack_c58;
  undefined4 uStack_c54;
  char acStack_c50 [1024];
  stat64 asStack_850 [20];

  iVar10 = *(int *)(param_1 + 0xc);
  local_c84 = (code *)0x0;
  local_c78[0] = 0;
  local_c78[3] = 0;
  iStack_c80 = 0;
  local_c7c = 0;
  local_c78[1] = 0;
  local_c78[2] = 0;
  local_c78[4] = 0;
  local_c78[5] = 0;
  if (*(int *)(iVar10 + 0x1c) == 0) {
    iVar5 = *(int *)(**(int **)(param_1 + 0x1c) + 8);
    if (*(int *)(iVar10 + 0x438) == 0) {
      iVar6 = *(int *)(iVar10 + 8);
      iVar8 = *(int *)(iVar10 + 0xc);
LAB_0004b8a8:
      if (iVar6 < iVar8) {
        return -0x20464f45;
      }
    }
    else {
      iVar6 = *(int *)(iVar10 + 8);
      iVar8 = *(int *)(iVar10 + 0xc);
      if (iVar6 < iVar8) {
        iVar8 = *(int *)(iVar10 + 4);
        *(int *)(iVar10 + 0xc) = iVar8;
        goto LAB_0004b8a8;
      }
    }
    if (*(int *)(iVar10 + 0x440) == 0) {
      __s = acStack_c50;
      iVar6 = av_get_frame_filename(__s,0x400,iVar10 + 0x24);
      if ((iVar6 < 0) && (1 < *(int *)(iVar10 + 0xc))) {
        return -5;
      }
    }
    else {
      __s = *(char **)(*(int *)(iVar10 + 0x448) + iVar8 * 4);
    }
    iVar6 = 0;
    ppcVar11 = &local_c84;
    piVar12 = local_c78 + 3;
    do {
      iVar8 = avio_open2(piVar12,__s,1,param_1 + 0x488,0);
      if (iVar8 < 0) {
        if (iVar6 == 0) {
          av_log(param_1,0x10,"Could not open file : %s\n",__s);
          return -5;
        }
        break;
      }
      pcVar2 = (code *)avio_size(*piVar12);
      iVar8 = *(int *)(iVar10 + 0x20);
      *ppcVar11 = pcVar2;
      if (iVar8 == 0) break;
      sVar3 = strlen(__s);
      cVar1 = (char)iVar6;
      iVar6 = iVar6 + 1;
      __s[sVar3 - 1] = cVar1 + 'U';
      ppcVar11 = ppcVar11 + 1;
      piVar12 = piVar12 + 1;
    } while (iVar6 != 3);
    iVar6 = *(int *)(iVar5 + 0x30);
    if (iVar6 == 0) {
      psStack_c5c = *(stat64 **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      iStack_c58 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_c54 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_c60 = (char *)0x0;
      local_c88 = iVar6;
      iVar6 = avio_read(local_c78[3],asStack_850,0x800);
      if (iVar6 < 0) {
        return iVar6;
      }
      memset((void *)((int)&asStack_850[0].st_dev + iVar6),0,0x820 - iVar6);
      avio_skip(local_c78[3]);
      local_c60 = __s;
      psStack_c5c = asStack_850;
      iStack_c58 = iVar6;
      iVar6 = av_probe_input_format3(&local_c60,1,&local_c88);
      if (((iVar6 != 0) && (*(code **)(iVar6 + 0x30) == FUN_0004b848 + 1)) &&
         (*(int *)(iVar6 + 0x20) != 0)) {
        *(int *)(iVar5 + 0x30) = *(int *)(iVar6 + 0x20);
      }
      iVar6 = *(int *)(iVar5 + 0x30);
    }
    if ((iVar6 == 0xe) && (*(int *)(iVar5 + 0x78) == 0)) {
      if (local_c84 == FUN_0004b000) {
        uVar9 = 0x1e0;
        uVar4 = 0x280;
      }
      else if (local_c84 == (code *)0x54600) {
        uVar9 = 0x1e0;
        uVar4 = 0x2d0;
      }
      else if (local_c84 == (code *)0x65400) {
        uVar9 = 0x240;
        uVar4 = 0x2d0;
      }
      else if (local_c84 == (code *)&__DT_REL[0x6da].r_info) {
        uVar9 = 0x120;
        uVar4 = 0x160;
      }
      else if (local_c84 == (code *)0x14a00) {
        uVar9 = 0xf0;
        uVar4 = 0x160;
      }
      else if (local_c84 == (code *)0x5000) {
        uVar9 = 0x80;
        uVar4 = 0xa0;
      }
      else if (local_c84 == (code *)0x30000) {
        uVar9 = 0x180;
        uVar4 = 0x200;
      }
      else if (local_c84 == (code *)0x37000) {
        uVar9 = 0x160;
        uVar4 = 0x280;
      }
      else {
        if (local_c84 != (code *)0x25800) {
          pcVar2 = local_c84 + local_c7c + iStack_c80;
          goto LAB_0004b938;
        }
        uVar9 = 0xf0;
        uVar4 = 0x280;
      }
      *(undefined4 *)(iVar5 + 0x78) = uVar4;
      *(undefined4 *)(iVar5 + 0x7c) = uVar9;
      pcVar2 = local_c84 + local_c7c + iStack_c80;
    }
    else {
      pcVar2 = local_c84 + local_c7c + iStack_c80;
    }
  }
  else {
    local_c78[3] = *(undefined4 *)(param_1 + 0x10);
    iVar5 = avio_feof();
    if (((iVar5 != 0) && (*(int *)(iVar10 + 0x438) != 0)) && (*(int *)(iVar10 + 0x1c) != 0)) {
      avio_seek(local_c78[3],0,0,0,0);
    }
    iVar5 = avio_feof(local_c78[3]);
    if (iVar5 != 0) {
      return -0x20464f45;
    }
    pcVar2 = *(code **)(iVar10 + 0x470);
    if ((int)pcVar2 < 1) {
      if (*(int *)(**(int **)(param_1 + 0x1c) + 0xf8) == 0) {
        __s = acStack_c50;
        pcVar2 = (code *)avio_size(*(undefined4 *)(param_1 + 0x10));
        local_c84 = pcVar2;
      }
      else {
        __s = acStack_c50;
        pcVar2 = (code *)0x1000;
        local_c84 = (code *)0x1000;
      }
    }
    else {
      __s = acStack_c50;
      local_c84 = pcVar2;
    }
  }
LAB_0004b938:
  iVar5 = av_new_packet(param_2,pcVar2);
  if (iVar5 < 0) {
    return iVar5;
  }
  iVar5 = *(int *)(iVar10 + 0x474);
  *(undefined4 *)(param_2 + 0x20) = 0;
  *(uint *)(param_2 + 0x24) = *(uint *)(param_2 + 0x24) | 1;
  if (iVar5 == 0) {
    if (*(int *)(iVar10 + 0x1c) == 0) {
      uVar9 = *(undefined4 *)(iVar10 + 0x14);
      *(undefined4 *)(param_2 + 8) = *(undefined4 *)(iVar10 + 0x10);
      *(undefined4 *)(param_2 + 0xc) = uVar9;
      goto LAB_0004b968;
    }
  }
  else {
    iVar5 = __xstat64(3,__s,asStack_850);
    if (iVar5 != 0) {
      return -5;
    }
    iVar5 = *(int *)(iVar10 + 0x474);
    local_ca0 = VectorShiftRight(CONCAT44(asStack_850[0].st_mtim.tv_sec,
                                          asStack_850[0].st_mtim.tv_sec),0x20);
    *(__time_t *)(param_2 + 8) = asStack_850[0].st_mtim.tv_sec;
    *(__time_t *)(param_2 + 0xc) = asStack_850[0].st_mtim.tv_sec >> 0x1f;
    if (iVar5 == 2) {
      local_ca0 = (longlong)asStack_850[0].st_mtim.tv_sec * 1000000000 +
                  (longlong)asStack_850[0].st_mtim.tv_nsec;
      *(longlong *)(param_2 + 8) = local_ca0;
    }
    av_add_index_entry(**(undefined4 **)(param_1 + 0x1c),0,*(int *)(iVar10 + 0xc),
                       *(int *)(iVar10 + 0xc) >> 0x1f,(undefined4)local_ca0,local_ca0._4_4_,0,0,1);
    if (*(int *)(iVar10 + 0x1c) == 0) goto LAB_0004b968;
  }
  uVar13 = avio_seek(local_c78[3],1,0,0,1);
  *(undefined8 *)(param_2 + 0x40) = uVar13;
LAB_0004b968:
  iVar5 = 0;
  *(undefined4 *)(param_2 + 0x1c) = 0;
  piVar12 = local_c78 + 3;
  do {
    if (*piVar12 != 0) {
      pcVar2 = (&local_c84)[iVar5];
      iVar6 = avio_read(*piVar12,*(int *)(param_2 + 0x18) + *(int *)(param_2 + 0x1c),pcVar2);
      iVar8 = *(int *)(iVar10 + 0x438);
      local_c78[iVar5] = iVar6;
      if (iVar8 == 0) {
        iVar8 = *(int *)(iVar10 + 0x1c);
      }
      else {
        iVar8 = *(int *)(iVar10 + 0x1c);
        if (iVar8 != 0 && iVar6 == -0x20464f45) {
          avio_seek(*piVar12,1,0,0,0);
          if (extraout_r1 < 0) {
            if (*(int *)(iVar10 + 0x1c) == 0) {
              avio_close(*piVar12);
            }
            goto LAB_0004b9b2;
          }
          *(undefined8 *)(param_2 + 0x40) = 0;
          iVar6 = avio_read(*piVar12,*(int *)(param_2 + 0x18) + *(int *)(param_2 + 0x1c),pcVar2);
          iVar8 = *(int *)(iVar10 + 0x1c);
          local_c78[iVar5] = iVar6;
        }
      }
      if (iVar8 == 0) {
        avio_close(*piVar12);
      }
      if (0 < iVar6) {
        *(int *)(param_2 + 0x1c) = *(int *)(param_2 + 0x1c) + iVar6;
      }
    }
LAB_0004b9b2:
    iVar8 = local_c78[1];
    iVar6 = local_c78[0];
    iVar5 = iVar5 + 1;
    piVar12 = piVar12 + 1;
    if (iVar5 == 3) {
      if (local_c78[0] < 1) {
        av_free_packet(param_2);
        if (iVar6 != 0) {
          return iVar6;
        }
      }
      else {
        if ((-1 < local_c78[1]) && (-1 < local_c78[2])) {
          uVar7 = *(uint *)(iVar10 + 0x10);
          *(int *)(iVar10 + 0x18) = *(int *)(iVar10 + 0x18) + 1;
          *(int *)(iVar10 + 0xc) = *(int *)(iVar10 + 0xc) + 1;
          *(uint *)(iVar10 + 0x10) = uVar7 + 1;
          *(uint *)(iVar10 + 0x14) = *(int *)(iVar10 + 0x14) + (uint)(0xfffffffe < uVar7);
          return 0;
        }
        av_free_packet(param_2);
        local_c78[1] = iVar8;
      }
      if (local_c78[1] < 0) {
        return local_c78[1];
      }
      if (local_c78[2] < 0) {
        return local_c78[2];
      }
      return -0x20464f45;
    }
  } while( true );
}
