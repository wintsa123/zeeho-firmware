// 功能：内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT、nl_dump，使用字符串 "%d"，并访问全局量 LAB_0002fddc，根据条件分支处理。
// 名称：FUN_0002fdb8
// 地址：0x2fdb8
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void FUN_0002fdb8(undefined4 param_1,int param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  uint *local_34;

  iVar11 = 0;
  uVar9 = 0xffffffff;
  iVar12 = 0;
  uVar8 = 0xffffffff;
  local_34 = (uint *)(param_2 + -4);
LAB_0002fddc:
  do {
    uVar7 = 0xffffffff;
    local_34 = local_34 + 1;
    uVar10 = *local_34;
LAB_0002fdec:
    if ((int)uVar7 < 0x20) {
      do {
        if (uVar7 == 0xffffffff) {
          bVar2 = (byte)uVar10;
          bVar3 = (byte)(uVar10 >> 8);
          bVar4 = (byte)(uVar10 >> 0x10);
          bVar1 = (byte)(uVar10 >> 0x18);
          iVar6 = LZCOUNT((uint)(byte)((((((((bVar2 & 1) << 1 | bVar2 >> 1 & 1) << 1 |
                                           bVar2 >> 2 & 1) << 1 | bVar2 >> 3 & 1) << 1 |
                                         bVar2 >> 4 & 1) << 1 | bVar2 >> 5 & 1) << 1 |
                                       bVar2 >> 6 & 1) << 1 | bVar2 >> 7) << 0x18 |
                          (uint)(byte)((((((((bVar3 & 1) << 1 | bVar3 >> 1 & 1) << 1 |
                                           bVar3 >> 2 & 1) << 1 | bVar3 >> 3 & 1) << 1 |
                                         bVar3 >> 4 & 1) << 1 | bVar3 >> 5 & 1) << 1 |
                                       bVar3 >> 6 & 1) << 1 | bVar3 >> 7) << 0x10 |
                          (uint)(byte)((((((((bVar4 & 1) << 1 | bVar4 >> 1 & 1) << 1 |
                                           bVar4 >> 2 & 1) << 1 | bVar4 >> 3 & 1) << 1 |
                                         bVar4 >> 4 & 1) << 1 | bVar4 >> 5 & 1) << 1 |
                                       bVar4 >> 6 & 1) << 1 | bVar4 >> 7) << 8 |
                          (uint)(byte)((((((((bVar1 & 1) << 1 | bVar1 >> 1 & 1) << 1 |
                                           bVar1 >> 2 & 1) << 1 | bVar1 >> 3 & 1) << 1 |
                                         bVar1 >> 4 & 1) << 1 | bVar1 >> 5 & 1) << 1 |
                                       bVar1 >> 6 & 1) << 1 | bVar1 >> 7));
          if (uVar10 == 0) {
            iVar6 = -1;
          }
          uVar7 = iVar6 + 1;
          if (uVar7 == 0) break;
        }
        else {
          uVar5 = uVar10 >> (uVar7 & 0xff);
          bVar2 = (byte)uVar5;
          bVar3 = (byte)(uVar5 >> 8);
          bVar4 = (byte)(uVar5 >> 0x10);
          bVar1 = (byte)(uVar5 >> 0x18);
          iVar6 = LZCOUNT((uint)(byte)((((((((bVar2 & 1) << 1 | bVar2 >> 1 & 1) << 1 |
                                           bVar2 >> 2 & 1) << 1 | bVar2 >> 3 & 1) << 1 |
                                         bVar2 >> 4 & 1) << 1 | bVar2 >> 5 & 1) << 1 |
                                       bVar2 >> 6 & 1) << 1 | bVar2 >> 7) << 0x18 |
                          (uint)(byte)((((((((bVar3 & 1) << 1 | bVar3 >> 1 & 1) << 1 |
                                           bVar3 >> 2 & 1) << 1 | bVar3 >> 3 & 1) << 1 |
                                         bVar3 >> 4 & 1) << 1 | bVar3 >> 5 & 1) << 1 |
                                       bVar3 >> 6 & 1) << 1 | bVar3 >> 7) << 0x10 |
                          (uint)(byte)((((((((bVar4 & 1) << 1 | bVar4 >> 1 & 1) << 1 |
                                           bVar4 >> 2 & 1) << 1 | bVar4 >> 3 & 1) << 1 |
                                         bVar4 >> 4 & 1) << 1 | bVar4 >> 5 & 1) << 1 |
                                       bVar4 >> 6 & 1) << 1 | bVar4 >> 7) << 8 |
                          (uint)(byte)((((((((bVar1 & 1) << 1 | bVar1 >> 1 & 1) << 1 |
                                           bVar1 >> 2 & 1) << 1 | bVar1 >> 3 & 1) << 1 |
                                         bVar1 >> 4 & 1) << 1 | bVar1 >> 5 & 1) << 1 |
                                       bVar1 >> 6 & 1) << 1 | bVar1 >> 7));
          if (uVar5 == 0) {
            iVar6 = -1;
          }
          if (iVar6 + 1 == 0) break;
          uVar7 = uVar7 + iVar6 + 1;
        }
        if (-1 < (int)(uVar8 & uVar9)) {
          if ((uVar7 - 2) + iVar12 * 0x20 == uVar9) goto code_r0x0002fe1a;
          if (uVar8 != 0xffffffff) {
            iVar11 = iVar11 + 1;
            nl_dump(param_1," %d",uVar8);
            if (uVar8 != uVar9) {
              nl_dump(param_1,&DAT_00052850,uVar9);
            }
          }
        }
        uVar8 = (uVar7 - 1) + iVar12 * 0x20;
        uVar9 = uVar8;
        if (0x1f < (int)uVar7) break;
      } while( true );
    }
    if (uVar8 != 0xffffffff) {
      iVar11 = iVar11 + 1;
      if (iVar12 != 0x7f) {
        iVar12 = iVar12 + 1;
        goto LAB_0002fddc;
      }
      nl_dump(param_1," %d",uVar8);
      if (uVar8 != uVar9) {
        nl_dump(param_1,&DAT_00052850,uVar9);
      }
    }
    iVar12 = iVar12 + 1;
    if (iVar12 == 0x80) {
      if (iVar11 == 0) {
        nl_dump(param_1,&UNK_00052854);
        return;
      }
      return;
    }
  } while( true );
code_r0x0002fe1a:
  uVar9 = uVar9 + 1;
  goto LAB_0002fdec;
}
