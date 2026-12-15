// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avio_feof、avio_r8、avio_rl16、FUN_000ad2d8、avformat_new_stream，使用字符串 "incomplete audio block "，并访问全局量 LAB_0002fdba，按多分支选择处理路径。
// 名称：FUN_0002fd60
// 地址：0x2fd60
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_0002fd60(int param_1,int param_2)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  byte *__src;
  uint uVar6;
  uint uVar7;
  int *piVar8;
  void *__dest;
  byte *pbVar9;
  int iVar10;
  undefined4 uVar11;
  size_t __n;
  int iVar12;
  int *piVar13;
  size_t sVar14;
  undefined8 uVar15;
  undefined4 local_2c [2];

  do {
    piVar13 = *(int **)(param_1 + 0xc);
    uVar11 = *(undefined4 *)(param_1 + 0x10);
    if ((piVar13[8] != 0) || (iVar3 = avio_feof(uVar11), iVar3 != 0)) {
      return -0x20464f45;
    }
    bVar1 = avio_r8(uVar11);
    if (0x14 < bVar1) {
      if (bVar1 == 0x7c) {
        avio_rl16(uVar11);
        iVar3 = avio_r8(uVar11);
        iVar3 = FUN_000ad2d8(1000000,0x100 - iVar3);
        piVar13[1] = iVar3;
      }
      else if (bVar1 != 0x7d) goto LAB_0002fdba;
      if (piVar13[6] < 0) {
        piVar8 = (int *)avformat_new_stream(param_1,0);
        if (piVar8 == (int *)0x0) {
          return -0xc;
        }
        iVar3 = piVar13[1];
        iVar4 = piVar8[2];
        piVar13[6] = *piVar8;
        *(undefined8 *)(iVar4 + 0x1c0) = 4;
        *(int *)(iVar4 + 0x48) = iVar3 << 3;
        *(int *)(iVar4 + 0x19c) = iVar3;
        *(undefined4 *)(iVar4 + 0x318) = 8;
        *(undefined4 *)(iVar4 + 0x30) = 0x10005;
        *(undefined4 *)(iVar4 + 8) = 1;
        *(undefined4 *)(iVar4 + 0x1a0) = 1;
        piVar8[0xc] = 0;
        piVar8[0xd] = 0;
        avpriv_set_pts_info(piVar8,0x40);
      }
      iVar3 = avio_rl16(uVar11);
      iVar4 = av_get_packet(uVar11,param_2,iVar3);
      if (iVar3 == iVar4) {
        iVar3 = piVar13[6];
        *(int *)(param_2 + 0x30) = iVar4;
        *(int *)(param_2 + 0x20) = iVar3;
        *(uint *)(param_2 + 0x24) = *(uint *)(param_2 + 0x24) | 1;
        return 0;
      }
      if (iVar4 < 0) {
        return iVar4;
      }
      av_log(param_1,0x10,"incomplete audio block\n");
      return -5;
    }
    switch(bVar1) {
    case 1:
    case 3:
    case 4:
      iVar3 = piVar13[5];
      if (iVar3 < 0) {
        piVar8 = (int *)avformat_new_stream(param_1,0);
        if (piVar8 == (int *)0x0) {
          return -0xc;
        }
        piVar13[5] = *piVar8;
        if (piVar13[6] < 0) {
          avpriv_request_sample
                    (param_1,
                     "Using default video time base since having no audio packet before the first video packet"
                    );
        }
        avpriv_set_pts_info(piVar8,0x40,0xb9,piVar13[1]);
        iVar10 = piVar8[2];
        iVar4 = piVar13[2];
        iVar5 = piVar13[3];
        iVar3 = piVar13[5];
        *(undefined4 *)(iVar10 + 8) = 0;
        *(undefined4 *)(iVar10 + 0x30) = 0x68;
        *(int *)(iVar10 + 0x78) = iVar4;
        *(int *)(iVar10 + 0x7c) = iVar5;
      }
      local_2c[0] = 1000;
      iVar3 = *(int *)(*(int *)(*(int *)(param_1 + 0x1c) + iVar3 * 4) + 8);
      iVar3 = *(int *)(iVar3 + 0x7c) * *(int *)(iVar3 + 0x78);
      uVar15 = av_malloc();
      __src = (byte *)uVar15;
      if (__src == (byte *)0x0) {
        return -0xc;
      }
      iVar4 = avio_seek(uVar11,(int)((ulonglong)uVar15 >> 0x20),0,0,1);
      *__src = bVar1;
      iVar10 = piVar13[4];
      iVar5 = avio_rl16(uVar11);
      if (bVar1 == 4) {
        iVar12 = avio_read(uVar11,__src + 1,2);
        if (iVar12 != 2) goto LAB_0002ff0a;
        sVar14 = 3;
      }
      else {
        if (bVar1 == 3) {
          __n = 1;
          iVar12 = 0;
          goto LAB_000300aa;
        }
        sVar14 = 1;
      }
      iVar12 = 0;
      goto LAB_0002fed0;
    case 2:
      if (piVar13[7] != 0) {
        av_log(param_1,0x18,"discarding unused palette\n");
        av_freep(piVar13 + 7);
      }
      iVar3 = av_malloc(0x300);
      piVar13[7] = iVar3;
      if (iVar3 == 0) {
        return -0xc;
      }
      iVar3 = avio_read(uVar11,iVar3,0x300);
      if (iVar3 != 0x300) {
        av_freep(piVar13 + 7);
        return -5;
      }
      break;
    default:
LAB_0002fdba:
      av_log(param_1,0x10,"unknown block (character = %c, decimal = %d, hex = %x)!!!\n",bVar1,bVar1,
             bVar1);
      return -0x41444e49;
    case 0x14:
      if (*piVar13 != 0) {
        av_log(param_1,0x28,"reached terminating character but not all frames read.\n");
      }
      piVar13[8] = 1;
      return -5;
    }
  } while( true );
  while( true ) {
    iVar12 = iVar12 + (uVar6 & 0x7f);
    if (iVar3 == iVar12) goto LAB_000300f4;
    if (iVar3 < iVar12) goto LAB_0003005a;
    if (uVar6 == 0) break;
LAB_000300aa:
    sVar14 = __n + 1;
    __src = (byte *)av_fast_realloc(__src,local_2c,__n + 1000);
    if (__src == (byte *)0x0) {
      return -0xc;
    }
    uVar6 = avio_r8(uVar11);
    __src[__n] = (byte)uVar6;
    __n = __n + 2;
    if ((int)uVar6 < 0x80) {
      __n = sVar14;
      if (uVar6 != 0) {
        uVar7 = avio_read(uVar11,__src + sVar14,uVar6);
        __n = uVar6 + sVar14;
        if (uVar6 != uVar7) goto LAB_0002ff0a;
      }
    }
    else {
      bVar2 = avio_r8(uVar11);
      __src[sVar14] = bVar2;
    }
  }
  goto LAB_000300fe;
