// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_000199c4、LAB_00019a08，按多分支选择处理路径，包含循环遍历，读写参数对象字段。
// 名称：FUN_000199a8
// 地址：0x199a8
// 组件：libexpat.so.1.6.0
// 反编译器：Ghidra 12.2

void FUN_000199a8(int param_1,uint param_2,int param_3,int param_4)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  byte *pbVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;

  uVar9 = 0;
  uVar4 = (uint)*(byte *)(param_2 + 3);
  iVar7 = 1;
  uVar8 = (uint)*(byte *)(param_2 + 2);
  pbVar5 = (byte *)(param_2 + 2);
  iVar3 = 0;
LAB_000199c4:
  pbVar6 = pbVar5;
  if (uVar4 != 0) goto LAB_00019a08;
  do {
    uVar4 = 0;
    bVar1 = *(byte *)(param_1 + uVar8 + 0x4c);
    param_2 = bVar1 - 3;
    switch(bVar1) {
    case 3:
      if (iVar3 < param_3) {
        param_2 = param_4 + iVar3 * 0x10;
        pbVar5 = pbVar6 + 2;
        *(undefined1 *)(param_2 + 0xc) = 0;
        uVar4 = (uint)pbVar6[3];
        uVar8 = (uint)*pbVar5;
        goto LAB_000199c4;
      }
      break;
    case 5:
    case 0x16:
    case 0x18:
    case 0x1d:
      goto switchD_000199d4_caseD_5;
    case 6:
      goto switchD_000199d4_caseD_6;
    case 7:
switchD_000199d4_caseD_7:
      if (iVar7 == 0) {
        if (iVar3 < param_3) {
          param_2 = iVar3 * 0x10;
          uVar4 = param_4 + param_2;
        }
        iVar7 = 1;
        if (iVar3 < param_3) {
          *(byte **)(param_4 + param_2) = pbVar6;
          *(undefined1 *)(uVar4 + 0xc) = 1;
        }
      }
      uVar4 = (uint)pbVar6[5];
      pbVar5 = pbVar6 + 4;
      uVar8 = (uint)*pbVar5;
      goto LAB_000199c4;
    case 9:
    case 10:
      if (iVar7 == 1) {
LAB_00019b5c:
        uVar4 = (uint)pbVar6[3];
        iVar7 = 0;
        uVar8 = (uint)pbVar6[2];
        pbVar5 = pbVar6 + 2;
        goto LAB_000199c4;
      }
      param_2 = 0;
      if (iVar3 < param_3 && iVar7 == 2) {
        param_2 = param_4 + iVar3 * 0x10;
        iVar7 = 2;
        *(undefined1 *)(param_2 + 0xc) = 0;
        uVar4 = (uint)pbVar6[3];
        uVar8 = (uint)pbVar6[2];
        pbVar5 = pbVar6 + 2;
        goto LAB_000199c4;
      }
      break;
    case 0xb:
    case 0x11:
      if (iVar7 != 2) {
        return;
      }
      break;
    case 0xc:
      if (iVar7 == 2) {
        if (uVar9 != 0xc) {
          bVar1 = pbVar6[3];
          pbVar6 = pbVar6 + 2;
          bVar2 = *pbVar6;
          goto LAB_00019a04;
        }
LAB_00019b72:
        iVar7 = 0;
        if (iVar3 < param_3) {
          param_2 = param_4 + iVar3 * 0x10;
        }
        if (iVar3 < param_3) {
          *(byte **)(param_2 + 8) = pbVar6;
        }
        pbVar5 = pbVar6 + 2;
        uVar4 = (uint)pbVar6[3];
        uVar8 = (uint)*pbVar5;
        iVar3 = iVar3 + 1;
      }
      else if (iVar3 < param_3) {
        uVar9 = 0xc;
LAB_00019bac:
        pbVar5 = pbVar6 + 2;
        param_2 = param_4 + iVar3 * 0x10;
        *(byte **)(param_2 + 4) = pbVar5;
        iVar7 = 2;
        uVar4 = (uint)pbVar6[3];
        uVar8 = (uint)pbVar6[2];
      }
      else {
        uVar4 = (uint)pbVar6[3];
        iVar7 = 2;
        uVar8 = (uint)pbVar6[2];
        uVar9 = 0xc;
        pbVar5 = pbVar6 + 2;
      }
      goto LAB_000199c4;
    case 0xd:
      if (iVar7 != 2) {
        if (iVar3 < param_3) {
          uVar9 = 0xd;
          goto LAB_00019bac;
        }
        uVar4 = (uint)pbVar6[3];
        iVar7 = 2;
        uVar8 = (uint)pbVar6[2];
        uVar9 = 0xd;
        pbVar5 = pbVar6 + 2;
        goto LAB_000199c4;
      }
      if (uVar9 == 0xd) goto LAB_00019b72;
      break;
    case 0x15:
      if (iVar7 == 1) goto LAB_00019b5c;
      param_2 = 0;
      if (iVar3 < param_3 && iVar7 == 2) {
        iVar7 = param_4 + iVar3 * 0x10;
        if (*(char *)(iVar7 + 0xc) == '\0') {
          uVar4 = (uint)pbVar6[3];
          iVar7 = 2;
          uVar8 = (uint)pbVar6[2];
          pbVar5 = pbVar6 + 2;
          param_2 = 0;
          goto LAB_000199c4;
        }
        param_2 = (uint)(uVar8 != 0x20);
        if (*(byte **)(iVar7 + 4) == pbVar6) {
          param_2 = 1;
        }
        if (param_2 == 0) {
          uVar4 = (uint)pbVar6[3];
          if (uVar4 != 0) {
            uVar8 = (uint)pbVar6[2];
            if (uVar4 < 0xe0) {
              if (uVar4 < 0xdc) {
                param_2 = uVar4 + 0x28 & 0xff;
                if (3 < param_2) goto LAB_00019c14;
              }
              else {
                param_2 = 8;
LAB_00019c0e:
                if (uVar9 == param_2) goto LAB_00019be6;
              }
            }
            else if (uVar4 == 0xff) {
              if (1 < uVar8 - 0xfe) {
                pbVar6 = pbVar6 + 2;
                iVar7 = 2;
                goto LAB_00019a42;
              }
              goto LAB_00019c0e;
            }
LAB_00019c14:
            pbVar5 = pbVar6 + 2;
            iVar7 = 2;
            goto LAB_000199c4;
          }
          uVar8 = (uint)pbVar6[2];
          if (uVar8 != 0x20) {
            param_2 = (uint)*(byte *)(param_1 + uVar8 + 0x4c);
            goto LAB_00019c0e;
          }
        }
LAB_00019be6:
        *(undefined1 *)(iVar7 + 0xc) = 0;
        iVar7 = 2;
        uVar4 = (uint)pbVar6[3];
        uVar8 = (uint)pbVar6[2];
        pbVar5 = pbVar6 + 2;
        goto LAB_000199c4;
      }
    }
    while( true ) {
      bVar1 = pbVar6[3];
      pbVar6 = pbVar6 + 2;
      bVar2 = *pbVar6;
LAB_00019a04:
      uVar8 = (uint)bVar2;
      uVar4 = (uint)bVar1;
      if (uVar4 == 0) break;
LAB_00019a08:
      if (uVar4 < 0xe0) {
        if (uVar4 < 0xdc) {
          uVar4 = uVar4 + 0x28 & 0xff;
          if (3 < uVar4) goto switchD_000199d4_caseD_5;
          goto switchD_000199d4_caseD_7;
        }
      }
      else {
        if (uVar4 != 0xff) goto switchD_000199d4_caseD_5;
LAB_00019a42:
        if (1 < uVar8 - 0xfe) {
switchD_000199d4_caseD_5:
          if (iVar7 == 0) {
            if (iVar3 < param_3) {
              param_2 = iVar3 * 0x10;
              uVar4 = param_4 + param_2;
            }
            else {
              uVar4 = (uint)pbVar6[3];
            }
            if (iVar3 < param_3) {
              *(byte **)(param_4 + param_2) = pbVar6;
              *(undefined1 *)(uVar4 + 0xc) = 1;
              uVar4 = (uint)pbVar6[3];
            }
            pbVar5 = pbVar6 + 2;
            iVar7 = 1;
            uVar8 = (uint)*pbVar5;
            goto LAB_000199c4;
          }
        }
      }
    }
  } while( true );
switchD_000199d4_caseD_6:
  if (iVar7 == 0) {
    if (iVar3 < param_3) {
      param_2 = iVar3 * 0x10;
      uVar4 = param_4 + param_2;
    }
    iVar7 = 1;
    if (iVar3 < param_3) {
      *(byte **)(param_4 + param_2) = pbVar6;
      *(undefined1 *)(uVar4 + 0xc) = 1;
    }
  }
  uVar4 = (uint)pbVar6[4];
  pbVar5 = pbVar6 + 3;
  uVar8 = (uint)*pbVar5;
  goto LAB_000199c4;
}
