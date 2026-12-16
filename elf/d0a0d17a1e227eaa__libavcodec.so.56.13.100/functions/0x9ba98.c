// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_log、memset，使用字符串 "Too many motion values "，并访问全局量 DAT_0068da20，根据条件分支处理。
// 名称：FUN_0009ba98
// 地址：0x9ba98
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_0009ba98(undefined4 param_1,int *param_2,int *param_3,undefined4 param_4)

{
  byte bVar1;
  byte bVar2;
  short sVar3;
  char cVar4;
  uint uVar5;
  uint uVar6;
  char *__s;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  char *pcVar11;

  __s = (char *)param_3[8];
  if ((__s != (char *)0x0) && (__s <= (char *)param_3[9])) {
    uVar5 = param_2[2];
    iVar8 = *param_2;
    uVar7 = param_2[4];
    uVar6 = uVar5 + *param_3;
    uVar10 = 0x20 - *param_3;
    uVar9 = *(uint *)(iVar8 + (uVar5 >> 3));
    if (uVar7 <= uVar6) {
      uVar6 = uVar7;
    }
    param_2[2] = uVar6;
    uVar5 = ((uVar9 >> (uVar5 & 7)) << (uVar10 & 0xff)) >> (uVar10 & 0xff);
    if (uVar5 == 0) {
      param_3[8] = 0;
      return 0;
    }
    pcVar11 = __s + uVar5;
    if ((char *)param_3[7] < pcVar11) {
      av_log(param_1,0x10,"Too many motion values\n",uVar6,param_4);
      return 0xbebbb1b7;
    }
    bVar2 = *(byte *)(iVar8 + (uVar6 >> 3));
    uVar9 = uVar6;
    if ((int)uVar6 < (int)uVar7) {
      uVar9 = uVar6 + 1;
    }
    param_2[2] = uVar9;
    uVar10 = uVar6;
    if ((int)uVar6 < (int)uVar7) {
      uVar10 = uVar9;
    }
    if (((int)(uint)bVar2 >> (uVar6 & 7) & 1U) != 0) {
      uVar10 = *(uint *)(iVar8 + (uVar9 >> 3));
      uVar6 = uVar9 + 4;
      if (uVar7 <= uVar9 + 4) {
        uVar6 = uVar7;
      }
      param_2[2] = uVar6;
      uVar9 = uVar10 >> (uVar9 & 7) & 0xf;
      if (uVar9 == 0) {
        iVar8 = 0;
      }
      else {
        uVar10 = uVar6 & 7;
        bVar2 = *(byte *)(iVar8 + (uVar6 >> 3));
        if ((int)uVar6 < (int)uVar7) {
          uVar6 = uVar6 + 1;
        }
        param_2[2] = uVar6;
        uVar6 = (int)(uint)bVar2 >> uVar10 & 1;
        iVar8 = (-uVar6 ^ uVar9) + uVar6;
      }
      memset(__s,iVar8,uVar5);
      param_3[8] = param_3[8] + uVar5;
      return 0;
    }
    if (__s < pcVar11) {
      while( true ) {
        uVar6 = ((*(uint *)(iVar8 + (uVar10 >> 3)) >> (uVar10 & 7)) <<
                (0x20U - *(int *)(&DAT_0068da20 + param_3[1] * 0x10) & 0xff)) >>
                (0x20U - *(int *)(&DAT_0068da20 + param_3[1] * 0x10) & 0xff);
        sVar3 = *(short *)((&DAT_0068da24)[param_3[1] * 4] + uVar6 * 4);
        uVar10 = uVar10 + (int)*(short *)((&DAT_0068da24)[param_3[1] * 4] + uVar6 * 4 + 2);
        if (uVar7 <= uVar10) {
          uVar10 = uVar7;
        }
        param_2[2] = uVar10;
        bVar2 = *(byte *)((int)param_3 + sVar3 + 8);
        uVar6 = uVar10 & 7;
        cVar4 = '\0';
        if (bVar2 != 0) {
          bVar1 = *(byte *)(iVar8 + (uVar10 >> 3));
          if ((int)uVar10 < (int)uVar7) {
            uVar10 = uVar10 + 1;
          }
          param_2[2] = uVar10;
          bVar1 = (byte)((int)(uint)bVar1 >> uVar6) & 1;
          cVar4 = (-bVar1 ^ bVar2) + bVar1;
        }
        param_3[8] = (int)(__s + 1);
        *__s = cVar4;
        __s = (char *)param_3[8];
        if (pcVar11 <= __s) break;
        uVar10 = param_2[2];
        uVar7 = param_2[4];
        iVar8 = *param_2;
      }
    }
  }
  return 0;
}
