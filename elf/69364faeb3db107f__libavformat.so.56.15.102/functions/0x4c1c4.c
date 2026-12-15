// 功能：内部函数：作为内部辅助例程执行数据处理；调用 avio_read、avio_seek、avio_feof、avio_skip、SBORROW4，使用字符串 "time"，并访问全局量 LAB_0004c308，按多分支选择处理路径。
// 名称：FUN_0004c1c4
// 地址：0x4c1c4
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

uint FUN_0004c1c4(int param_1,undefined4 param_2,undefined4 param_3)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  uint *puVar6;
  uint *puVar7;
  uint uVar8;
  uint *puVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  bool bVar14;
  bool bVar15;
  undefined8 uVar16;
  ushort local_430;
  ushort local_42e;
  ushort local_42c;
  undefined1 local_42a;
  byte local_429;
  uint local_428;
  ushort local_424;
  short local_422;

  iVar2 = avio_read(param_2,&local_430,4);
  if (iVar2 == 4) {
    uVar12 = (uint)local_42e;
    uVar11 = (uint)local_430;
    if (5 < uVar12) {
LAB_0004c308:
      uVar16 = avio_seek(param_2,1,0,0,1);
      *(undefined8 *)(param_1 + 0x480) = uVar16;
      return 0xffff;
    }
    if (uVar11 != 0) {
LAB_0004c216:
      do {
        uVar16 = avio_feof(param_2);
        uVar5 = (undefined4)((ulonglong)uVar16 >> 0x20);
        if ((int)uVar16 != 0) {
          uVar12 = 0xfffe;
          goto LAB_0004c4b6;
        }
        uVar16 = avio_read(param_2,&local_42c,4);
        bVar1 = local_429;
        uVar5 = (undefined4)((ulonglong)uVar16 >> 0x20);
        if ((int)uVar16 != 4) {
LAB_0004c4b2:
          uVar12 = 0xffff;
LAB_0004c4b6:
          uVar16 = avio_seek(param_2,uVar5,0,0,1);
          *(undefined8 *)(param_1 + 0x480) = uVar16;
          return uVar12;
        }
        uVar13 = (uint)local_42c;
        uVar11 = (uVar11 - 4) - uVar13;
        if ((int)uVar11 < 0) goto LAB_0004c4b2;
        switch(local_42a) {
        case 0:
        case 1:
        case 4:
        case 6:
        case 7:
        case 9:
        case 10:
        case 0xb:
        case 0xd:
        case 0xe:
        case 0x10:
        case 0x12:
        case 0x13:
        case 0x14:
        case 0x15:
          avio_skip(param_2,uVar5,uVar13,0);
          goto joined_r0x0004c57e;
        case 2:
          if ((uVar13 != 6 || local_429 != 0) ||
             (iVar2 = avio_read(param_2,&local_428,6), iVar2 != 6)) goto LAB_0004c308;
          *(ulonglong *)(param_1 + 8) = (ulonglong)local_428 * (ulonglong)local_424;
          break;
        case 3:
          bVar15 = local_429 != 0;
          bVar14 = local_429 == 1;
          if (local_429 < 2) {
            bVar15 = 3 < uVar13 - 6;
            bVar14 = uVar13 - 6 == 4;
          }
          if ((bVar15 && !bVar14) || (uVar3 = avio_read(param_2,&local_428,uVar13), uVar13 != uVar3)
             ) goto LAB_0004c308;
          uVar13 = local_428 >> 0x10;
          *(uint *)(param_1 + 0x438) = (uint)local_424;
          iVar2 = (1 - ((int)(uVar13 << 0x1e) >> 0x1f)) * 8;
          *(uint *)(param_1 + 0x434) = (uVar13 & 1) + 1;
          *(int *)(param_1 + 0x430) = iVar2;
          if ((bVar1 != 1) || (-1 < (int)(uVar13 << 0x1d))) {
            if (iVar2 == 0x10) {
              *(undefined4 *)(param_1 + 0x43c) = 0x10000;
            }
            else {
              *(undefined4 *)(param_1 + 0x43c) = 0x10005;
            }
            break;
          }
          *(char **)(param_1 + 0x43c) = "time";
joined_r0x0004c57e:
          if ((int)uVar11 < 1) goto LAB_0004c292;
          goto LAB_0004c216;
        case 5:
          bVar15 = 1 < local_429;
          bVar14 = local_429 == 2;
          if (local_429 < 3) {
            bVar15 = 3 < uVar13 - 4;
            bVar14 = uVar13 - 4 == 4;
          }
          if (bVar15 && !bVar14) goto LAB_0004c308;
          bVar14 = uVar13 == 7;
          if (uVar13 < 8) {
            bVar14 = local_429 == 2;
          }
          if ((bVar14) || (uVar3 = avio_read(param_2,&local_428,uVar13), uVar13 != uVar3))
          goto LAB_0004c308;
          iVar2 = *(int *)(param_1 + 0x14);
          bVar14 = iVar2 != (local_428 & 0xffff) * 8;
          if (bVar14) {
            *(uint *)(param_1 + 0x14) = (local_428 & 0xffff) << 3;
            iVar2 = *(int *)(param_1 + 0x42c);
          }
          iVar10 = (local_428 >> 0x10) * 8;
          if (bVar14) {
            *(int *)(param_1 + 0x42c) = iVar2 + 1;
          }
          if (iVar10 != *(int *)(param_1 + 0x18)) {
            *(int *)(param_1 + 0x18) = iVar10;
            *(int *)(param_1 + 0x42c) = *(int *)(param_1 + 0x42c) + 1;
          }
          if ((bVar1 == 2) && (local_422 != 0)) {
            *(undefined4 *)(param_1 + 0x10) = 0x10;
          }
          else {
            *(undefined4 *)(param_1 + 0x10) = 8;
          }
          break;
        case 8:
          uVar16 = avio_seek(param_2,1,0,0,1);
          *(undefined8 *)(param_1 + 0x450) = uVar16;
          *(uint *)(param_1 + 0x458) = uVar13;
          avio_skip(param_2,(int)uVar16,uVar13,0);
          break;
        case 0xc:
          if (0x300 < uVar13 - 4) goto LAB_0004c308;
          uVar3 = avio_read(param_2,&local_428,uVar13);
          if (uVar13 != uVar3) goto LAB_0004c308;
          uVar8 = local_428 & 0xffff;
          iVar10 = (local_428 >> 0x10) + uVar8;
          uVar4 = iVar10 - 1;
          iVar2 = iVar10 + -0x100;
          uVar3 = uVar4;
          if ((int)uVar4 < 0x100) {
            iVar2 = uVar8 - 0xff;
            uVar3 = uVar8;
          }
          if ((uVar3 != 0xff && iVar2 < 0 == SBORROW4(uVar3,0xff)) ||
             ((int)uVar13 <= (int)(((uVar4 - uVar8) + 2) * 3))) goto LAB_0004c308;
          if ((int)uVar8 <= (int)uVar4) {
            puVar6 = (uint *)(param_1 + (uVar8 + 10) * 4);
            puVar9 = &local_428;
            do {
              uVar13 = ((byte)puVar9[1] & 0x3f) << 0x12 | (*(byte *)((int)puVar9 + 5) & 0x3f) << 10
                       | (uint)(byte)(*(char *)((int)puVar9 + 6) << 2);
              puVar7 = puVar6 + 1;
              *puVar6 = uVar13 | 0xff000000 | (uVar13 & 0xc0c0c0) >> 6;
              puVar6 = puVar7;
              puVar9 = (uint *)((int)puVar9 + 3);
            } while ((uint *)(param_1 + iVar10 * 4 + 0x28) != puVar7);
          }
          *(undefined4 *)(param_1 + 0x428) = 1;
          break;
        case 0xf:
          uVar16 = avio_seek(param_2,1,0,0,1);
          *(undefined8 *)(param_1 + 0x470) = uVar16;
          *(uint *)(param_1 + 0x478) = uVar13;
          avio_skip(param_2,(int)uVar16,uVar13,0);
          break;
        case 0x11:
          uVar16 = avio_seek(param_2,1,0,0,1);
          *(undefined8 *)(param_1 + 0x460) = uVar16;
          *(uint *)(param_1 + 0x468) = uVar13;
          avio_skip(param_2,(int)((ulonglong)uVar16 >> 0x20),uVar13,0);
          break;
        default:
          uVar12 = 0xffff;
          goto LAB_0004c292;
        }
      } while (0 < (int)uVar11);
    }
LAB_0004c292:
    uVar16 = avio_seek(param_2,1,0,0,1);
    *(undefined8 *)(param_1 + 0x480) = uVar16;
    if ((uVar12 & 0xfffffffd) == 1) {
      uVar12 = FUN_0004bf6c(param_1,param_2,param_3);
    }
  }
  else {
    uVar12 = 0xffff;
  }
  return uVar12;
}
