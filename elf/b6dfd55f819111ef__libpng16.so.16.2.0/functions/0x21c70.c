// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0001c88e、FUN_00027150、png_free、png_malloc、png_calloc，使用字符串 "Row has too many bytes to allocate in memory"，并访问全局量 DAT_00029d9c，根据条件分支处理。
// 名称：FUN_00021c70
// 地址：0x21c70
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void FUN_00021c70(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  char *pcVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;

  FUN_0001c88e();
  uVar4 = *(uint *)(param_1 + 0x24c);
  uVar7 = *(uint *)(param_1 + 0x1c4);
  iVar5 = *(int *)(param_1 + 0x248);
  if (*(char *)(param_1 + 0x29c) == '\0') {
    *(uint *)(param_1 + 0x250) = uVar4;
    *(int *)(param_1 + 0x25c) = iVar5;
  }
  else {
    if (-1 < (int)(uVar7 << 0x1e)) {
      uVar4 = uVar4 + 7 >> 3;
    }
    *(uint *)(param_1 + 0x250) = uVar4;
    uVar2 = FUN_00027150((iVar5 + -1 + (uint)(byte)(&DAT_00029d9c)[*(byte *)(param_1 + 0x29d)]) -
                         (uint)(byte)(&DAT_00029da3)[*(byte *)(param_1 + 0x29d)]);
    *(undefined4 *)(param_1 + 0x25c) = uVar2;
  }
  uVar4 = (uint)*(byte *)(param_1 + 0x2a2);
  if (((int)(uVar7 << 0x1d) < 0) && (*(byte *)(param_1 + 0x2a0) < 8)) {
    uVar4 = 8;
  }
  if ((uVar7 & 0x1000) != 0) {
    cVar1 = *(char *)(param_1 + 0x29f);
    if (cVar1 == '\x03') {
      if (*(short *)(param_1 + 0x298) == 0) {
        uVar4 = 0x18;
      }
      else {
        uVar4 = 0x20;
      }
    }
    else if (cVar1 == '\0') {
      if (uVar4 < 8) {
        uVar4 = 8;
      }
      if (*(short *)(param_1 + 0x298) != 0) {
        uVar4 = uVar4 << 1;
      }
    }
    else if ((cVar1 == '\x02') && (*(short *)(param_1 + 0x298) != 0)) {
      uVar4 = (uVar4 << 2) / 3;
    }
  }
  if ((int)(uVar7 << 0x16) < 0) {
    if ((uVar7 & 0x1000) == 0) {
      *(uint *)(param_1 + 0x1c4) = uVar7 & 0xfffffdff;
    }
    else if (*(byte *)(param_1 + 0x2a0) < 0x10) {
      uVar4 = uVar4 << 1;
    }
  }
  uVar7 = *(uint *)(param_1 + 0x1c4);
  if ((uVar7 & 0x8000) != 0) {
    if (*(byte *)(param_1 + 0x29f) == 0) {
      if (uVar4 < 9) {
        uVar4 = 0x10;
      }
      else {
        uVar4 = 0x20;
      }
    }
    else if (*(byte *)(param_1 + 0x29f) - 2 < 2) {
      if (uVar4 < 0x21) {
        uVar4 = 0x20;
      }
      else {
        uVar4 = 0x40;
      }
    }
  }
  if ((int)(uVar7 << 0x11) < 0) {
    if ((((*(short *)(param_1 + 0x298) == 0) || (-1 < (int)(uVar7 << 0x13))) &&
        ((uVar7 & 0x8000) == 0)) && (cVar1 = *(char *)(param_1 + 0x29f), cVar1 != '\x04')) {
      if (uVar4 < 9) {
        if (cVar1 == '\x06') {
          uVar4 = 0x20;
        }
        else {
          uVar4 = 0x18;
        }
      }
      else if (cVar1 == '\x06') {
        uVar4 = 0x40;
      }
      else {
        uVar4 = 0x30;
      }
    }
    else if (uVar4 < 0x11) {
      uVar4 = 0x20;
    }
    else {
      uVar4 = 0x40;
    }
  }
  if (((int)(uVar7 << 0xb) < 0) &&
     (uVar7 = (int)(short)(ushort)*(byte *)(param_1 + 0x1b8) *
              (int)(short)(ushort)*(byte *)(param_1 + 0x1b9), uVar4 < uVar7)) {
    uVar4 = uVar7;
  }
  uVar6 = iVar5 + 7U & 0xfffffff8;
  uVar7 = 0;
  *(undefined1 *)(param_1 + 0x2a7) = 0;
  if (uVar4 < 8) {
    uVar6 = uVar4 * uVar6;
  }
  else {
    uVar7 = uVar4 >> 3;
  }
  *(char *)(param_1 + 0x2a6) = (char)uVar4;
  if (uVar4 < 8) {
    uVar7 = uVar6 >> 3;
  }
  else {
    uVar7 = uVar7 * uVar6;
  }
  uVar4 = uVar7 + ((int)(uVar4 + 7) >> 3) + 0x31;
  if (*(uint *)(param_1 + 0x3fc) < uVar4) {
    png_free(param_1,*(undefined4 *)(param_1 + 0x3c4));
    png_free(param_1,*(undefined4 *)(param_1 + 0x410));
    if (*(char *)(param_1 + 0x29c) == '\0') {
      uVar2 = png_malloc(param_1,uVar4);
    }
    else {
      uVar2 = png_calloc();
    }
    *(undefined4 *)(param_1 + 0x3c4) = uVar2;
    uVar7 = png_malloc(param_1,uVar4);
    *(uint *)(param_1 + 0x3fc) = uVar4;
    *(uint *)(param_1 + 0x26c) = (*(uint *)(param_1 + 0x3c4) & 0xfffffff0) + 0x1f;
    *(uint *)(param_1 + 0x410) = uVar7;
    *(uint *)(param_1 + 0x268) = (uVar7 & 0xfffffff0) + 0x1f;
  }
  if (*(int *)(param_1 + 600) == -1) {
    pcVar3 = "Row has too many bytes to allocate in memory";
  }
  else {
    memset(*(void **)(param_1 + 0x268),0,*(int *)(param_1 + 600) + 1);
    if (*(int *)(param_1 + 0x400) != 0) {
      *(undefined4 *)(param_1 + 0x404) = 0;
      *(undefined4 *)(param_1 + 0x400) = 0;
      png_free(param_1);
    }
    iVar5 = FUN_0001f47c(param_1,0x49444154,0);
    if (iVar5 == 0) {
      *(uint *)(param_1 + 0x1c0) = *(uint *)(param_1 + 0x1c0) | 0x40;
      return;
    }
    pcVar3 = *(char **)(param_1 + 0x1e4);
  }
                    /* WARNING: Subroutine does not return */
  png_error(param_1,pcVar3);
}
