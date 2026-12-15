// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlURIUnescapeString、xmlStrndup，操作全局量 LAB_000540ca、LAB_00054136，根据条件分支处理，包含循环遍历。
// 名称：FUN_000540b4
// 地址：0x540b4
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 FUN_000540b4(int param_1,undefined4 *param_2)

{
  byte bVar1;
  uint uVar2;
  byte *pbVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  byte *pbVar7;
  uint uVar8;
  bool bVar9;
  bool bVar10;

  pbVar3 = (byte *)*param_2;
  pbVar7 = pbVar3;
LAB_000540ca:
  bVar1 = *pbVar7;
  do {
    uVar2 = (uint)bVar1;
    if ((uVar2 & 0xffffffdf) - 0x41 < 0x1a) {
joined_r0x00054100:
      if (uVar2 == 0x25) break;
    }
    else {
      bVar10 = uVar2 != 0x2d;
      bVar9 = uVar2 - 0x2d == 1;
      if (1 < uVar2 - 0x2d) {
        bVar10 = 8 < uVar2 - 0x30;
        bVar9 = uVar2 - 0x30 == 9;
      }
      if (uVar2 == 0x7e || (uVar2 == 0x5f || (!bVar10 || bVar9))) goto joined_r0x00054100;
      if (uVar2 == 0x25) {
        if ((pbVar7[1] - 0x30 < 10) || ((pbVar7[1] & 0xffffffdf) - 0x41 < 6)) {
          if (pbVar7[2] - 0x30 < 10) break;
          if ((pbVar7[2] & 0xffffffdf) - 0x41 < 6) {
            pbVar7 = pbVar7 + 3;
            goto LAB_000540ca;
          }
        }
LAB_00054136:
        if (param_1 == 0) goto LAB_00054188;
        uVar5 = *(uint *)(param_1 + 0x24);
        if ((uVar5 & 1) != 0) {
          uVar6 = uVar2 & 0xfd;
          uVar8 = uVar2 - 0x7b;
          bVar9 = 0x5b < uVar6;
          bVar10 = uVar6 == 0x5c;
          if (!bVar10) {
            bVar9 = 1 < uVar8;
          }
          if (!bVar9 || (bVar10 || uVar8 == 2)) {
            uVar6 = 1;
          }
          if (bVar9 && (!bVar10 && uVar8 != 2)) {
            uVar6 = 0;
          }
          if (uVar2 == 0x60) {
            uVar6 = uVar6 | 1;
          }
          if (uVar6 != 0) goto joined_r0x00054100;
        }
        if (*(int *)(param_1 + 0x20) != 0) {
          (*xmlFree)(*(int *)(param_1 + 0x20));
          uVar5 = *(uint *)(param_1 + 0x24);
          pbVar3 = (byte *)*param_2;
        }
        if ((uVar5 & 2) == 0) {
          uVar4 = xmlURIUnescapeString(pbVar3,(int)pbVar7 - (int)pbVar3);
          *(undefined4 *)(param_1 + 0x20) = uVar4;
        }
        else {
          uVar4 = xmlStrndup();
          *(undefined4 *)(param_1 + 0x20) = uVar4;
        }
LAB_00054188:
        *param_2 = pbVar7;
        return 0;
      }
      uVar5 = uVar2 - 0x21 & 0xff;
      if (((0x1f < uVar5) || (-1 < (int)((0xc6004fe9U >> uVar5) << 0x1f))) &&
         ((uVar2 - 0x3d & 0xdf) != 0 && uVar2 != 0x5b)) goto LAB_00054136;
    }
    bVar1 = pbVar7[1];
    pbVar7 = pbVar7 + 1;
  } while( true );
  pbVar7 = pbVar7 + 3;
  goto LAB_000540ca;
}
