// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001ef18、FUN_00042288、FUN_00040854、FUN_0004264c、FUN_0007dbd8，操作全局量 DAT_00099400、DAT_00099410，根据条件分支处理，包含循环遍历。
// 名称：FUN_00047fa0
// 地址：0x47fa0
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_00047fa0(int param_1,byte *param_2,int param_3)

{
  longlong lVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  byte *pbVar6;
  uint uVar7;
  code *pcVar8;
  int *piVar9;
  bool bVar10;
  longlong lVar11;
  ulonglong uVar12;
  uint local_38;
  uint local_34;
  uint local_30;
  int iStack_2c;

  if (*(int *)(param_1 + 0x2c) != 0) {
    return *(int *)(param_1 + 0x2c);
  }
  if ((DAT_00099400 != (code *)0x0) && (iVar2 = (*DAT_00099400)(400), iVar2 != 0)) {
    return 10;
  }
  if (*(byte *)(param_1 + 0x11) < 3) {
    return 0;
  }
  if ((*(char *)(param_1 + 0xd) == '\0') ||
     ((**(int **)(param_1 + 0x40) != 0 && (iVar2 = FUN_0001ef18(param_1), iVar2 != 0)))) {
    if (*(int *)(param_1 + 0xd8) == 0) {
      if ((*(char *)(param_1 + 0x13) == '\0') && (*(int *)(param_1 + 0x1c) != 0)) {
        iVar2 = FUN_00042288(param_1,1,&local_30);
        if ((iVar2 != 0) || (iVar2 = FUN_00040854(local_30), iVar2 != 0)) {
          if (local_30 == 0) {
            return iVar2;
          }
          FUN_0004264c();
          return iVar2;
        }
        uVar3 = *(uint *)(*(int *)(local_30 + 0x10) + 0x70);
        uVar3 = (uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
                uVar3 >> 0x18) + 1;
        uVar3 = uVar3 * 0x1000000 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
                uVar3 >> 0x18;
        *(uint *)(*(int *)(local_30 + 4) + 0x18) = uVar3;
        *(uint *)(*(int *)(local_30 + 4) + 0x5c) = uVar3;
        *(undefined4 *)(*(int *)(local_30 + 4) + 0x60) = 0x5a012e00;
        *(undefined1 *)(param_1 + 0x13) = 1;
        FUN_0004264c();
      }
      if (((param_2 != (byte *)0x0) && (*(char *)(param_1 + 5) != '\x04')) &&
         (piVar9 = *(int **)(param_1 + 0x44), *piVar9 != 0)) {
        *(undefined1 *)(param_1 + 0x14) = 1;
        uVar3 = (uint)*param_2;
        if (uVar3 == 0) {
          local_38 = 0;
          local_34 = 0;
        }
        else {
          local_38 = 0;
          local_34 = 0;
          pbVar6 = param_2;
          do {
            local_34 = local_34 + uVar3;
            pbVar6 = pbVar6 + 1;
            uVar3 = (uint)*pbVar6;
            local_38 = local_38 + 1;
          } while (uVar3 != 0);
        }
        if (*(char *)(param_1 + 8) == '\0') {
          uVar3 = *(uint *)(param_1 + 0x50);
          iVar2 = *(int *)(param_1 + 0x54);
        }
        else {
          uVar3 = *(uint *)(param_1 + 0x50);
          iVar2 = *(int *)(param_1 + 0x54);
          if (uVar3 != 0 || iVar2 != 0) {
            uVar12 = CONCAT44(iVar2,*(undefined4 *)(param_1 + 0x9c));
            lVar11 = FUN_0007dbd8(uVar3 - 1,iVar2 + -1 + (uint)(uVar3 != 0),
                                  *(undefined4 *)(param_1 + 0x9c),0);
            lVar1 = (lVar11 + 1U & 0xffffffff) * (uVar12 & 0xffffffff);
            iVar2 = (int)uVar12 * (int)(lVar11 + 1U >> 0x20) + (int)((ulonglong)lVar1 >> 0x20);
            uVar3 = (uint)lVar1;
          }
          *(uint *)(param_1 + 0x50) = uVar3;
          *(int *)(param_1 + 0x54) = iVar2;
        }
        iVar4 = FUN_0007d5b0(DAT_00099410,*(undefined4 *)(param_1 + 0xa0));
        uVar7 = iVar4 + 1;
        local_30 = uVar7 * 0x1000000 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
                   uVar7 >> 0x18;
        iVar4 = (**(code **)(*piVar9 + 0xc))
                          (piVar9,&local_30,4,*(code **)(*piVar9 + 0xc),uVar3,iVar2);
        if (iVar4 != 0) {
          return iVar4;
        }
        uVar7 = uVar3 + 4;
        iVar2 = iVar2 + (uint)(0xfffffffb < uVar3);
        pcVar8 = *(code **)(**(int **)(param_1 + 0x44) + 0xc);
        iVar4 = (*pcVar8)(*(int **)(param_1 + 0x44),param_2,local_38,pcVar8,uVar7,iVar2,uVar7,iVar2)
        ;
        if (iVar4 != 0) {
          return iVar4;
        }
        uVar3 = uVar7 + local_38;
        iVar2 = iVar2 + ((int)local_38 >> 0x1f) + (uint)CARRY4(uVar7,local_38);
        local_30 = local_38 << 0x18 | (local_38 >> 8 & 0xff) << 0x10 |
                   (local_38 >> 0x10 & 0xff) << 8 | local_38 >> 0x18;
        pcVar8 = *(code **)(**(int **)(param_1 + 0x44) + 0xc);
        iVar4 = (*pcVar8)(*(int **)(param_1 + 0x44),&local_30,4,pcVar8,uVar3,iVar2);
        if (iVar4 != 0) {
          return iVar4;
        }
        local_30 = local_34 << 0x18 | (local_34 >> 8 & 0xff) << 0x10 |
                   (local_34 >> 0x10 & 0xff) << 8 | local_34 >> 0x18;
        pcVar8 = *(code **)(**(int **)(param_1 + 0x44) + 0xc);
        iVar4 = (*pcVar8)(*(int **)(param_1 + 0x44),&local_30,4,pcVar8,uVar3 + 4,
                          iVar2 + (uint)(0xfffffffb < uVar3),uVar3,iVar2);
        if (iVar4 != 0) {
          return iVar4;
        }
        pcVar8 = *(code **)(**(int **)(param_1 + 0x44) + 0xc);
        iVar2 = (*pcVar8)(*(int **)(param_1 + 0x44),&DAT_00084618,8,pcVar8,uVar3 + 8,
                          iVar2 + (uint)(0xfffffff7 < uVar3));
        if (iVar2 != 0) {
          return iVar2;
        }
        local_38 = local_38 + 0x14;
        uVar3 = *(uint *)(param_1 + 0x50);
        iVar2 = **(int **)(param_1 + 0x44);
        *(uint *)(param_1 + 0x50) = uVar3 + local_38;
        *(uint *)(param_1 + 0x54) =
             *(int *)(param_1 + 0x54) + ((int)local_38 >> 0x1f) + (uint)CARRY4(uVar3,local_38);
        iVar2 = (**(code **)(iVar2 + 0x18))(*(int **)(param_1 + 0x44),&local_30);
        if (iVar2 != 0) {
          return iVar2;
        }
        iVar2 = *(int *)(param_1 + 0x54);
        bVar10 = *(uint *)(param_1 + 0x50) < local_30;
        if (((int)((iVar2 - iStack_2c) - (uint)bVar10) < 0 !=
             (SBORROW4(iVar2,iStack_2c) != SBORROW4(iVar2 - iStack_2c,(uint)bVar10))) &&
           (iVar2 = (**(code **)(**(int **)(param_1 + 0x44) + 0x10))(), iVar2 != 0)) {
          return iVar2;
        }
      }
      iVar2 = FUN_00047c4c(param_1,0);
      if (iVar2 == 0) {
        for (iVar2 = **(int **)(param_1 + 0xd4); iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x20)) {
          *(int *)(iVar2 + 0xc) = *(int *)(iVar2 + 0x20);
        }
        uVar5 = FUN_0001aae8();
        iVar2 = FUN_00043564(param_1,uVar5);
        if (iVar2 == 0) {
          piVar9 = *(int **)(param_1 + 0xd4);
          iVar2 = *piVar9;
          while (iVar2 != 0) {
            FUN_0001ea8c();
            iVar2 = *piVar9;
          }
          uVar3 = *(uint *)(param_1 + 0x1c);
          if (*(uint *)(param_1 + 0x24) < uVar3) {
            iVar2 = FUN_0007d5b0(DAT_00099410,*(undefined4 *)(param_1 + 0xa0));
            if (iVar2 + 1U == uVar3) {
              uVar3 = uVar3 - 1;
            }
            iVar2 = FUN_0001ac0c(param_1,uVar3);
            if (iVar2 != 0) {
              return iVar2;
            }
          }
          if ((param_3 == 0) && (iVar2 = FUN_0001efb0(param_1,param_2), iVar2 != 0)) {
            return iVar2;
          }
          goto LAB_00047fea;
        }
      }
      return iVar2;
    }
    for (iVar2 = **(int **)(param_1 + 0xd4); iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x20)) {
      *(int *)(iVar2 + 0xc) = *(int *)(iVar2 + 0x20);
    }
    uVar3 = FUN_0001aae8();
    local_30 = 0;
    if (uVar3 == 0) {
      FUN_00042288(param_1,1,&local_30,0);
      *(undefined4 *)(local_30 + 0xc) = 0;
      uVar3 = local_30;
    }
    iVar2 = FUN_00040a6c(param_1,uVar3,*(undefined4 *)(param_1 + 0x1c),1);
    if (local_30 != 0) {
      FUN_0004264c(local_30);
    }
    if (iVar2 != 0) {
      return iVar2;
    }
    piVar9 = *(int **)(param_1 + 0xd4);
    iVar2 = *piVar9;
    while (iVar2 != 0) {
      FUN_0001ea8c();
      iVar2 = *piVar9;
    }
  }
  else {
    for (iVar2 = *(int *)(param_1 + 0x60); iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x2c)) {
      *(undefined4 *)(iVar2 + 0x10) = 1;
    }
  }
LAB_00047fea:
  if (*(int *)(param_1 + 0xd8) == 0) {
    *(undefined1 *)(param_1 + 0x11) = 5;
  }
  return 0;
}
