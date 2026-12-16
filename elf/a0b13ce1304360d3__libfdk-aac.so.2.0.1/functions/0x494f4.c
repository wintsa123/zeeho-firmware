// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00099df8，操作全局量 DAT_000bb1a0、DAT_000bb120，根据条件分支处理，包含循环遍历。
// 名称：FUN_000494f4
// 地址：0x494f4
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_000494f4(uint *param_1,int param_2,byte *param_3,byte *param_4)

{
  uint uVar1;
  uint uVar2;
  byte bVar3;
  byte *pbVar4;
  uint uVar5;
  byte unaff_r11;
  uint uVar6;

  uVar2 = param_1[1];
  uVar5 = 7 - uVar2;
  if ((int)uVar5 < 1) {
    uVar5 = *param_1;
    bVar3 = 0;
  }
  else {
    if (uVar5 == 0x20) {
      bVar3 = 0;
    }
    else {
      bVar3 = (byte)(*param_1 << (uVar5 & 0xff));
    }
    uVar5 = FUN_00099df8();
    uVar2 = param_1[1] + 0x20;
    *param_1 = uVar5;
  }
  uVar2 = uVar2 - 7;
  param_1[1] = uVar2;
  uVar1 = 7 - uVar2;
  if ((int)uVar1 < 1) {
    unaff_r11 = 0;
  }
  *param_4 = ((byte)(uVar5 >> (uVar2 & 0xff)) | bVar3) & 0x7f;
  if (0 < (int)uVar1) {
    if (uVar1 == 0x20) {
      unaff_r11 = 0;
    }
    else {
      unaff_r11 = (byte)(uVar5 << (uVar1 & 0xff));
    }
    uVar5 = FUN_00099df8(param_1 + 2);
    uVar2 = param_1[1] + 0x20;
    *param_1 = uVar5;
  }
  uVar2 = uVar2 - 7;
  uVar1 = 8 - uVar2;
  param_1[1] = uVar2;
  param_4[1] = ((byte)(uVar5 >> (uVar2 & 0xff)) | unaff_r11) & 0x7f;
  if ((int)uVar1 < 1) {
    bVar3 = 0;
  }
  else {
    if (uVar1 == 0x20) {
      bVar3 = 0;
    }
    else {
      bVar3 = (byte)(uVar5 << (uVar1 & 0xff));
    }
    uVar5 = FUN_00099df8(param_1 + 2);
    uVar2 = param_1[1] + 0x20;
    *param_1 = uVar5;
  }
  uVar2 = uVar2 - 8;
  param_1[1] = uVar2;
  uVar1 = 1 - uVar2;
  param_4[2] = (byte)(uVar5 >> (uVar2 & 0xff)) | bVar3;
  if ((int)uVar1 < 1) {
    uVar1 = 0;
  }
  else {
    if (uVar1 == 0x20) {
      uVar1 = 0;
    }
    else {
      uVar1 = uVar5 << (uVar1 & 0xff);
    }
    uVar5 = FUN_00099df8(param_1 + 2);
    uVar2 = param_1[1] + 0x20;
    *param_1 = uVar5;
  }
  uVar2 = uVar2 - 1;
  param_1[1] = uVar2;
  uVar1 = (uVar5 >> (uVar2 & 0xff) | uVar1) & 1;
  param_4[3] = (byte)uVar1;
  if (uVar1 != 0) {
    uVar1 = (int)(short)(ushort)param_4[1] * (int)(short)(ushort)*param_3;
    if (0x40 < uVar1) {
      return 0xffffff9c;
    }
    if (param_2 == 0) {
      param_4[4] = 0;
      if (uVar1 != 0) {
        param_4 = param_4 + 4;
        pbVar4 = param_4 + uVar1 * 4;
        do {
          uVar1 = 4 - uVar2;
          uVar6 = 0;
          if ((int)uVar1 < 1) {
            uVar5 = *param_1;
          }
          else {
            if (uVar1 != 0x20) {
              uVar5 = *param_1;
            }
            uVar6 = 0;
            if (uVar1 != 0x20) {
              uVar6 = uVar5 << (uVar1 & 0xff);
            }
            uVar5 = FUN_00099df8(param_1 + 2);
            uVar2 = param_1[1] + 0x20;
            *param_1 = uVar5;
          }
          uVar2 = uVar2 - 4;
          param_1[1] = uVar2;
          uVar5 = (uVar5 >> (uVar2 & 0xff) | uVar6) & 0xf;
          param_4 = param_4 + 4;
          *(undefined4 *)param_4 = *(undefined4 *)(&DAT_000bb1a0 + uVar5 * 4);
        } while (pbVar4 != param_4);
      }
    }
    else {
      uVar6 = 4 - uVar2;
      if ((int)uVar6 < 1) {
        bVar3 = 0;
      }
      else {
        if (uVar6 == 0x20) {
          bVar3 = 0;
        }
        else {
          bVar3 = (byte)(uVar5 << (uVar6 & 0xff));
        }
        uVar5 = FUN_00099df8(param_1 + 2);
        uVar2 = param_1[1] + 0x20;
        *param_1 = uVar5;
      }
      uVar2 = uVar2 - 4;
      uVar5 = uVar5 >> (uVar2 & 0xff);
      param_1[1] = uVar2;
      param_4[4] = ((byte)uVar5 | bVar3) & 0xf;
      if (uVar1 != 0) {
        param_4 = param_4 + 4;
        pbVar4 = param_4 + uVar1 * 4;
        do {
          uVar1 = 5 - uVar2;
          uVar6 = 0;
          if ((int)uVar1 < 1) {
            uVar5 = *param_1;
          }
          else {
            if (uVar1 != 0x20) {
              uVar5 = *param_1;
            }
            uVar6 = 0;
            if (uVar1 != 0x20) {
              uVar6 = uVar5 << (uVar1 & 0xff);
            }
            uVar5 = FUN_00099df8(param_1 + 2);
            uVar2 = param_1[1] + 0x20;
            *param_1 = uVar5;
          }
          uVar2 = uVar2 - 5;
          param_1[1] = uVar2;
          uVar5 = (uVar5 >> (uVar2 & 0xff) | uVar6) & 0x1f;
          param_4 = param_4 + 4;
          *(undefined4 *)param_4 = *(undefined4 *)(&DAT_000bb120 + uVar5 * 4);
        } while (pbVar4 != param_4);
      }
    }
  }
  return 0;
}
