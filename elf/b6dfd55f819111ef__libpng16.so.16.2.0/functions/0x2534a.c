// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00017224、png_warning、deflateEnd、failed、deflateReset，使用字符串 "using zstream"，并访问全局量 LAB_000254aa，根据条件分支处理。
// 名称：FUN_0002534a
// 地址：0x2534a
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

int FUN_0002534a(int param_1,uint param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint local_68;
  undefined2 local_64;
  undefined1 local_62;
  undefined1 local_61;
  ushort local_60;

  iVar2 = *(int *)(param_1 + 0x1c8);
  if (iVar2 != 0) {
    local_68 = param_2 << 0x18 | (param_2 >> 8 & 0xff) << 0x10 | (param_2 >> 0x10 & 0xff) << 8 |
               param_2 >> 0x18;
    local_64 = 0x203a;
    local_61 = (undefined1)((uint)iVar2 >> 0x10);
    local_62 = (undefined1)((uint)iVar2 >> 0x18);
    local_60 = *(ushort *)(param_1 + 0x1c8) << 8 | *(ushort *)(param_1 + 0x1c8) >> 8;
    FUN_00017224(&local_68,0x40,10," using zstream");
    png_warning(param_1,&local_68);
    if (*(int *)(param_1 + 0x1c8) == 0x49444154) {
      *(char **)(param_1 + 0x1e4) = "in use by IDAT";
      return -2;
    }
    *(undefined4 *)(param_1 + 0x1c8) = 0;
  }
  if (param_2 == 0x49444154) {
    iVar6 = *(int *)(param_1 + 0x20c);
    iVar7 = *(int *)(param_1 + 0x210);
    iVar2 = *(int *)(param_1 + 0x214);
    iVar8 = *(int *)(param_1 + 0x218);
    if ((int)(*(uint *)(param_1 + 0x1c0) << 0x1f) < 0) {
      uVar4 = *(uint *)(param_1 + 0x21c);
    }
    else {
      uVar4 = (uint)(*(char *)(param_1 + 0x29e) != '\b');
    }
  }
  else {
    iVar6 = *(int *)(param_1 + 0x220);
    iVar7 = *(int *)(param_1 + 0x224);
    iVar2 = *(int *)(param_1 + 0x228);
    iVar8 = *(int *)(param_1 + 0x22c);
    uVar4 = *(uint *)(param_1 + 0x230);
  }
  if (param_3 < 0x4001) {
    for (uVar3 = 1 << (iVar2 - 1U & 0xff); param_3 + 0x106 <= uVar3; uVar3 = uVar3 >> 1) {
      iVar2 = iVar2 + -1;
    }
  }
  iVar5 = param_1 + 0x1cc;
  if (((*(uint *)(param_1 + 0x1c0) & 2) != 0) &&
     ((((*(int *)(param_1 + 0x234) != iVar6 || (*(int *)(param_1 + 0x238) != iVar7)) ||
       (*(int *)(param_1 + 0x23c) != iVar2)) ||
      ((*(int *)(param_1 + 0x240) != iVar8 || (*(uint *)(param_1 + 0x244) != uVar4)))))) {
    iVar1 = deflateEnd(iVar5);
    if (iVar1 != 0) {
      png_warning(param_1,"deflateEnd failed (ignored)");
    }
    *(uint *)(param_1 + 0x1c0) = *(uint *)(param_1 + 0x1c0) & 0xfffffffd;
  }
  *(undefined4 *)(param_1 + 0x1cc) = 0;
  *(undefined4 *)(param_1 + 0x1d0) = 0;
  *(undefined4 *)(param_1 + 0x1d8) = 0;
  *(undefined4 *)(param_1 + 0x1dc) = 0;
  if (*(int *)(param_1 + 0x1c0) << 0x1e < 0) {
    iVar2 = deflateReset(iVar5);
    if (iVar2 == 0) {
LAB_000254aa:
      *(uint *)(param_1 + 0x1c8) = param_2;
      return 0;
    }
  }
  else {
    iVar2 = deflateInit2_(iVar5,iVar6,iVar7,iVar2,iVar8,uVar4,"1.2.8",0x38);
    if (iVar2 == 0) {
      *(uint *)(param_1 + 0x1c0) = *(uint *)(param_1 + 0x1c0) | 2;
      goto LAB_000254aa;
    }
  }
  FUN_000153f2(param_1,iVar2);
  return iVar2;
}
