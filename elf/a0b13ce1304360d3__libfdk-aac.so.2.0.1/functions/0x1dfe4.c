// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00016db8、FUN_00099df8，操作全局量 DAT_000e50c0、LAB_0001e05c，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001dfe4
// 地址：0x1dfe4
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0001dfe4(int param_1,uint *param_2,uint param_3)

{
  byte bVar1;
  ushort uVar2;
  ushort uVar3;
  short sVar4;
  short sVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  byte *pbVar12;
  byte *pbVar11;
  byte *pbVar13;
  uint uVar14;
  bool bVar15;
  int local_54;
  int local_4c;
  byte *local_34;

  local_54 = *(int *)(param_1 + 0x540);
  uVar6 = (uint)*(byte *)(param_1 + 0x528);
  uVar3 = (ushort)*(byte *)(local_54 + 0x564);
  local_34 = (byte *)(local_54 + 0x200);
  bVar1 = *(byte *)(param_1 + 0x530);
  if (uVar6 != 0) {
    pbVar13 = (byte *)(local_54 + (uint)bVar1 + 0x200);
    local_4c = 0;
    sVar5 = 0;
    do {
      if (bVar1 != 0) {
        iVar10 = 0;
        pbVar12 = local_34;
        do {
          while( true ) {
            pbVar11 = pbVar12 + 1;
            uVar6 = (uint)*pbVar12;
            pbVar12 = pbVar11;
            if (uVar6 != 0xd) break;
            if ((param_3 & 0x204300) != 0) {
              return 0x4002;
            }
            FUN_00016db8(param_1,param_2,&DAT_000e50c0,*(int *)(param_1 + 0x540),
                         *(undefined1 *)(*(int *)(param_1 + 0x540) + 0x564),iVar10,local_4c);
LAB_0001e05c:
            iVar10 = iVar10 + 1;
            if (pbVar13 == pbVar11) goto LAB_0001e0f8;
          }
          if (uVar6 < 0xe) {
            sVar4 = 0;
            if (uVar6 != 0) goto LAB_0001e144;
LAB_0001e056:
            *(short *)(local_54 + iVar10 * 2) = sVar4;
            goto LAB_0001e05c;
          }
          if (1 < uVar6 - 0xe) {
LAB_0001e144:
            if (((param_3 & 0x4300) == 0) || (local_4c != 0 || iVar10 != 0)) {
              uVar7 = param_2[1];
              uVar6 = *param_2;
              uVar14 = 0;
              do {
                uVar9 = uVar6 << (2 - uVar7 & 0xff);
                if ((int)(2 - uVar7) < 1) {
                  uVar9 = 0;
                  uVar8 = uVar7;
                }
                else {
                  uVar6 = FUN_00099df8(param_2 + 2);
                  uVar8 = param_2[1] + 0x20;
                  *param_2 = uVar6;
                }
                uVar7 = uVar8 - 2;
                param_2[1] = uVar7;
                uVar2 = *(ushort *)
                         (&DAT_000ae08c + ((uVar6 >> (uVar7 & 0xff) | uVar9) & 3) * 2 + uVar14 * 8);
                uVar14 = (uint)(uVar2 >> 2);
              } while ((uVar2 & 1) == 0);
              if ((int)((uint)uVar2 << 0x1e) < 0) {
                param_2[1] = uVar8 - 1;
              }
              uVar3 = uVar3 + ((uVar2 >> 2) - 0x3c);
            }
            sVar4 = uVar3 - 100;
            goto LAB_0001e056;
          }
          uVar6 = *param_2;
          uVar14 = 0;
          uVar7 = param_2[1];
          do {
            uVar9 = uVar6 << (2 - uVar7 & 0xff);
            if ((int)(2 - uVar7) < 1) {
              uVar9 = 0;
              uVar8 = uVar7;
            }
            else {
              uVar6 = FUN_00099df8(param_2 + 2);
              uVar8 = param_2[1] + 0x20;
              *param_2 = uVar6;
            }
            uVar7 = uVar8 - 2;
            param_2[1] = uVar7;
            uVar2 = *(ushort *)
                     (&DAT_000ae08c + ((uVar9 | uVar6 >> (uVar7 & 0xff)) & 3) * 2 + uVar14 * 8);
            uVar14 = (uint)(uVar2 >> 2);
          } while ((uVar2 & 1) == 0);
          bVar15 = (int)((uint)uVar2 << 0x1e) < 0;
          if (bVar15) {
            uVar8 = uVar8 - 1;
          }
          if (bVar15) {
            param_2[1] = uVar8;
          }
          sVar5 = sVar5 + ((uVar2 >> 2) - 0x3c);
          *(short *)(local_54 + iVar10 * 2) = sVar5 + -100;
          iVar10 = iVar10 + 1;
        } while (pbVar13 != pbVar11);
LAB_0001e0f8:
        uVar6 = (uint)*(byte *)(param_1 + 0x528);
      }
      pbVar13 = pbVar13 + 0x10;
      local_4c = local_4c + 1;
      local_34 = local_34 + 0x10;
      local_54 = local_54 + 0x20;
    } while (local_4c < (int)uVar6);
  }
  return 0;
}
