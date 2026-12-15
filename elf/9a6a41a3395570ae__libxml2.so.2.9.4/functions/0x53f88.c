// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlURIUnescapeString、xmlStrndup，操作全局量 LAB_00053f9e、LAB_00053ffa，根据条件分支处理，包含循环遍历。
// 名称：FUN_00053f88
// 地址：0x53f88
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 FUN_00053f88(int param_1,int *param_2)

{
  byte bVar1;
  uint uVar2;
  byte *pbVar3;
  undefined4 uVar4;
  uint uVar5;
  byte *pbVar6;
  uint uVar7;
  bool bVar8;
  bool bVar9;

  pbVar3 = (byte *)*param_2;
  pbVar6 = pbVar3;
LAB_00053f9e:
  bVar1 = *pbVar6;
  do {
    uVar2 = (uint)bVar1;
    if ((uVar2 & 0xffffffdf) - 0x41 < 0x1a) {
joined_r0x00053fd4:
      if (uVar2 == 0x25) break;
    }
    else {
      bVar9 = uVar2 != 0x2d;
      bVar8 = uVar2 - 0x2d == 1;
      if (1 < uVar2 - 0x2d) {
        bVar9 = 8 < uVar2 - 0x30;
        bVar8 = uVar2 - 0x30 == 9;
      }
      if (uVar2 == 0x7e || (uVar2 == 0x5f || (!bVar9 || bVar8))) goto joined_r0x00053fd4;
      if (uVar2 == 0x25) {
        if ((pbVar6[1] - 0x30 < 10) || ((pbVar6[1] & 0xffffffdf) - 0x41 < 6)) {
          if (pbVar6[2] - 0x30 < 10) break;
          if ((pbVar6[2] & 0xffffffdf) - 0x41 < 6) {
            pbVar6 = pbVar6 + 3;
            goto LAB_00053f9e;
          }
        }
LAB_00053ffa:
        if (param_1 == 0) goto LAB_00054064;
        uVar5 = *(uint *)(param_1 + 0x24);
        if ((uVar5 & 1) != 0) {
          uVar7 = uVar2 - 0x5b;
          bVar9 = 2 < uVar7;
          bVar8 = uVar7 == 3;
          if (3 < uVar7) {
            bVar9 = 1 < uVar2 - 0x7b;
            bVar8 = uVar2 - 0x7b == 2;
          }
          if (uVar2 == 0x60 || (!bVar9 || bVar8)) goto joined_r0x00053fd4;
        }
        if (*(int *)(param_1 + 0x1c) != 0) {
          (*xmlFree)(*(int *)(param_1 + 0x1c));
          uVar5 = *(uint *)(param_1 + 0x24);
          pbVar3 = (byte *)*param_2;
        }
        if ((uVar5 & 2) == 0) {
          uVar4 = xmlURIUnescapeString(pbVar3,(int)pbVar6 - (int)pbVar3);
          *(undefined4 *)(param_1 + 0x1c) = uVar4;
        }
        else {
          uVar4 = xmlStrndup();
          *(undefined4 *)(param_1 + 0x1c) = uVar4;
        }
        if (*(int *)(param_1 + 0x28) != 0) {
          (*xmlFree)();
        }
        uVar4 = xmlStrndup(*param_2,(int)pbVar6 - *param_2);
        *(undefined4 *)(param_1 + 0x28) = uVar4;
LAB_00054064:
        *param_2 = (int)pbVar6;
        return 0;
      }
      uVar5 = uVar2 - 0x21 & 0xff;
      if ((0x1f < uVar5) || (-1 < (int)((0xd6004fe9U >> uVar5) << 0x1f))) goto LAB_00053ffa;
    }
    bVar1 = pbVar6[1];
    pbVar6 = pbVar6 + 1;
  } while( true );
  pbVar6 = pbVar6 + 3;
  goto LAB_00053f9e;
}