LAB_0002ff0a:
  iVar3 = -5;
  goto LAB_0002ff0e;
LAB_000300f4:
  uVar15 = avio_r8(uVar11);
  if ((int)uVar15 != 0) {
    avio_seek(uVar11,(int)((ulonglong)uVar15 >> 0x20),0xffffffff,0xffffffff,1);
  }
  goto LAB_000300fe;
LAB_0003005a:
  iVar3 = -0x41444e49;
  goto LAB_0002ff0e;
  while( true ) {
    iVar12 = iVar12 + (uVar6 & 0x7f);
    if (iVar3 == iVar12) goto LAB_000300f4;
    if (iVar3 < iVar12) goto LAB_0003005a;
    sVar14 = __n;
    if (uVar6 == 0) break;
LAB_0002fed0:
    __n = sVar14 + 1;
    __src = (byte *)av_fast_realloc(__src,local_2c,sVar14 + 1000);
    if (__src == (byte *)0x0) {
      return -0xc;
    }
    uVar6 = avio_r8(uVar11);
    __src[sVar14] = (byte)uVar6;
    if (((int)uVar6 < 0x80) && (uVar6 != 0)) {
      pbVar9 = __src + __n;
      __n = __n + uVar6;
      uVar7 = avio_read(uVar11,pbVar9);
      if (uVar6 != uVar7) goto LAB_0002ff0a;
    }
  }
LAB_000300fe:
  iVar3 = av_new_packet(param_2,__n);
  if (-1 < iVar3) {
    memcpy(*(void **)(param_2 + 0x18),__src,__n);
    *(int *)(param_2 + 0x20) = piVar13[5];
    *(int *)(param_2 + 0x40) = iVar4 + -1;
    *(int *)(param_2 + 0x44) = iVar4 + -1 >> 0x1f;
    *(int *)(param_2 + 0x30) = iVar10 + iVar5;
    if (bVar1 == 3) {
      *(uint *)(param_2 + 0x24) = *(uint *)(param_2 + 0x24) | 1;
    }
    if (piVar13[7] != 0) {
      __dest = (void *)av_packet_new_side_data(param_2,0,0x300);
      if (__dest == (void *)0x0) {
        iVar3 = -0xc;
        av_log(param_1,0x10,"Failed to allocate palette side data\n");
        goto LAB_0002ff0e;
      }
      memcpy(__dest,(void *)piVar13[7],0x300);
      av_freep(piVar13 + 7);
    }
    *piVar13 = *piVar13 + -1;
  }
LAB_0002ff0e:
  av_free(__src);
  return iVar3;
}
