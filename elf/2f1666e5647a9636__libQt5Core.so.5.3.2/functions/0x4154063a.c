// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4154a2e4、FUN_4154a2fc、FUN_4154a32c、FUN_4154a2e8、FUN_41549be4，操作全局量 LAB_41540782、LAB_415407c2，根据条件分支处理，包含循环遍历。
// 名称：FUN_4154063a
// 地址：0x4154063a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_4154063a(int *param_1,int param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  ushort uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined1 *puVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int local_30;
  int local_2c [2];

  iVar4 = FUN_4154a2e4(param_2);
  local_30 = FUN_4154a2fc(param_2,4);
  if (local_30 != 0) {
    return local_30;
  }
  puVar9 = *(undefined1 **)(param_2 + 4);
  *(undefined1 **)(param_2 + 4) = puVar9 + 2;
  *(ushort *)(param_1 + 4) = CONCAT11(*puVar9,puVar9[1]);
  *(undefined1 **)(param_2 + 4) = puVar9 + 4;
  uVar1 = puVar9[2];
  uVar2 = puVar9[3];
  FUN_4154a32c(param_2);
  uVar5 = FUN_4154a2e4(param_2);
  local_30 = FUN_4154a2e8(param_2,(uint)CONCAT11(uVar1,uVar2) + iVar4);
  if (local_30 == 0) {
    local_30 = FUN_41549be4(param_1 + 1,param_2);
    if (local_30 == 0) {
      local_30 = FUN_4154a2e8(param_2,uVar5);
      local_30 = FUN_4154a2fc(param_2,2);
      if (local_30 == 0) {
        puVar9 = *(undefined1 **)(param_2 + 4);
        *(undefined1 **)(param_2 + 4) = puVar9 + 2;
        uVar3 = CONCAT11(*puVar9,puVar9[1]);
        *(ushort *)((int)param_1 + 0x12) = uVar3;
        FUN_4154a32c(param_2);
        *param_1 = 0;
        iVar6 = FUN_415492c2((uint)uVar3 << 3,&local_30);
        *param_1 = iVar6;
        if (local_30 == 0) {
          uVar12 = 0;
          while( true ) {
            if ((uint)uVar3 <= (uVar12 & 0xffff)) {
              return 0;
            }
            local_30 = FUN_4154a2fc(param_2,2);
            uVar10 = 0;
            if (local_30 != 0) break;
            puVar9 = *(undefined1 **)(param_2 + 4);
            *(undefined1 **)(param_2 + 4) = puVar9 + 2;
            uVar1 = *puVar9;
            uVar2 = puVar9[1];
            FUN_4154a32c(param_2);
            uVar5 = FUN_4154a2e4(param_2);
            local_30 = FUN_4154a2e8(param_2,(uint)CONCAT11(uVar1,uVar2) + iVar4);
            if (local_30 != 0) break;
            local_2c[0] = FUN_4154a2fc(param_2,2);
            if (local_2c[0] == 0) {
              puVar9 = *(undefined1 **)(param_2 + 4);
              *(undefined1 **)(param_2 + 4) = puVar9 + 2;
              uVar11 = (uint)CONCAT11(*puVar9,puVar9[1]);
              *(ushort *)(iVar6 + 4 + uVar12 * 8) = CONCAT11(*puVar9,puVar9[1]);
              FUN_4154a32c(param_2);
              *(undefined4 *)(iVar6 + uVar12 * 8) = 0;
              if (uVar11 != 0) {
                iVar7 = FUN_415492c2(uVar11 << 1,local_2c);
                *(int *)(iVar6 + uVar12 * 8) = iVar7;
                if (local_2c[0] == 0) {
                  local_2c[0] = FUN_4154a2fc(param_2,uVar11 << 1);
                  uVar8 = 0;
                  if (local_2c[0] == 0) {
                    do {
                      puVar9 = *(undefined1 **)(param_2 + 4);
                      *(undefined1 **)(param_2 + 4) = puVar9 + 2;
                      *(ushort *)(iVar7 + uVar8 * 2) = CONCAT11(*puVar9,puVar9[1]);
                      uVar8 = uVar8 + 1;
                    } while ((uVar8 & 0xffff) < uVar11);
                    FUN_4154a32c(param_2);
                    local_30 = 0;
                    goto LAB_41540782;
                  }
                  if (iVar7 != 0) {
                    FUN_415492fe(iVar7);
                  }
                }
                goto LAB_415407c2;
              }
              local_30 = 0;
            }
            else {
LAB_415407c2:
              local_30 = local_2c[0];
              if (local_2c[0] != 0) break;
            }
LAB_41540782:
            local_30 = FUN_4154a2e8(param_2,uVar5);
            uVar12 = uVar12 + 1;
          }
          for (; (uVar10 & 0xffff) < (uVar12 & 0xffff); uVar10 = uVar10 + 1) {
            FUN_41540628(iVar6 + uVar10 * 8);
          }
          if (iVar6 != 0) {
            FUN_415492fe(iVar6);
          }
        }
      }
      FUN_41549d64(param_1 + 1);
    }
  }
  return local_30;
}
