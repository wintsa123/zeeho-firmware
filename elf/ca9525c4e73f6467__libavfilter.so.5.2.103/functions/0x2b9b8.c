// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 av_sample_fmt_is_planar、av_get_bytes_per_sample、av_realloc、av_adler32_update、av_get_channel_layout_string，使用字符串 "NOPT"，并访问全局量 LAB_0002ba78，按多分支选择处理路径。
// 名称：FUN_0002b9b8
// 地址：0x2b9b8
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

undefined4 FUN_0002b9b8(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  int *piVar11;
  uint in_fpscr;
  float fVar12;
  double dVar13;
  undefined8 uVar14;
  char *__s;
  char *__s_00;
  undefined1 *puVar15;
  int local_108;
  char local_f8 [4];
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 local_e8;
  undefined4 uStack_e4;
  undefined4 local_e0;
  undefined4 uStack_dc;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined1 auStack_b8 [132];

  local_108 = *(int *)(param_1 + 0x94);
  iVar7 = *(int *)(param_1 + 8);
  piVar11 = *(int **)(iVar7 + 0x2c);
  iVar1 = av_sample_fmt_is_planar(*(undefined4 *)(param_2 + 0x50));
  iVar2 = av_get_bytes_per_sample(*(undefined4 *)(param_2 + 0x50));
  if (iVar1 == 0) {
    iVar2 = *(int *)(param_2 + 0x4c) * local_108 * iVar2;
    puVar3 = (undefined4 *)av_realloc(*piVar11,local_108 << 2);
    if (puVar3 == (undefined4 *)0x0) {
      return 0xfffffff4;
    }
    *piVar11 = (int)puVar3;
    local_108 = 1;
  }
  else {
    iVar2 = *(int *)(param_2 + 0x4c) * iVar2;
    puVar3 = (undefined4 *)av_realloc(*piVar11,local_108 << 2);
    if (puVar3 == (undefined4 *)0x0) {
      return 0xfffffff4;
    }
    *piVar11 = (int)puVar3;
    if (local_108 < 1) {
      uVar9 = 0;
      goto LAB_0002ba78;
    }
  }
  iVar1 = 0;
  uVar9 = 0;
  puVar10 = (undefined4 *)(*(int *)(param_2 + 0x40) + -4);
  do {
    while( true ) {
      puVar10 = puVar10 + 1;
      uVar8 = *puVar10;
      uVar4 = av_adler32_update(0,uVar8,iVar2);
      puVar3[iVar1] = uVar4;
      if (iVar1 == 0) break;
      uVar9 = av_adler32_update(uVar9,uVar8,iVar2);
      iVar1 = iVar1 + 1;
      if (iVar1 == local_108) goto LAB_0002ba78;
    }
    iVar1 = 1;
    uVar9 = *puVar3;
  } while (local_108 != 1);
LAB_0002ba78:
  puVar15 = auStack_b8;
  __s = local_f8;
  av_get_channel_layout_string(puVar15,0x80,0xffffffff,local_108,*(undefined8 *)(param_2 + 0x160));
  iVar1 = *(int *)(param_2 + 0x88);
  iVar2 = *(int *)(param_2 + 0x8c);
  uStack_e4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_f0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_ec = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  dVar13 = *(double *)(param_1 + 0xa0);
  local_f8[0] = '\0';
  local_f8[1] = '\0';
  local_f8[2] = '\0';
  local_f8[3] = '\0';
  local_e8 = 0;
  local_e0 = 0;
  uStack_dc = uStack_e4;
  if (iVar2 == -0x80000000 && iVar1 == 0) {
    builtin_strncpy(local_f8,"NOPT",4);
    uStack_f4 = CONCAT22((short)((uint)uStack_e4 >> 0x10),0x53);
  }
  else {
    uStack_f4 = uStack_e4;
    snprintf(__s,0x20,"%lld",iVar2,iVar1,iVar2);
    iVar1 = *(int *)(param_2 + 0x88);
    iVar2 = *(int *)(param_2 + 0x8c);
  }
  __s_00 = (char *)&local_d8;
  local_d8 = 0;
  uStack_d0 = 0;
  local_c8 = 0;
  local_c0 = 0;
  if (iVar2 == -0x80000000 && iVar1 == 0) {
    local_d8 = 0x5354504f4e;
  }
  else {
    VectorSignedToFloat(*(undefined4 *)(param_1 + 0x38),(byte)(in_fpscr >> 0x16) & 3);
    VectorSignedToFloat(*(undefined4 *)(param_1 + 0x3c),(byte)(in_fpscr >> 0x16) & 3);
    FUN_0007d5ac(iVar1,iVar2);
    snprintf(__s_00,0x20,"%.6g");
  }
  uVar14 = av_frame_get_pkt_pos(param_2);
  uVar4 = av_get_sample_fmt_name(*(undefined4 *)(param_2 + 0x50));
  uVar8 = av_frame_get_channels(param_2);
  uVar6 = *(undefined4 *)(param_2 + 0x4c);
  uVar5 = *(undefined4 *)(param_2 + 0x158);
  av_log(iVar7,0x20,
         "n:%lld pts:%s pts_time:%s pos:%lld fmt:%s channels:%d chlayout:%s rate:%d nb_samples:%d checksum:%08X "
         ,uVar8,dVar13,__s,__s_00,uVar14,uVar4,uVar8,puVar15,uVar5,uVar6,uVar9);
  av_log(iVar7,0x20,"plane_checksums: [ ");
  if (0 < local_108) {
    iVar1 = 0;
    do {
      puVar3 = (undefined4 *)(*piVar11 + iVar1);
      iVar1 = iVar1 + 4;
      av_log(iVar7,0x20,"%08X ",*puVar3,dVar13,__s,__s_00,uVar14,uVar4,uVar8,puVar15,uVar5,uVar6,
             uVar9);
    } while (local_108 * 4 != iVar1);
  }
  av_log(iVar7,0x20,"]\n");
  if (0 < *(int *)(param_2 + 0x194)) {
    iVar1 = 0;
    do {
      piVar11 = *(int **)(*(int *)(param_2 + 400) + iVar1 * 4);
      av_log(iVar7,0x20,"  side data - ");
      iVar2 = *piVar11;
      if (iVar2 == 4) {
        av_log(iVar7,0x20,"downmix: ");
        if ((uint)piVar11[2] < 0x30) {
          av_log(iVar7,0x20,"invalid data");
        }
        else {
          piVar11 = (int *)piVar11[1];
          av_log(iVar7,0x20,"preferred downmix type - ");
          iVar2 = *piVar11;
          if (iVar2 == 2) {
            av_log(iVar7,0x20,"Lt/Rt");
          }
          else if (iVar2 == 3) {
            av_log(iVar7,0x20,"Dolby Pro Logic II");
          }
          else if (iVar2 == 1) {
            av_log(iVar7,0x20,"Lo/Ro");
          }
          else {
            av_log(iVar7,0x18,"unknown");
          }
          dVar13 = *(double *)(piVar11 + 2);
          av_log(iVar7,0x20," Mix levels: center %f (%f ltrt) - surround %f (%f ltrt) - lfe %f");
        }
      }
      else if (iVar2 == 5) {
        av_log(iVar7,0x20,"replaygain: ");
        if ((uint)piVar11[2] < 0x10) {
          av_log(iVar7,0x20,"invalid data");
        }
        else {
          piVar11 = (int *)piVar11[1];
          iVar2 = *piVar11;
          av_log(iVar7,0x20,"%s - ","track gain");
          if (iVar2 == -0x80000000) {
            av_log(iVar7,0x20,"unknown");
          }
          else {
            fVar12 = (float)VectorSignedToFloat(iVar2,(byte)(in_fpscr >> 0x16) & 3);
            dVar13 = (double)(fVar12 / 100000.0);
            av_log(iVar7,0x20,&DAT_0007dd50);
          }
          av_log(iVar7,0x20,&DAT_0007ef74);
          iVar2 = piVar11[1];
          av_log(iVar7,0x20,"%s - ","track peak",dVar13);
          if (iVar2 == 0) {
            av_log(iVar7,0x20,"unknown");
          }
          else {
            fVar12 = (float)VectorUnsignedToFloat(iVar2,(byte)(in_fpscr >> 0x16) & 3);
            dVar13 = (double)(fVar12 * 2.3283064e-10);
            av_log(iVar7,0x20,&DAT_0007dd50);
          }
          av_log(iVar7,0x20,&DAT_0007ef74);
          iVar2 = piVar11[2];
          av_log(iVar7,0x20,"%s - ","album gain",dVar13);
          if (iVar2 == -0x80000000) {
            av_log(iVar7,0x20,"unknown");
          }
          else {
            fVar12 = (float)VectorSignedToFloat(iVar2,(byte)(in_fpscr >> 0x16) & 3);
            dVar13 = (double)(fVar12 / 100000.0);
            av_log(iVar7,0x20,&DAT_0007dd50);
          }
          av_log(iVar7,0x20,&DAT_0007ef74);
          iVar2 = piVar11[3];
          av_log(iVar7,0x20,"%s - ","album peak",dVar13);
          if (iVar2 == 0) {
            av_log(iVar7,0x20,"unknown");
          }
          else {
            fVar12 = (float)VectorUnsignedToFloat(iVar2,(byte)(in_fpscr >> 0x16) & 3);
            dVar13 = (double)(fVar12 * 2.3283064e-10);
            av_log(iVar7,0x20,&DAT_0007dd50);
          }
          av_log(iVar7,0x20,&DAT_0007ef74);
        }
      }
      else if (iVar2 == 3) {
        av_log(iVar7,0x20,"matrix encoding: ");
        if ((uint)piVar11[2] < 4) {
          av_log(iVar7,0x20,"invalid data");
        }
        else {
          switch(*(undefined4 *)piVar11[1]) {
          case 0:
            av_log(iVar7,0x20,&DAT_0007ee5c);
            break;
          case 1:
            av_log(iVar7,0x20,"Dolby Surround");
            break;
          case 2:
            av_log(iVar7,0x20,"Dolby Pro Logic II");
            break;
          case 3:
            av_log(iVar7,0x20,"Dolby Pro Logic IIx");
            break;
          case 4:
            av_log(iVar7,0x20,"Dolby Pro Logic IIz");
            break;
          case 5:
            av_log(iVar7,0x20,"Dolby EX");
            break;
          case 6:
            av_log(iVar7,0x20,"Dolby Headphone");
            break;
          default:
            av_log(iVar7,0x18,"unknown");
          }
        }
      }
      else {
        dVar13 = (double)(ulonglong)(uint)piVar11[2];
        av_log(iVar7,0x20,"unknown side data type: %d, size %d bytes",iVar2,piVar11[2]);
      }
      iVar1 = iVar1 + 1;
      av_log(iVar7,0x20,"\n");
    } while (iVar1 < *(int *)(param_2 + 0x194));
  }
  uVar9 = FUN_000399b0(**(undefined4 **)(*(int *)(param_1 + 8) + 0x20),param_2);
  return uVar9;
}
