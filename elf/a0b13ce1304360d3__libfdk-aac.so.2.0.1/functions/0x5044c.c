// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 UNK_000bb2a8，按多分支选择处理路径，包含循环遍历，读写参数对象字段。
// 名称：FUN_0005044c
// 地址：0x5044c
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0005044c(int param_1,uint param_2,uint param_3,uint *param_4)

{
  byte bVar1;
  char cVar2;
  char cVar3;
  short sVar4;
  undefined2 uVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  uint uVar12;
  int iVar13;

  if (param_2 < 0xd) {
    uVar5 = (undefined2)(param_3 >> 0x10);
    cVar2 = (char)param_3;
    switch(param_2) {
    case 0:
      if (1 < param_3) {
        return 0xfffff835;
      }
      bVar1 = *(byte *)(param_1 + 0x24);
      *(char *)(param_1 + 0x24) = cVar2;
      uVar7 = (uint)((uint)bVar1 != (param_3 & 0xff));
      break;
    default:
      goto switchD_00050452_caseD_1;
    case 2:
      if (0x3f000000 < param_3 + 0x3f000000) {
        return 0xfffff835;
      }
      uVar7 = *(uint *)(param_1 + 0x28);
      if (-0xa000001 < (int)param_3) {
        param_3 = 0xf6000000;
      }
      *(uint *)(param_1 + 0x28) = param_3;
      uVar7 = (uint)(uVar7 != param_3);
      break;
    case 3:
      if (9 < param_3 + 1) {
        return 0xfffff835;
      }
      if (param_3 == 0xffffffff) {
        cVar2 = *(char *)(param_1 + 0x4c);
        *(undefined1 *)(param_1 + 0x4c) = 0;
        uVar7 = (uint)(cVar2 != '\0');
      }
      else {
        cVar2 = *(char *)(param_1 + 0x4c);
        if (param_3 == 0) {
          cVar3 = *(char *)(param_1 + 0x4d);
          *(undefined1 *)(param_1 + 0x4d) = 0;
          *(undefined1 *)(param_1 + 0x4c) = 1;
          uVar7 = (uint)(cVar3 != '\0' || cVar2 != '\x01');
        }
        else {
          cVar3 = *(char *)(param_1 + 0x4d);
          *(undefined1 *)(param_1 + 0x4c) = 1;
          *(undefined1 *)(param_1 + 0x4d) = 1;
          uVar7 = (uint)(cVar3 != '\x01' || cVar2 != '\x01');
          if (*(int *)(param_1 + 0x50) != 0) {
            uVar7 = 1;
          }
          cVar2 = *(char *)(param_1 + 0x6d);
          *(undefined1 *)(param_1 + 0x6d) = 1;
          if (cVar2 != '\x01') {
            uVar7 = 1;
          }
          uVar12 = *(uint *)(param_1 + 0x70);
          *(uint *)(param_1 + 0x70) = param_3;
          if (uVar12 != param_3) {
            uVar7 = 1;
          }
          *(undefined4 *)(param_1 + 0x50) = 0;
          if (param_3 - 1 < 6) {
            piVar11 = (int *)(&UNK_000bb2a8 + (param_3 - 1) * 0x14);
            piVar9 = (int *)(param_1 + 0x74);
            do {
              piVar11 = piVar11 + 1;
              iVar8 = *piVar11;
              iVar13 = *piVar9;
              piVar10 = piVar9 + 1;
              *piVar9 = iVar8;
              if (iVar8 != iVar13) {
                uVar7 = 1;
              }
              piVar9 = piVar10;
            } while ((int *)(param_1 + 0x88) != piVar10);
            cVar2 = *(char *)(param_1 + 0x6c);
            *(undefined1 *)(param_1 + 0x6c) = 6;
            if (cVar2 != '\x06') {
              uVar7 = 1;
            }
          }
          else {
            cVar2 = *(char *)(param_1 + 0x6c);
            *(undefined1 *)(param_1 + 0x6c) = 1;
            if (cVar2 != '\x01') {
              uVar7 = 1;
            }
          }
        }
      }
      break;
    case 5:
      if (2 < param_3) {
        return 0xfffff835;
      }
      uVar7 = *(uint *)(param_1 + 0x30);
      *(uint *)(param_1 + 0x30) = param_3;
      uVar7 = (uint)(uVar7 != param_3);
      break;
    case 6:
      iVar8 = *(int *)(param_1 + 8);
      *(undefined4 *)(param_1 + 8) = 0;
      uVar7 = (uint)(iVar8 != 0);
      if ((int)param_3 < 0) {
        cVar2 = *(char *)(param_1 + 0xc);
        *(undefined1 *)(param_1 + 0xc) = 0;
        if (cVar2 != '\0') {
          uVar7 = 1;
        }
      }
      else {
        bVar1 = *(byte *)(param_1 + 0xd);
        if (*(char *)(param_1 + 0xc) != '\x01') {
          uVar7 = 1;
        }
        *(char *)(param_1 + 0xd) = cVar2;
        if ((uint)bVar1 != (param_3 & 0xff)) {
          uVar7 = 1;
        }
        *(undefined1 *)(param_1 + 0xc) = 1;
      }
      break;
    case 7:
      if (0x3e < param_3 - 1) {
        return 0xfffff835;
      }
      iVar8 = *(int *)(param_1 + 8);
      bVar1 = *(byte *)(param_1 + 0x1c);
      *(char *)(param_1 + 0x1c) = cVar2;
      *(undefined4 *)(param_1 + 8) = 1;
      uVar7 = (uint)((uint)bVar1 != (param_3 & 0xff) || iVar8 != 1);
      break;
    case 8:
      if (7 < param_3 - 1) {
        return 0xfffff835;
      }
      iVar8 = *(int *)(param_1 + 8);
      bVar1 = *(byte *)(param_1 + 0x1d);
      *(char *)(param_1 + 0x1d) = cVar2;
      *(undefined4 *)(param_1 + 8) = 2;
      uVar7 = (uint)((uint)bVar1 != (param_3 & 0xff) || iVar8 != 2);
      break;
    case 9:
      if ((int)param_3 < 0) {
        return 0xfffff835;
      }
      cVar3 = *(char *)(param_1 + 4);
      *(char *)(param_1 + 4) = cVar2;
      uVar7 = (uint)(cVar3 != cVar2);
      break;
    case 10:
      if ((int)param_3 < 0) {
        return 0xfffff835;
      }
      uVar7 = *(uint *)(param_1 + 0x20);
      *(uint *)(param_1 + 0x20) = param_3;
      uVar7 = (uint)(uVar7 != param_3);
      break;
    case 0xb:
      if (0x40000000 < param_3) {
        return 0xfffff835;
      }
      sVar4 = *(short *)(param_1 + 0x22c);
      *(undefined2 *)(param_1 + 0x22c) = uVar5;
      uVar7 = (uint)((int)sVar4 != (int)param_3 >> 0x10);
      break;
    case 0xc:
      if (0x40000000 < param_3) {
        return 0xfffff835;
      }
      sVar4 = *(short *)(param_1 + 0x22e);
      *(undefined2 *)(param_1 + 0x22e) = uVar5;
      uVar7 = 0;
      if ((int)sVar4 != (int)param_3 >> 0x10) {
        uVar7 = 1;
      }
    }
    uVar6 = 0;
    if (param_4 != (uint *)0x0) {
      uVar6 = 0;
      *param_4 = *param_4 | uVar7;
    }
  }
  else {
switchD_00050452_caseD_1:
    uVar6 = 0xfffff834;
  }
  return uVar6;
}
