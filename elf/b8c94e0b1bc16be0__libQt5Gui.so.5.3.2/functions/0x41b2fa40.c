// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b2ff10、FUN_41b31004、FUN_41b2e5f8、FUN_41b1da8e、FUN_41b1d890，操作全局量 LAB_41b2fa64、LAB_41b2fac2，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_41b2fa40
// 地址：0x41b2fa40
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41b2fa40(int param_1,int param_2)

{
  ushort *puVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  ushort uVar7;
  code *pcVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int local_38;
  int iStack_34;
  QTextFormat aQStack_30 [12];

  if (*(char *)(param_1 + 0x50) != '\0') {
    if (param_2 == 0) {
      if (*(int *)(param_1 + 0x54) != *(int *)(*(int *)(param_1 + 0x4c) + 4)) goto LAB_41b2fa64;
    }
    else if (*(int *)(param_1 + 0x54) != 0) {
LAB_41b2fa64:
      iVar10 = -1;
      iVar12 = param_1 + 0x4c;
      *(undefined1 *)(param_1 + 0x50) = 0;
      FUN_41b2ff10(param_1);
      iVar2 = -1;
      do {
        if (param_2 != 0) {
          *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + -1;
        }
        puVar1 = (ushort *)FUN_41b31004(iVar12,*(undefined4 *)(param_1 + 0x54));
        uVar7 = *puVar1;
        iVar11 = *(int *)(puVar1 + 6);
        if (9 < uVar7) {
          iVar9 = iVar2;
          if (uVar7 != 0x100) goto LAB_41b2fac2;
          if (param_2 == 0) {
            iVar9 = -1;
            (**(code **)(**(int **)(puVar1 + 8) + 0xc))();
            goto LAB_41b2fcf4;
          }
          iVar9 = -1;
          (**(code **)(**(int **)(puVar1 + 8) + 8))();
          goto LAB_41b2fcbc;
        }
        switch(uVar7) {
        case 1:
          FUN_41b2e5f8(param_1,iVar11,*(undefined4 *)(puVar1 + 4),*(undefined4 *)(puVar1 + 8),
                       *(undefined4 *)(puVar1 + 2),*(undefined1 *)((int)puVar1 + 3));
          *puVar1 = 0;
          iVar9 = *(int *)(puVar1 + 6);
          if (iVar9 != iVar2) {
            iVar10 = 0;
          }
          iVar10 = iVar10 + *(int *)(puVar1 + 8);
          break;
        case 2:
          iVar9 = FUN_41b1da8e(param_1 + 0x98,iVar11,0);
          uVar6 = *(undefined4 *)(*(int *)(param_1 + 0x98) + iVar9 * 0x20 + 0x1c);
          uVar5 = *(undefined4 *)(puVar1 + 8);
          FUN_41b1d890(aQStack_30,param_1 + 0x7c,*(undefined4 *)(puVar1 + 2));
          FUN_41b2ec0a(param_1,iVar11,uVar5,aQStack_30,1);
          QTextFormat::~QTextFormat(aQStack_30);
          *(undefined4 *)(puVar1 + 2) = uVar6;
          iVar9 = *(int *)(puVar1 + 6);
          if (iVar9 != iVar2) {
            iVar10 = 0;
          }
          iVar10 = iVar10 + *(int *)(puVar1 + 8);
          goto LAB_41b2fbc8;
        case 3:
          iStack_34 = FUN_41b2742e(param_1 + 0x9c,iVar11,0);
          iVar2 = iStack_34 * 0x3c + *(int *)(param_1 + 0x9c);
          uVar6 = *(undefined4 *)(iVar2 + 0x28);
          *(undefined4 *)(iVar2 + 0x28) = *(undefined4 *)(puVar1 + 2);
          local_38 = param_1;
          FUN_41b2fec8(aQStack_30,param_1 + 0x7c,uVar6);
          FUN_41b2f046(param_1,aQStack_30);
          piVar3 = (int *)FUN_41b30010();
          QTextFormat::~QTextFormat(aQStack_30);
          FUN_41b2fec8(aQStack_30,param_1 + 0x7c,*(undefined4 *)(puVar1 + 2));
          FUN_41b2f046(param_1,aQStack_30);
          piVar4 = (int *)FUN_41b30010();
          QTextFormat::~QTextFormat(aQStack_30);
          *(undefined4 *)(puVar1 + 2) = uVar6;
          if (piVar3 == piVar4) {
            if (piVar3 != (int *)0x0) {
              pcVar8 = *(code **)(*piVar3 + 0x38);
              goto LAB_41b2fc5a;
            }
          }
          else {
            if (piVar3 != (int *)0x0) {
              (**(code **)(*piVar3 + 0x34))(piVar3,(QTextBlock *)&local_38);
            }
            if (piVar4 != (int *)0x0) {
              pcVar8 = *(code **)(*piVar4 + 0x30);
              piVar3 = piVar4;
LAB_41b2fc5a:
              (*pcVar8)(piVar3,(QTextBlock *)&local_38);
            }
          }
          uVar6 = QTextBlock::position((QTextBlock *)&local_38);
          uVar5 = QTextBlock::length((QTextBlock *)&local_38);
          FUN_41b2d870(param_1,uVar6,uVar5);
          goto LAB_41b2fc74;
        case 4:
        case 6:
          FUN_41b2e752(param_1,iVar11,puVar1 + 8,uVar7,*(undefined1 *)((int)puVar1 + 3));
          if (*puVar1 == 4) {
            uVar7 = 5;
          }
          else {
            uVar7 = 7;
          }
          goto LAB_41b2faf6;
        case 5:
        case 7:
          FUN_41b2f05c(param_1,iVar11,*(undefined4 *)(puVar1 + 4),*(undefined4 *)(puVar1 + 2),
                       *(undefined4 *)(puVar1 + 8),*(undefined1 *)((int)puVar1 + 3),uVar7);
          if (*puVar1 == 5) {
            uVar7 = 4;
          }
          else {
            uVar7 = 6;
          }
          *puVar1 = uVar7;
          iVar9 = *(int *)(puVar1 + 6);
          if (iVar9 != iVar2) {
            iVar10 = 0;
          }
          iVar10 = iVar10 + 1;
          iVar11 = iVar11 + 1;
          break;
        case 8:
          uVar6 = FUN_41b2e57c(param_1,*(undefined4 *)(puVar1 + 8));
          uVar5 = QTextFormatCollection::objectFormatIndex
                            ((QTextFormatCollection *)(param_1 + 0x7c),*(int *)(puVar1 + 8));
          FUN_41b2ef0a(param_1,uVar6,*(undefined4 *)(puVar1 + 2));
          *(undefined4 *)(puVar1 + 2) = uVar5;
LAB_41b2fc74:
          iVar9 = -1;
          goto LAB_41b2fbc8;
        case 9:
          iVar9 = iVar11;
          goto LAB_41b2fafa;
        default:
          FUN_41b2f434(param_1,iVar11,*(undefined4 *)(puVar1 + 8),*(undefined1 *)((int)puVar1 + 3));
          uVar7 = 1;
LAB_41b2faf6:
          *puVar1 = uVar7;
          iVar9 = *(int *)(puVar1 + 6);
LAB_41b2fafa:
          iVar10 = 0;
        }
LAB_41b2fac2:
        if (-1 < iVar11) {
          iVar2 = FUN_41b2742e(param_1 + 0x9c,iVar11,0);
          iVar2 = iVar2 * 0x3c + *(int *)(param_1 + 0x9c);
          *(uint *)(iVar2 + 0x38) =
               *(uint *)(iVar2 + 0x38) & 0x80000000 | *(uint *)(puVar1 + 10) & 0x7fffffff;
        }
LAB_41b2fbc8:
        if (param_2 == 0) {
LAB_41b2fcf4:
          *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + 1;
        }
LAB_41b2fcbc:
        if ((((*(int *)(param_1 + 0x54) < 1) ||
             (*(int *)(*(int *)(param_1 + 0x4c) + 4) <= *(int *)(param_1 + 0x54))) ||
            (iVar2 = FUN_41b31004(iVar12), -1 < (int)((uint)*(byte *)(iVar2 + 2) << 0x1f))) ||
           (iVar2 = FUN_41b31004(iVar12,*(int *)(param_1 + 0x54) + -1),
           -1 < (int)((uint)*(byte *)(iVar2 + 2) << 0x1f))) break;
        iVar11 = FUN_41b31004(iVar12,*(int *)(param_1 + 0x54) + -1);
        iVar2 = iVar9;
      } while (-1 < (int)((uint)*(byte *)(iVar11 + 2) << 0x1e));
      *(undefined1 *)(param_1 + 0x50) = 1;
      if (iVar9 < 0) {
        iVar10 = *(int *)(param_1 + 0x6c);
        if (iVar10 < 0) {
          iVar2 = -1;
        }
        else {
          iVar12 = FUN_41b30170(param_1 + 0x98,0);
          iVar10 = *(int *)(param_1 + 0x74) + iVar10;
          iVar2 = iVar12 + -1;
          if (iVar10 <= iVar12 + -1) {
            iVar2 = iVar10;
          }
        }
      }
      else {
        iVar2 = iVar9 + iVar10;
      }
      FUN_41b2eba8(param_1);
      uVar6 = 0;
      if (*(char *)(param_1 + 0x50) != '\0') {
        if (*(int *)(param_1 + 0x54) < 1) {
          uVar6 = 0;
        }
        else {
          uVar6 = 1;
        }
      }
      FUN_41b2d83c(param_1,uVar6);
      uVar6 = 0;
      if (*(char *)(param_1 + 0x50) != '\0') {
        if (*(int *)(param_1 + 0x54) < *(int *)(*(int *)(param_1 + 0x4c) + 4)) {
          uVar6 = 1;
        }
        else {
          uVar6 = 0;
        }
      }
      FUN_41b2d856(param_1,uVar6);
      return iVar2;
    }
  }
  return -1;
}
