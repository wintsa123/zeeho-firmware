// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avio_open_dyn_buf、av_log、avio_r8、avio_w8、LZCOUNT，使用字符串 "Error opening memory stream "，并访问全局量 LAB_00047b44，按多分支选择处理路径。
// 名称：FUN_00047a20
// 地址：0x47a20
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

int FUN_00047a20(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,int *param_5)

{
  int iVar1;
  uint uVar2;
  char *pcVar3;
  uint uVar4;
  code *pcVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  bool bVar11;
  undefined4 local_2c [2];

  iVar6 = *param_5;
  iVar1 = avio_open_dyn_buf(local_2c);
  if (iVar1 < 0) {
    av_log(param_1,0x10,"Error opening memory stream\n");
    return iVar1;
  }
  iVar1 = iVar6;
  switch(param_3) {
  case 0:
    if (iVar6 != 0) {
      do {
        uVar2 = avio_r8(param_2);
        if (uVar2 < 0x80) {
          avio_w8(local_2c[0],uVar2);
        }
        else {
          uVar8 = 0x23 - LZCOUNT(uVar2 | 1);
          uVar7 = uVar8 / 5;
          uVar9 = (uVar7 - 1) * 6;
          uVar4 = uVar2 >> (uVar9 & 0xff);
          avio_w8(local_2c[0],(-(0x100 >> (uVar7 & 0xff)) | uVar4) & 0xff,uVar4,uVar8 * -0x33333333)
          ;
          do {
            uVar9 = uVar9 - 6;
            avio_w8(local_2c[0],uVar2 >> (uVar9 & 0xff) & 0x3f | 0x80);
          } while (5 < (int)uVar9);
        }
        iVar6 = iVar6 + -1;
        iVar1 = iVar6;
      } while (uVar2 != 0 && iVar6 != 0);
joined_r0x00047b8a:
      if (uVar2 == 0) goto LAB_00047b44;
      break;
    }
    goto LAB_00047c9c;
  case 1:
    pcVar5 = avio_rl16;
    goto LAB_00047a5a;
  case 2:
    pcVar5 = avio_rb16;
LAB_00047a5a:
    pcVar5 = pcVar5 + 1;
    iVar1 = iVar6 + -2;
    if (iVar1 < 0) {
      av_log(param_1,0x10,"Cannot read BOM value, input too short\n");
      avio_close_dyn_buf(local_2c[0],param_4);
      av_freep(param_4);
      return -0x41444e49;
    }
    pcVar3 = *(char **)(param_2 + 0xc);
    if (*pcVar3 == -2) {
      if (pcVar3[1] == -1) {
        avio_rb16(param_2);
        pcVar5 = avio_rb16;
        goto LAB_00047c5a;
      }
    }
    else if ((*pcVar3 == -1) && (pcVar3[1] == -2)) {
      avio_rl16(param_2);
      pcVar5 = avio_rl16;
LAB_00047c5a:
      pcVar5 = pcVar5 + 1;
      if (1 < iVar1) {
        iVar10 = iVar6 + -4;
        iVar6 = iVar1;
        goto LAB_00047a86;
      }
      break;
    }
    iVar10 = iVar1;
    if (1 < iVar6) {
LAB_00047a86:
      do {
        uVar2 = (*pcVar5)(param_2);
        uVar8 = uVar2 - 0xd800;
        iVar1 = iVar10;
        if (uVar8 < 0x800) {
          iVar6 = iVar6 + -4;
          if (iVar6 < 0) goto LAB_00047b3c;
          iVar1 = (*pcVar5)(param_2);
          uVar2 = iVar1 - 0xdc00;
          iVar1 = iVar6;
          if (0x3ff < uVar8 || 0x3ff < uVar2) goto joined_r0x00047b8a;
          uVar2 = uVar2 + uVar8 * 0x400 + 0x10000;
          iVar10 = iVar6;
LAB_00047ab8:
          uVar8 = (0x23U - LZCOUNT(uVar2 | 1)) / 5;
          uVar7 = (uVar8 - 1) * 6;
          avio_w8(local_2c[0],(-(0x100 >> (uVar8 & 0xff)) | uVar2 >> (uVar7 & 0xff)) & 0xff);
          do {
            uVar7 = uVar7 - 6;
            avio_w8(local_2c[0],uVar2 >> (uVar7 & 0xff) & 0x3f | 0x80);
          } while (5 < (int)uVar7);
          bVar11 = uVar2 == 0;
          iVar6 = 0;
          if (!bVar11) {
            iVar6 = iVar10 + -1;
          }
          iVar1 = iVar10;
          if ((bVar11 || iVar10 == 1) || iVar6 < 0 != (!bVar11 && SBORROW4(iVar10,1)))
          goto joined_r0x00047b8a;
        }
        else {
          if (0x7f < uVar2) goto LAB_00047ab8;
          avio_w8(local_2c[0],uVar2);
          bVar11 = uVar2 != 0;
          iVar6 = 0;
          if (bVar11) {
            iVar6 = iVar10 + -1;
          }
          if ((!bVar11 || iVar10 == 1) || iVar6 < 0 != (bVar11 && SBORROW4(iVar10,1)))
          goto joined_r0x00047b8a;
        }
        iVar6 = iVar10;
        iVar10 = iVar10 + -2;
      } while( true );
    }
    if (iVar6 < 0) {
      iVar1 = iVar6 + 2;
    }
    else {
LAB_00047c9c:
      iVar1 = iVar6;
    }
    break;
  case 3:
    if (iVar6 != 0) {
      do {
        uVar2 = avio_r8(param_2);
        avio_w8(local_2c[0],uVar2);
        iVar6 = iVar6 + -1;
        iVar1 = iVar6;
      } while (uVar2 != 0 && iVar6 != 0);
      goto joined_r0x00047b8a;
    }
    break;
  default:
    av_log(param_1,0x18,"Unknown encoding\n");
  }
LAB_00047b3c:
  avio_w8(local_2c[0],0);
LAB_00047b44:
  avio_close_dyn_buf(local_2c[0],param_4);
  *param_5 = iVar1;
  return 0;
}
