// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_00036a24、LAB_00036a08，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00036874
// 地址：0x36874
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int FUN_00036874(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  bool bVar6;
  bool bVar7;

  if (param_2 < 1) {
    return 0;
  }
  iVar1 = 0;
  do {
    uVar2 = (uint)*(byte *)(param_1 + iVar1);
    if ((int)(uVar2 << 0x18) < 0) {
      if ((uVar2 & 0xe0) == 0xc0) {
        if (param_2 <= iVar1 + 1) {
LAB_00036a24:
          if (param_3 == 0) {
            return iVar1;
          }
LAB_00036a08:
          return -iVar1;
        }
        uVar3 = (uint)*(byte *)(param_1 + iVar1 + 1);
        if (((uVar3 & 0xc0) != 0x80) ||
           (uVar2 = (uVar2 & 0x1f) << 6 | uVar3 & 0x3f,
           1 < uVar2 - 9 && (uVar2 < 0x20 && uVar2 != 0xd))) goto LAB_00036a08;
        iVar1 = iVar1 + 2;
      }
      else if ((uVar2 & 0xf0) == 0xe0) {
        if (param_2 <= iVar1 + 2) goto LAB_00036a24;
        uVar3 = (uint)*(byte *)(param_1 + iVar1 + 1);
        if (((uVar3 & 0xc0) != 0x80) ||
           (uVar4 = (uint)*(byte *)(param_1 + iVar1 + 2), (uVar4 & 0xc0) != 0x80))
        goto LAB_00036a08;
        uVar2 = (uVar2 & 0xf) << 0xc | uVar4 & 0x3f | (uVar3 & 0x3f) << 6;
        if (uVar2 < 0x100) {
          bVar6 = uVar2 < 0x20 && uVar2 != 0xd;
          if (uVar2 - 9 < 2) {
            bVar6 = false;
          }
        }
        else {
          uVar3 = uVar2 - 0x100;
          bVar6 = 0xd6fe < uVar3;
          bVar7 = uVar3 == 0xd6ff;
          if (0xd6ff < uVar3) {
            bVar6 = 0x1ffc < uVar2 - 0xe000;
            bVar7 = uVar2 - 0xe000 == 0x1ffd;
          }
          bVar6 = bVar6 && !bVar7;
        }
        if (bVar6) goto LAB_00036a08;
        iVar1 = iVar1 + 3;
      }
      else {
        if ((uVar2 & 0xf8) != 0xf0) goto LAB_00036a08;
        if (param_2 <= iVar1 + 3) goto LAB_00036a24;
        iVar5 = param_1 + iVar1;
        if ((((*(byte *)(iVar5 + 1) & 0xc0) != 0x80) || ((*(byte *)(iVar5 + 2) & 0xc0) != 0x80)) ||
           ((*(byte *)(iVar5 + 3) & 0xc0) != 0x80)) goto LAB_00036a08;
        uVar2 = (uVar2 & 7) << 0x12 | *(byte *)(iVar5 + 3) & 0x3f |
                (*(byte *)(iVar5 + 1) & 0x3f) << 0xc | (*(byte *)(iVar5 + 2) & 0x3f) << 6;
        if (uVar2 < 0x100) {
          if (1 < uVar2 - 9 && (uVar2 < 0x20 && uVar2 != 0xd)) goto LAB_00036a08;
        }
        else {
          uVar3 = uVar2 - 0x100;
          bVar7 = 0xd6fe < uVar3;
          bVar6 = uVar3 == 0xd6ff;
          if (0xd6ff < uVar3) {
            bVar7 = 0x1ffc < uVar2 - 0xe000;
            bVar6 = uVar2 - 0xe000 == 0x1ffd;
          }
          if ((bVar7 && !bVar6) && (0xfffff < uVar2 - 0x10000)) goto LAB_00036a08;
        }
        iVar1 = iVar1 + 4;
      }
    }
    else {
      if (uVar2 < 0x20) {
        bVar6 = 0xc < uVar2;
        if (uVar2 != 0xd) {
          bVar6 = uVar2 != 9;
        }
        if (bVar6 && (uVar2 != 0xd && uVar2 != 10)) goto LAB_00036a08;
      }
      iVar1 = iVar1 + 1;
    }
    if (param_2 <= iVar1) {
      return iVar1;
    }
  } while( true );
}
