// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41549306、FUN_4153f694、FUN_41545908，操作全局量 LAB_4154926a，根据条件分支处理，包含循环遍历。
// 名称：FUN_41549156
// 地址：0x41549156
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41549156(int param_1,int param_2,undefined2 param_3,int param_4,undefined1 param_5,
                undefined1 param_6)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int local_40;
  int iStack_3c;
  undefined1 local_38;
  undefined2 local_36;
  undefined1 local_34;
  undefined2 local_32;

  if (((param_1 == 0) || (param_2 == 0)) || (param_4 == 0)) {
    iVar4 = FUN_41549306(0x1a66);
  }
  else {
    if (*(int *)(param_4 + 4) != 0) {
      local_34 = param_6;
      local_38 = param_5;
      uVar1 = *(ushort *)(param_2 + 0x16);
      if (uVar1 != 0) {
        uVar2 = *(ushort *)(param_2 + 0x20);
        local_40 = param_2;
        iStack_3c = param_1;
        local_36 = param_3;
        iVar4 = FUN_4153f694(param_4);
        if (iVar4 != 0) {
          return iVar4;
        }
        iVar11 = 0xffff;
        iVar4 = 0;
        do {
          iVar10 = (uint)*(ushort *)(*(int *)(param_2 + 0xc) + iVar4 * 2) * 0xc +
                   *(int *)(param_2 + 0x10);
          iVar7 = *(int *)(iVar10 + 4);
          uVar3 = *(ushort *)(iVar10 + 10);
          for (iVar10 = 0; iVar10 < (int)(uint)uVar3; iVar10 = iVar10 + 1) {
            uVar6 = (uint)*(ushort *)(iVar7 + iVar10 * 2);
            if (uVar6 < uVar2) {
              local_32 = 0xffff;
              iVar9 = *(int *)(local_40 + 0x1c);
              *(undefined4 *)(param_4 + 0xc) = 0;
              iVar8 = 0xffff;
              while (*(uint *)(param_4 + 0xc) < *(uint *)(param_4 + 4)) {
                if ((*(uint *)(iVar9 + uVar6 * 4) &
                    ~*(uint *)(*(uint *)(param_4 + 0xc) * 0x14 + *(int *)(param_4 + 0x14) + 4)) == 0
                   ) {
                  local_32 = 0xffff;
LAB_4154926a:
                  *(int *)(param_4 + 0xc) = *(int *)(param_4 + 0xc) + 1;
                  iVar5 = iVar8;
                }
                else {
                  iVar5 = FUN_41545908(&local_40,uVar6,param_4,0xffff,0);
                  if (iVar5 != 0) {
                    if (iVar5 != 0xffff) {
                      return iVar5;
                    }
                    goto LAB_4154926a;
                  }
                }
                iVar8 = iVar5;
              }
              if (iVar8 == 0) {
                iVar11 = 0;
              }
              else if (iVar8 != 0xffff) {
                return iVar8;
              }
            }
          }
          iVar4 = iVar4 + 1;
          if ((int)(uint)uVar1 <= iVar4) {
            iVar10 = *(int *)(param_4 + 0x20);
            iVar8 = *(int *)(param_4 + 4);
            iVar7 = iVar10;
            for (iVar4 = 0; iVar4 != iVar8; iVar4 = iVar4 + 1) {
              if (0 < *(short *)(iVar7 + 0x12)) {
                *(int *)(iVar7 + 4) =
                     *(int *)(iVar7 + 4) +
                     *(int *)((iVar4 - *(short *)(iVar7 + 0x12)) * 0x18 + iVar10 + 4);
              }
              iVar7 = iVar7 + 0x18;
            }
            iVar4 = iVar8 * 0x18 + iVar10;
            while (iVar8 != 0) {
              iVar8 = iVar8 + -1;
              if (*(short *)(iVar4 + -6) < 0) {
                *(int *)(iVar4 + -0x14) =
                     *(int *)(iVar4 + -0x14) +
                     *(int *)((iVar8 - *(short *)(iVar4 + -6)) * 0x18 + iVar10 + 4);
              }
              iVar4 = iVar4 + -0x18;
            }
            return iVar11;
          }
        } while( true );
      }
    }
    iVar4 = 0xffff;
  }
  return iVar4;
}
