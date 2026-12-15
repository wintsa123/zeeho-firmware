// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_log，使用字符串 "top block unavailable for requested intra4x4 …"，并访问全局量 DAT_00441b5c，根据条件分支处理。
// 名称：FUN_0011078c
// 地址：0x11078c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_0011078c(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  undefined4 uVar5;
  undefined4 uVar6;

  if (-1 < *(int *)(param_1 + 0x102c) << 0x10) {
    iVar2 = (int)(char)(&DAT_00441b5c)[*(char *)(param_1 + 0xf1c)];
    if (-1 < iVar2) {
      if (iVar2 != 0) {
        *(undefined *)(param_1 + 0xf1c) = (&DAT_00441b5c)[*(char *)(param_1 + 0xf1c)];
      }
      iVar2 = (int)(char)(&DAT_00441b5c)[*(char *)(param_1 + 0xf1d)];
      if (-1 < iVar2) {
        if (iVar2 != 0) {
          *(undefined *)(param_1 + 0xf1d) = (&DAT_00441b5c)[*(char *)(param_1 + 0xf1d)];
        }
        iVar2 = (int)(char)(&DAT_00441b5c)[*(char *)(param_1 + 0xf1e)];
        if (-1 < iVar2) {
          if (iVar2 != 0) {
            *(undefined *)(param_1 + 0xf1e) = (&DAT_00441b5c)[*(char *)(param_1 + 0xf1e)];
          }
          iVar2 = (int)(char)(&DAT_00441b5c)[*(char *)(param_1 + 0xf1f)];
          if (-1 < iVar2) {
            if (iVar2 != 0) {
              *(undefined *)(param_1 + 0xf1f) = (&DAT_00441b5c)[*(char *)(param_1 + 0xf1f)];
            }
            goto LAB_00110802;
          }
        }
      }
    }
    uVar1 = *(undefined4 *)(param_1 + 4);
    uVar6 = *(undefined4 *)(param_1 + 0x66c74);
    uVar5 = *(undefined4 *)(param_1 + 0x66c70);
    pcVar4 = "top block unavailable for requested intra4x4 mode %d at %d %d\n";
    goto LAB_00110892;
  }
LAB_00110802:
  uVar3 = *(uint *)(param_1 + 0x1034);
  if ((~uVar3 & 0x8888) == 0) {
    return 0;
  }
  if ((int)(uVar3 << 0x10) < 0) {
LAB_0011082a:
    if (-1 < (int)(uVar3 << 0x12)) {
      iVar2 = (int)(char)(&DAT_00441b50)[*(char *)(param_1 + 0xf24)];
      if (iVar2 < 0) goto LAB_001108a6;
      if (iVar2 != 0) {
        *(undefined *)(param_1 + 0xf24) = (&DAT_00441b50)[*(char *)(param_1 + 0xf24)];
      }
    }
    if (-1 < (int)(uVar3 << 0x18)) {
      iVar2 = (int)(char)(&DAT_00441b50)[*(char *)(param_1 + 0xf2c)];
      if (iVar2 < 0) goto LAB_001108a6;
      if (iVar2 != 0) {
        *(undefined *)(param_1 + 0xf2c) = (&DAT_00441b50)[*(char *)(param_1 + 0xf2c)];
      }
    }
    if ((int)(uVar3 << 0x1a) < 0) {
      return 0;
    }
    iVar2 = (int)(char)(&DAT_00441b50)[*(char *)(param_1 + 0xf34)];
    if (-1 < iVar2) {
      if (iVar2 == 0) {
        return 0;
      }
      *(undefined *)(param_1 + 0xf34) = (&DAT_00441b50)[*(char *)(param_1 + 0xf34)];
      return 0;
    }
  }
  else {
    iVar2 = (int)(char)(&DAT_00441b50)[*(char *)(param_1 + 0xf1c)];
    if (-1 < iVar2) {
      if (iVar2 != 0) {
        *(undefined *)(param_1 + 0xf1c) = (&DAT_00441b50)[*(char *)(param_1 + 0xf1c)];
      }
      goto LAB_0011082a;
    }
  }
LAB_001108a6:
  uVar1 = *(undefined4 *)(param_1 + 4);
  uVar6 = *(undefined4 *)(param_1 + 0x66c74);
  uVar5 = *(undefined4 *)(param_1 + 0x66c70);
  pcVar4 = "left block unavailable for requested intra4x4 mode %d at %d %d\n";
LAB_00110892:
  av_log(uVar1,0x10,pcVar4,iVar2,uVar5,uVar6);
  return 0xbebbb1b7;
}
