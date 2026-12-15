// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00099060、FUN_00088644、FUN_000977ac、FUN_0009029a、FUN_000907ae，使用字符串 "can\'t create raw socket"，并访问全局量 LAB_0005ff90，根据条件分支处理。
// 名称：FUN_0005ff34
// 地址：0x5ff34
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_0005ff34(int param_1,int param_2,int param_3,undefined4 *param_4,undefined4 param_5,
                uint param_6)

{
  undefined2 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined *puVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int local_84;
  undefined2 local_80;
  undefined4 local_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 local_6c;
  undefined2 local_68;
  undefined4 local_66;
  undefined2 local_62;
  undefined4 local_60;
  undefined4 uStack_5c;
  ushort local_58;
  undefined2 local_56;
  undefined2 uStack_54;
  undefined2 local_52;
  int local_50;
  undefined4 uStack_4c;
  undefined2 local_48;
  undefined2 uStack_46;
  undefined2 uStack_44;
  undefined2 uStack_42;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;

  if (param_6 == 0) {
    iVar3 = 1;
  }
  else {
    uVar2 = FUN_00099060(0x806);
    local_84 = FUN_00088644(0x11,10,uVar2);
    if (local_84 == -1) {
      FUN_000977ac("can\'t create raw socket");
      iVar3 = -1;
    }
    else {
      iVar3 = FUN_0009029a(local_84,6);
      if (iVar3 == -1) {
        FUN_000977ac("can\'t enable bcast on raw socket");
      }
      else {
        uVar2 = 0;
        uVar9 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uVar10 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        uVar11 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        local_60 = 0;
        local_58 = (ushort)uVar10;
        local_56 = (undefined2)((uint)uVar10 >> 0x10);
        uStack_54 = (undefined2)uVar11;
        local_52 = (undefined2)((uint)uVar11 >> 0x10);
        local_6c = 0xffffffff;
        local_68 = 0xffff;
        local_66 = *param_4;
        local_50 = 0;
        local_62 = *(undefined2 *)(param_4 + 1);
        local_48 = 0;
        uStack_46 = 0;
        uStack_44 = (undefined2)uVar9;
        uStack_42 = (undefined2)((uint)uVar9 >> 0x10);
        local_40 = 0;
        local_38 = 0;
        uStack_5c = uVar9;
        uStack_4c = uVar9;
        uStack_3c = uVar9;
        uStack_34 = uVar9;
        uVar1 = FUN_00099060(0x806);
        local_60 = CONCAT22(local_60._2_2_,uVar1);
        uVar1 = FUN_00099060(1);
        local_60 = CONCAT22(uVar1,(undefined2)local_60);
        uVar1 = FUN_00099060(0x800);
        uStack_5c = CONCAT22(0x406,uVar1);
        local_58 = FUN_00099060(1);
        local_56 = (undefined2)*param_4;
        uStack_54 = (undefined2)((uint)*param_4 >> 0x10);
        local_52 = *(undefined2 *)(param_4 + 1);
        uStack_46 = (undefined2)param_1;
        uStack_44 = (undefined2)((uint)param_1 >> 0x10);
        local_7c = uVar2;
        uStack_78 = uVar9;
        uStack_74 = uVar10;
        uStack_70 = uVar11;
        local_50 = param_3;
        FUN_000907ae((int)&local_7c + 2,param_5,0xe);
        iVar3 = FUN_000996fa(local_84,&local_6c,0x3c,0,&local_7c,0x10);
        if (-1 < iVar3) {
          uVar7 = param_6;
          do {
            iVar3 = FUN_00096fca();
            local_80 = 1;
            iVar4 = FUN_0001c150(&local_84,1,uVar7);
            if (iVar4 < 0) break;
            if (iVar4 != 0) {
              iVar4 = FUN_00097164(local_84,&local_6c,0x3c);
              if (iVar4 < 0) break;
              if (((0x29 < iVar4) &&
                  (uVar8 = (uint)local_58, uVar5 = FUN_00099060(2), uVar8 == uVar5)) &&
                 (local_50 == param_1)) {
                if ((param_2 == 0) || (iVar3 = FUN_0008b2c4(param_2,&local_56,6), iVar3 != 0)) {
                  iVar3 = 0;
                  goto LAB_0005ff90;
                }
                break;
              }
            }
            iVar4 = FUN_00096fca();
            uVar7 = (iVar3 + uVar7 + -1) - iVar4;
          } while (uVar7 <= param_6);
        }
      }
      iVar3 = 1;
LAB_0005ff90:
      FUN_0009ea74(local_84);
      if (DAT_000d9bc8 != 0) {
        puVar6 = &DAT_000b2975;
        if (iVar3 == 0) {
          puVar6 = &DAT_000b4af6;
        }
        FUN_000974ac("%srp reply received for this address",puVar6);
      }
    }
  }
  return iVar3;
}
