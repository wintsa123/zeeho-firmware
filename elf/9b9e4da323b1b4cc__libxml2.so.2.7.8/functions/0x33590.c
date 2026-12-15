// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_000335b8、LAB_00033700，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00033590
// 地址：0x33590
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int FUN_00033590(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  bool bVar6;

  iVar1 = 0;
  do {
    while( true ) {
      while( true ) {
        while( true ) {
          if (param_2 <= iVar1) {
            return iVar1;
          }
          uVar2 = (uint)*(byte *)(param_1 + iVar1);
          if (*(char *)(param_1 + iVar1) < '\0') break;
          if (((uVar2 < 0x20) && (uVar2 != 0xd)) && (1 < uVar2 - 9)) goto LAB_000335b8;
          iVar1 = iVar1 + 1;
        }
        if ((uVar2 & 0xe0) != 0xc0) break;
        if (param_2 <= iVar1 + 1) {
          return iVar1;
        }
        uVar3 = (uint)*(byte *)(param_1 + iVar1 + 1);
        if (((uVar3 & 0xc0) != 0x80) ||
           (((uVar2 = (uVar2 & 0x1f) << 6 | uVar3 & 0x3f, 1 < uVar2 - 9 && (uVar2 != 0xd)) &&
            (uVar2 < 0x20)))) goto LAB_000335b8;
        iVar1 = iVar1 + 2;
      }
      if ((uVar2 & 0xf0) == 0xe0) break;
      if ((uVar2 & 0xf8) != 0xf0) goto LAB_000335b8;
      if (param_2 <= iVar1 + 3) {
        return iVar1;
      }
      iVar5 = param_1 + iVar1;
      if ((((*(byte *)(iVar5 + 1) & 0xc0) != 0x80) || ((*(byte *)(iVar5 + 2) & 0xc0) != 0x80)) ||
         ((*(byte *)(iVar5 + 3) & 0xc0) != 0x80)) goto LAB_000335b8;
      uVar2 = (*(byte *)(iVar5 + 2) & 0x3f) << 6 |
              (uVar2 & 7) << 0x12 | *(byte *)(iVar5 + 3) & 0x3f |
              (*(byte *)(iVar5 + 1) & 0x3f) << 0xc;
      if (uVar2 < 0x100) {
        if ((uVar2 - 9 < 2) || (uVar2 == 0xd)) {
LAB_00033700:
          bVar6 = false;
        }
        else if (uVar2 < 0x20) {
          bVar6 = true;
        }
        else {
          bVar6 = false;
        }
      }
      else {
        if ((uVar2 - 0x100 < 0xd700) || (uVar2 - 0xe000 < 0x1ffe)) goto LAB_00033700;
        bVar6 = 0xfffff < uVar2 - 0x10000;
      }
      if (bVar6) goto LAB_000335b8;
      iVar1 = iVar1 + 4;
    }
    if (param_2 <= iVar1 + 2) {
      return iVar1;
    }
    uVar3 = (uint)*(byte *)(param_1 + iVar1 + 1);
    if (((uVar3 & 0xc0) != 0x80) ||
       (uVar4 = (uint)*(byte *)(param_1 + iVar1 + 2), (uVar4 & 0xc0) != 0x80)) goto LAB_000335b8;
    uVar2 = (uVar3 & 0x3f) << 6 | uVar4 & 0x3f | (uVar2 & 0xf) << 0xc;
    if (uVar2 < 0x100) {
      if ((uVar2 - 9 < 2) || (uVar2 == 0xd)) {
LAB_00033664:
        bVar6 = false;
      }
      else if (uVar2 < 0x20) {
        bVar6 = true;
      }
      else {
        bVar6 = false;
      }
    }
    else {
      if (uVar2 - 0x100 < 0xd700) goto LAB_00033664;
      bVar6 = 0x1ffd < uVar2 - 0xe000;
    }
    if (bVar6) {
LAB_000335b8:
      return -iVar1;
    }
    iVar1 = iVar1 + 3;
  } while( true );
}
