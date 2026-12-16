// 功能：实现 FT_Face_CheckTrueTypePatents：检查条件或比较数据并返回判断结果；调用 FUN_0001ecf4、FT_Stream_Seek、FT_Stream_ReadUShort、FT_Stream_Skip、FUN_0001ec58，使用字符串 "tt-glyf"，并访问全局量 LAB_0001ee0e，根据条件分支处理。
// 名称：FT_Face_CheckTrueTypePatents
// 地址：0x1ed7c
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FT_Face_CheckTrueTypePatents(int param_1)

{
  bool bVar1;
  short sVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  code *pcVar8;
  uint uVar9;
  undefined4 uVar10;
  int local_30;
  int local_2c [2];

  iVar3 = 0;
  if ((param_1 != 0) && (iVar3 = 0, (*(uint *)(param_1 + 8) & 8) != 0)) {
    uVar10 = *(undefined4 *)(param_1 + 0x68);
    iVar3 = FUN_0001ecf4(param_1,0x6670676d);
    if ((iVar3 == 0) && (iVar3 = FUN_0001ecf4(param_1,0x70726570), iVar3 == 0)) {
      pcVar8 = *(code **)(**(int **)(param_1 + 0x60) + 0x20);
      if (((pcVar8 != (code *)0x0) &&
          (puVar4 = (undefined4 *)(*pcVar8)(*(int **)(param_1 + 0x60),"tt-glyf"),
          puVar4 != (undefined4 *)0x0)) && (*(int *)(param_1 + 0x10) != 0)) {
        uVar9 = 0;
        do {
          uVar6 = (*(code *)*puVar4)(param_1,uVar9,local_2c);
          if (((local_2c[0] != 0) && (local_30 = FT_Stream_Seek(uVar10,uVar6), local_30 == 0)) &&
             (sVar2 = FT_Stream_ReadUShort(uVar10,&local_30), local_30 == 0)) {
            if (sVar2 < 0) {
              local_30 = FT_Stream_Skip(uVar10,8);
              if (local_30 == 0) {
                bVar1 = false;
                do {
                  uVar7 = FT_Stream_ReadUShort(uVar10,&local_30);
                  if (local_30 != 0) break;
                  if ((uVar7 & 1) == 0) {
                    iVar5 = 4;
                  }
                  else {
                    iVar5 = 6;
                  }
                  if ((int)(uVar7 << 0x1c) < 0) {
                    iVar5 = iVar5 + 2;
                  }
                  else if ((int)(uVar7 << 0x19) < 0) {
                    iVar5 = iVar5 + 4;
                  }
                  else if ((int)(uVar7 << 0x18) < 0) {
                    iVar5 = iVar5 + 8;
                  }
                  if ((uVar7 & 0x100) != 0) {
                    bVar1 = true;
                  }
                  local_30 = FT_Stream_Skip(uVar10,iVar5);
                  if (local_30 != 0) goto LAB_0001ee0e;
                } while ((int)(uVar7 << 0x1a) < 0);
                if (bVar1) goto LAB_0001edf6;
              }
            }
            else {
              local_30 = FT_Stream_Skip(uVar10,(sVar2 + 4) * 2);
              if (local_30 == 0) {
LAB_0001edf6:
                uVar6 = FT_Stream_ReadUShort(uVar10,&local_30);
                if ((local_30 == 0) && (iVar5 = FUN_0001ec58(uVar10,uVar6), iVar5 != 0)) {
                  return iVar5;
                }
              }
            }
          }
LAB_0001ee0e:
          uVar9 = uVar9 + 1;
        } while (uVar9 < *(uint *)(param_1 + 0x10));
      }
    }
  }
  return iVar3;
}
