// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001ea00、FUN_0001eb80、FUN_0002320c、FUN_0001d976、png_warning，使用字符串 "NULL row buffer"，并访问全局量 LAB_0001ef6e，根据条件分支处理。
// 名称：FUN_0001ef5e
// 地址：0x1ef5e
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void FUN_0001ef5e(int param_1,int *param_2)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  int iVar5;
  uint uVar6;

  if (*(int *)(param_1 + 0x26c) == 0) {
    pcVar1 = "NULL row buffer";
  }
  else if ((*(uint *)(param_1 + 0x1c0) & 0x4040) == 0x4000) {
    pcVar1 = "Uninitialized row";
  }
  else {
    iVar5 = *(int *)(param_1 + 0x1c4);
    if (iVar5 << 0x13 < 0) {
      iVar2 = *(int *)(param_1 + 0x26c) + 1;
      if ((char)param_2[2] == '\x03') {
        FUN_0001ea00(param_2,iVar2,*(undefined4 *)(param_1 + 0x28c),*(undefined4 *)(param_1 + 0x2fc)
                     ,*(short *)(param_1 + 0x298));
      }
      else {
        if ((*(short *)(param_1 + 0x298) == 0) || (-1 < iVar5 << 6)) {
          iVar3 = 0;
        }
        else {
          iVar3 = param_1 + 0x300;
        }
        FUN_0001eb80(param_2,iVar2,iVar3,iVar5,param_1,param_2);
      }
    }
    if (((*(uint *)(param_1 + 0x1c4) & 0x40080) == 0x40000) &&
       ((*(byte *)(param_2 + 2) & 0xfd) == 4)) {
      FUN_0002320c(param_2,*(int *)(param_1 + 0x26c) + 1,0);
    }
    if (((*(uint *)(param_1 + 0x1c4) & 0x600000) != 0) &&
       (iVar5 = FUN_0001d976(param_1,param_2,*(int *)(param_1 + 0x26c) + 1), iVar5 != 0)) {
      *(undefined1 *)(param_1 + 0x3a8) = 1;
      if ((*(uint *)(param_1 + 0x1c4) & 0x600000) == 0x400000) {
        png_warning(param_1,"png_do_rgb_to_gray found nongray pixel");
      }
      if ((*(uint *)(param_1 + 0x1c4) & 0x600000) == 0x200000) {
        pcVar1 = "png_do_rgb_to_gray found nongray pixel";
        goto LAB_0001ef6e;
      }
    }
    if ((*(int *)(param_1 + 0x1c4) << 0x11 < 0) && (-1 < *(int *)(param_1 + 0x1bc) << 0x14)) {
      FUN_0001d872(param_2,*(int *)(param_1 + 0x26c) + 1);
    }
    if (*(int *)(param_1 + 0x1c4) << 0x18 < 0) {
      FUN_0001dc74(param_2,*(int *)(param_1 + 0x26c) + 1,param_1);
    }
    if (((*(uint *)(param_1 + 0x1c4) & 0x602000) == 0x2000) &&
       (((-1 < (int)(*(uint *)(param_1 + 0x1c4) << 0x18) ||
         ((*(short *)(param_1 + 0x298) == 0 &&
          (-1 < (int)((uint)*(byte *)(param_1 + 0x29f) << 0x1d))))) &&
        (*(char *)(param_1 + 0x29f) != '\x03')))) {
      FUN_0001e6b4(param_2,*(int *)(param_1 + 0x26c) + 1,param_1);
    }
    if (((~*(uint *)(param_1 + 0x1c4) & 0x40080) == 0) && ((*(byte *)(param_2 + 2) & 0xfd) == 4)) {
      FUN_0002320c(param_2,*(int *)(param_1 + 0x26c) + 1,0);
    }
    if ((*(int *)(param_1 + 0x1c4) << 8 < 0) && ((int)((uint)*(byte *)(param_2 + 2) << 0x1d) < 0)) {
      FUN_0001e97a(param_2,*(int *)(param_1 + 0x26c) + 1,param_1);
    }
    if (*(int *)(param_1 + 0x1c4) << 5 < 0) {
      FUN_0001d464(param_2,*(int *)(param_1 + 0x26c) + 1);
    }
    if (*(int *)(param_1 + 0x1c4) << 0x15 < 0) {
      FUN_0001d4a2(param_2,*(int *)(param_1 + 0x26c) + 1);
    }
    if ((-1 < *(int *)(param_1 + 0x1c4) << 0x19) ||
       (FUN_0001ee90(param_2,*(int *)(param_1 + 0x26c) + 1,*(undefined4 *)(param_1 + 0x350),
                     *(undefined4 *)(param_1 + 0x354)), param_2[1] != 0)) {
      if (*(int *)(param_1 + 0x1c4) << 0x16 < 0) {
        FUN_0001ee58(param_2,*(int *)(param_1 + 0x26c) + 1);
      }
      if ((*(int *)(param_1 + 0x1c4) << 0x11 < 0) && (*(int *)(param_1 + 0x1bc) << 0x14 < 0)) {
        FUN_0001d872(param_2,*(int *)(param_1 + 0x26c) + 1);
      }
      if (*(int *)(param_1 + 0x1c4) << 0x1a < 0) {
        FUN_00023130(param_2,*(int *)(param_1 + 0x26c) + 1);
      }
      if (*(int *)(param_1 + 0x1c4) << 0x1c < 0) {
        FUN_0001d34a(param_2,*(int *)(param_1 + 0x26c) + 1,param_1 + 0x2f5);
      }
      if (*(int *)(param_1 + 0x1c4) << 0x1d < 0) {
        FUN_0001d284(param_2,*(int *)(param_1 + 0x26c) + 1);
      }
      if (((char)param_2[2] == '\x03') && (-1 < *(int *)(param_1 + 0x294))) {
        FUN_00023432(param_1,param_2);
      }
      if (*(int *)(param_1 + 0x1c4) << 0x1f < 0) {
        FUN_00023374(param_2,*(int *)(param_1 + 0x26c) + 1);
      }
      if (*(int *)(param_1 + 0x1c4) << 0xf < 0) {
        FUN_000231c2(param_2,*(int *)(param_1 + 0x26c) + 1);
      }
      if (*(int *)(param_1 + 0x1c4) << 0x10 < 0) {
        FUN_0001d62a(param_2,*(int *)(param_1 + 0x26c) + 1,*(undefined2 *)(param_1 + 0x2a8),
                     *(undefined4 *)(param_1 + 0x1c0));
      }
      if (*(int *)(param_1 + 0x1c4) << 0xc < 0) {
        FUN_0001d5aa(param_2,*(int *)(param_1 + 0x26c) + 1);
      }
      if (*(int *)(param_1 + 0x1c4) << 0xe < 0) {
        FUN_0001d4d0(param_2,*(int *)(param_1 + 0x26c) + 1);
      }
      if (*(int *)(param_1 + 0x1c4) << 0x1b < 0) {
        FUN_00023194(param_2,*(int *)(param_1 + 0x26c) + 1);
      }
      if (*(int *)(param_1 + 0x1c4) << 0xb < 0) {
        if (*(code **)(param_1 + 0x1ac) != (code *)0x0) {
          (**(code **)(param_1 + 0x1ac))(param_1,param_2,*(int *)(param_1 + 0x26c) + 1);
        }
        if (*(char *)(param_1 + 0x1b8) != '\0') {
          *(char *)((int)param_2 + 9) = *(char *)(param_1 + 0x1b8);
        }
        if (*(char *)(param_1 + 0x1b9) != '\0') {
          *(char *)((int)param_2 + 10) = *(char *)(param_1 + 0x1b9);
        }
        bVar4 = *(char *)((int)param_2 + 9) * *(char *)((int)param_2 + 10);
        *(byte *)((int)param_2 + 0xb) = bVar4;
        if (bVar4 < 8) {
          uVar6 = *param_2 * (uint)bVar4 + 7 >> 3;
        }
        else {
          uVar6 = *param_2 * (uint)(bVar4 >> 3);
        }
        param_2[1] = uVar6;
      }
      return;
    }
    pcVar1 = "png_do_quantize returned rowbytes=0";
  }
LAB_0001ef6e:
                    /* WARNING: Subroutine does not return */
  png_error(param_1,pcVar1);
}
