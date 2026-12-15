// 功能：QCA6125 补丁 0x46d40，按消息 +0x12 取查询结果，检查 +0x14 是否为 0x45 等类型，根据关联表项计算并提交通知。
// 名称：FUN_0010c3c0
// 地址：0x10c3c0
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x46d40 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0010c3c0(int param_1)

{
  char cVar1;
  byte bVar2;
  char cVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined1 uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  undefined4 uVar11;
  int iVar12;
  undefined4 uVar13;
  int iVar14;
  undefined4 uStack_20;
  int iStack_1c;

  iVar8 = *_DAT_0004711c;
  cVar1 = *(char *)(param_1 + 0x14);
  cVar3 = *(char *)(param_1 + 4);
  iVar12 = (int)cVar3;
  iStack_1c = iVar8;
  uVar9 = (*(code *)*_DAT_00047120)(*(undefined1 *)(param_1 + 0x12),0);
  iVar4 = _DAT_00047140;
  if (cVar1 == 'E') {
    uVar7 = *(undefined1 *)(iVar12 * 0x7c + *_DAT_00047124 + 6);
    iVar10 = iVar12 * 0xe8;
    (*(code *)*_DAT_00047144)
              (*(undefined4 *)(iVar10 + *_DAT_0004712c + 0x70),
               *(undefined4 *)(*(int *)(_DAT_00047140 + 0x10) + 0x10));
    (*(code *)*_DAT_00047148)
              (*(undefined4 *)(iVar10 + *_DAT_0004712c + 0x70),*(undefined4 *)(iVar4 + 0x10));
    *(undefined2 *)(iVar10 + *_DAT_0004712c + 0x6c) = 0;
  }
  else {
    uVar7 = *(undefined1 *)(iVar12 * 0x7c + *_DAT_00047124 + 0x40);
    (*(code *)*_DAT_00047128)(param_1);
    *(undefined4 *)(iVar12 * 0x7c + *_DAT_00047124 + 0x34) = 0;
  }
  if ((uVar9 < 4) || (iVar10 = FUN_000e6756(), iVar4 = _DAT_00047130, iVar10 == 1)) {
    uVar13 = 0;
  }
  else {
    iVar10 = iVar12 * 0xe8 + *_DAT_0004712c;
    iVar14 = (int)(short)(*(short *)(iVar10 + 0x68) - *(short *)(iVar10 + 0x6c));
    *(undefined1 *)(_DAT_00047130 + 9) = 8;
    puVar5 = _DAT_00047134;
    *_DAT_00047134 = 0;
    *(char *)(_DAT_00047138 + 0x18) = cVar3;
    *(undefined1 *)(iVar4 + 0x15) = *(undefined1 *)(iVar10 + 0xb8);
    bVar2 = *(byte *)(iVar10 + 0x60);
    puVar5[6] = *_DAT_0004713c + uVar9 & 0xfffffff;
    *(byte *)(iVar4 + 0x16) = bVar2 & 0xd0;
    if (cVar1 == 'F') {
      *(undefined1 *)(iVar4 + 0x17) = 1;
    }
    *(undefined1 *)(iVar4 + 0x14) = uVar7;
    puVar5[3] = _DAT_0004714c;
    uStack_20 = uRam00047150;
    (*(code *)*_DAT_00047154)(0x2f);
    if (*_DAT_00047158 == '\x01') {
      (*(code *)*_DAT_0004715c)(2,&uStack_20);
    }
    iVar10 = FUN_00116896(*(undefined1 *)(iVar4 + 0x16));
    if ((cVar1 == 'E') && (*_DAT_00047160 != 0)) {
      uVar7 = FUN_0010c232(iVar12,iVar10,2);
      *(undefined1 *)(iVar12 * 0x7c + *_DAT_00047124 + 0x70) = uVar7;
    }
    iVar6 = _DAT_00047164;
    uVar9 = (uint)*(byte *)(iVar12 * 0x7c + *_DAT_00047124 + 0x70) + iVar10 & 0xff;
    if (((int)(0xff - uVar9) < iVar14) ||
       ((1 < *(byte *)(iVar12 * 0xe8 + *_DAT_0004712c + 0xb8) &&
        ((*(ushort *)(_DAT_00047164 + 4) < uVar9 ||
         ((int)(*(ushort *)(_DAT_00047164 + 4) - uVar9) < iVar14)))))) {
      *(byte *)(iVar4 + 0x16) = *(byte *)(iVar4 + 0x16) | 0x10;
      if (*(byte *)(iVar4 + 0x15) < 2) {
        uVar13 = 0x10;
      }
      else {
        uVar13 = 0x40;
      }
      if (*(byte *)(iVar4 + 0x15) < 3) {
        uVar11 = FUN_0010b438(cVar3,0xff,0);
        FUN_0010b314(iVar12,0x46,*_DAT_0004713c,uVar13,uVar11);
      }
      else {
        uVar11 = FUN_0010b438(cVar3,*(undefined2 *)(iVar6 + 4),0);
        FUN_0010b314(iVar12,0x46,*_DAT_0004713c,uVar13,uVar11);
      }
    }
    (*(code *)*_DAT_00047168)(0x1a,0xe,1);
    uVar13 = 1;
  }
  if (iStack_1c != iVar8) {
    func_0x00055410();
  }
  return uVar13;
}
