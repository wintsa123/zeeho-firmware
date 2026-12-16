// 功能：内部函数：作为内部辅助例程执行数据处理；调用 adler32、crc32、FUN_000175de、FUN_00016818、png_benign_error，使用字符串 "out-of-date sRGB profile with no signature"，并访问全局量 DAT_00028044，根据条件分支处理。
// 名称：FUN_00016900
// 地址：0x16900
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void FUN_00016900(undefined4 param_1,undefined4 param_2,byte *param_3,int param_4)

{
  undefined4 uVar1;
  char *pcVar2;
  undefined1 uVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;

  iVar7 = 0;
  piVar4 = &DAT_00028044;
  uVar6 = 0x10000;
  iVar5 = 0;
  iVar8 = 0;
  do {
    if (((((uint)param_3[0x55] * 0x10000 + (uint)param_3[0x54] * 0x1000000 + (uint)param_3[0x57] +
           (uint)param_3[0x56] * 0x100 == piVar4[3]) &&
         ((uint)param_3[0x59] * 0x10000 + (uint)param_3[0x58] * 0x1000000 + (uint)param_3[0x5b] +
          (uint)param_3[0x5a] * 0x100 == piVar4[4])) &&
        ((uint)param_3[0x5d] * 0x10000 + (uint)param_3[0x5c] * 0x1000000 + (uint)param_3[0x5f] +
         (uint)param_3[0x5e] * 0x100 == piVar4[5])) &&
       ((uint)param_3[0x61] * 0x10000 + (uint)param_3[0x60] * 0x1000000 + (uint)param_3[99] +
        (uint)param_3[0x62] * 0x100 == piVar4[6])) {
      if (iVar5 == 0) {
        iVar5 = (uint)param_3[1] * 0x10000 + (uint)*param_3 * 0x1000000 + (uint)param_3[3] +
                (uint)param_3[2] * 0x100;
        uVar6 = (uint)param_3[0x41] * 0x10000 + (uint)param_3[0x40] * 0x1000000 +
                (uint)param_3[0x43] + (uint)param_3[0x42] * 0x100;
      }
      if ((piVar4[2] == iVar5) && (*(ushort *)((int)piVar4 + 0x1e) == uVar6)) {
        if (param_4 == 0) {
          uVar1 = adler32(0,0,0);
          param_4 = adler32(uVar1,param_3,iVar5);
        }
        if (*piVar4 == param_4) {
          if (iVar7 == 0) {
            uVar1 = crc32(0,0,0);
            iVar7 = crc32(uVar1,param_3,iVar5);
          }
          if (piVar4[1] == iVar7) {
            if ((&DAT_00028061)[iVar8 * 0x20] == '\0') {
              if ((&DAT_00028060)[iVar8 * 0x20] != '\0') goto LAB_00016a48;
              pcVar2 = "out-of-date sRGB profile with no signature";
              uVar3 = 0;
            }
            else {
              uVar3 = 2;
              pcVar2 = "known incorrect sRGB profile";
            }
            FUN_000175de(param_1,pcVar2,uVar3);
LAB_00016a48:
            FUN_00016818(param_1,param_2,
                         (uint)param_3[0x41] * 0x10000 + (uint)param_3[0x40] * 0x1000000 +
                         (uint)param_3[0x43] + (uint)param_3[0x42] * 0x100);
            return;
          }
        }
      }
      if ((char)piVar4[7] != '\0') {
        png_benign_error(param_1,"copyright violation: edited ICC profile ignored");
      }
    }
    iVar8 = iVar8 + 1;
    piVar4 = piVar4 + 8;
    if (iVar8 == 7) {
      return;
    }
  } while( true );
}
