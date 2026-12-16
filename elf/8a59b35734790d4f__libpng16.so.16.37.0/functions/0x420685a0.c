// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_42057950、png_warning、deflateReset、deflateEnd、failed，使用字符串 "using zstream"，并访问全局量 LAB_42068740，根据条件分支处理。
// 名称：FUN_420685a0
// 地址：0x420685a0
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

int FUN_420685a0(int param_1,uint param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint local_68;
  undefined2 local_64;
  undefined1 local_62;
  undefined1 local_61;
  ushort local_60;

  iVar6 = *(int *)(param_1 + 0x1c8);
  if (iVar6 != 0) {
    local_60 = *(ushort *)(param_1 + 0x1c8) << 8 | *(ushort *)(param_1 + 0x1c8) >> 8;
    local_68 = param_2 << 0x18 | (param_2 >> 8 & 0xff) << 0x10 | (param_2 >> 0x10 & 0xff) << 8 |
               param_2 >> 0x18;
    local_64 = 0x203a;
    local_62 = (undefined1)((uint)iVar6 >> 0x18);
    local_61 = (undefined1)((uint)iVar6 >> 0x10);
    FUN_42057950(&local_68,0x40,10," using zstream");
    png_warning(param_1,&local_68);
    if (*(int *)(param_1 + 0x1c8) == 0x49444154) {
      *(char **)(param_1 + 0x1e4) = "in use by IDAT";
      return -2;
    }
    *(undefined4 *)(param_1 + 0x1c8) = 0;
  }
  if (param_2 == 0x49444154) {
    uVar5 = *(uint *)(param_1 + 0x1c0);
    iVar6 = *(int *)(param_1 + 0x20c);
    iVar9 = *(int *)(param_1 + 0x210);
    uVar10 = *(uint *)(param_1 + 0x214);
    iVar8 = *(int *)(param_1 + 0x218);
    if ((int)(uVar5 << 0x1f) < 0) {
      uVar7 = *(uint *)(param_1 + 0x21c);
    }
    else {
      uVar7 = (uint)(*(char *)(param_1 + 0x296) != '\b');
    }
  }
  else {
    iVar6 = *(int *)(param_1 + 0x220);
    iVar9 = *(int *)(param_1 + 0x224);
    uVar10 = *(uint *)(param_1 + 0x228);
    iVar8 = *(int *)(param_1 + 0x22c);
    uVar7 = *(uint *)(param_1 + 0x230);
    uVar5 = *(uint *)(param_1 + 0x1c0);
  }
  if (param_3 < 0x4001) {
    uVar3 = 1 << (uVar10 - 1 & 0xff);
    uVar2 = uVar10 - 1;
    for (; uVar1 = uVar2, param_3 + 0x106 <= uVar3; uVar3 = uVar3 >> 1) {
      uVar2 = uVar1 - 1;
      uVar10 = uVar1;
    }
  }
  if ((uVar5 & 2) == 0) {
    *(undefined4 *)(param_1 + 0x1cc) = 0;
    *(undefined4 *)(param_1 + 0x1d0) = 0;
    *(undefined4 *)(param_1 + 0x1d8) = 0;
    *(undefined4 *)(param_1 + 0x1dc) = 0;
  }
  else {
    if ((((*(int *)(param_1 + 0x234) == iVar6) && (*(int *)(param_1 + 0x238) == iVar9)) &&
        (*(uint *)(param_1 + 0x23c) == uVar10)) &&
       ((*(int *)(param_1 + 0x240) == iVar8 && (*(uint *)(param_1 + 0x244) == uVar7)))) {
      *(undefined4 *)(param_1 + 0x1cc) = 0;
      *(undefined4 *)(param_1 + 0x1d0) = 0;
      *(undefined4 *)(param_1 + 0x1d8) = 0;
      *(undefined4 *)(param_1 + 0x1dc) = 0;
      iVar6 = deflateReset(param_1 + 0x1cc);
      if (iVar6 != 0) goto LAB_42068740;
      goto LAB_42068642;
    }
    iVar4 = deflateEnd(param_1 + 0x1cc);
    if (iVar4 != 0) {
      png_warning(param_1,"deflateEnd failed (ignored)");
    }
    *(undefined4 *)(param_1 + 0x1cc) = 0;
    *(undefined4 *)(param_1 + 0x1d0) = 0;
    *(uint *)(param_1 + 0x1c0) = *(uint *)(param_1 + 0x1c0) & 0xfffffffd;
    *(undefined4 *)(param_1 + 0x1d8) = 0;
    *(undefined4 *)(param_1 + 0x1dc) = 0;
  }
  iVar6 = deflateInit2_(param_1 + 0x1cc,iVar6,iVar9,uVar10,iVar8,uVar7,"1.2.11",0x38);
  if (iVar6 != 0) {
LAB_42068740:
    FUN_420555e0(param_1,iVar6);
    return iVar6;
  }
  *(uint *)(param_1 + 0x1c0) = *(uint *)(param_1 + 0x1c0) | 2;
LAB_42068642:
  *(uint *)(param_1 + 0x1c8) = param_2;
  return 0;
}
