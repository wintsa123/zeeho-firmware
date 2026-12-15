// 功能：内部函数：作为内部辅助例程执行数据处理；调用 xmlStrEqual、FUN_00086290、FUN_00085e78，操作全局量 LAB_00086334、LAB_00086352，根据条件分支处理，包含循环遍历。
// 名称：FUN_0008630c
// 地址：0x8630c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int FUN_0008630c(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int unaff_r7;
  int *piVar10;
  int iVar11;
  int *local_30;
  int local_2c;

  iVar3 = *(int *)(param_1 + 0x30);
  uVar5 = *(uint *)(param_1 + 0x4c);
  if (0 < iVar3) {
    param_3 = 0;
  }
  if (0 < iVar3) {
    unaff_r7 = param_1;
  }
  if (0 < iVar3) {
LAB_00086334:
    iVar6 = *(int *)(*(int *)(unaff_r7 + 0x34) + param_3 * 4);
    if ((iVar6 != 0) && (iVar7 = *(int *)(iVar6 + 0x18), 1 < iVar7)) {
      iVar9 = 0;
      iVar3 = 0;
LAB_00086352:
      iVar4 = *(int *)(iVar6 + 0x1c);
      piVar10 = (int *)(iVar4 + iVar3);
      if (((*(int *)(iVar4 + iVar3) != 0) && (piVar10[1] != -1)) && (iVar9 != 0)) {
        iVar7 = 0;
        do {
          iVar8 = iVar4 + iVar7 * 0x14;
          if (((*(int *)(iVar8 + 4) != -1) && (iVar4 = *(int *)(iVar4 + iVar7 * 0x14), iVar4 != 0))
             && (*(int *)(iVar8 + 4) == piVar10[1])) {
            iVar1 = *piVar10;
            if (iVar4 == iVar1) {
LAB_000863d2:
              if ((piVar10[2] == *(int *)(iVar8 + 8)) && (piVar10[3] == *(int *)(iVar8 + 0xc))) {
                *(undefined4 *)(iVar8 + 4) = 0xffffffff;
              }
            }
            else if ((iVar1 != 0) && (iVar11 = *(int *)(iVar1 + 4), iVar11 == *(int *)(iVar4 + 4)))
            {
              if (iVar11 == 2) {
                uVar2 = (uint)(*(int *)(iVar1 + 0x20) == *(int *)(iVar4 + 0x20));
              }
              else {
                if (iVar11 != 5) goto joined_r0x00086374;
                if ((~uVar5 & 1) == 0) {
                  uVar2 = (uint)(*(int *)(iVar1 + 0x14) == *(int *)(iVar4 + 0x14));
                }
                else {
                  uVar2 = xmlStrEqual(*(undefined4 *)(iVar1 + 0x14),*(undefined4 *)(iVar4 + 0x14));
                }
              }
              if (uVar2 != 0) goto LAB_000863d2;
            }
          }
joined_r0x00086374:
          if (iVar7 + 1 == iVar9) goto LAB_000863f2;
          iVar7 = iVar7 + 1;
          iVar4 = *(int *)(iVar6 + 0x1c);
        } while( true );
      }
      goto LAB_000863f6;
    }
    goto LAB_00086400;
  }
LAB_0008650a:
  *(undefined4 *)(param_1 + 0x44) = 1;
  return 1;
LAB_000863f2:
  iVar7 = *(int *)(iVar6 + 0x18);
LAB_000863f6:
  iVar9 = iVar9 + 1;
  iVar3 = iVar3 + 0x14;
  if (iVar7 <= iVar9) goto code_r0x000863fe;
  goto LAB_00086352;
code_r0x000863fe:
  iVar3 = *(int *)(unaff_r7 + 0x30);
LAB_00086400:
  param_3 = param_3 + 1;
  if (iVar3 <= param_3) goto code_r0x00086408;
  goto LAB_00086334;
code_r0x00086408:
  param_1 = unaff_r7;
  if (0 < iVar3) {
    iVar6 = 1;
    local_2c = 0;
    do {
      iVar7 = *(int *)(*(int *)(unaff_r7 + 0x34) + local_2c * 4);
      if ((iVar7 != 0) && (iVar9 = *(int *)(iVar7 + 0x18), 1 < iVar9)) {
        iVar3 = 0;
        local_30 = (int *)0x0;
        do {
          iVar4 = *(int *)(iVar7 + 0x1c);
          piVar10 = (int *)(iVar4 + iVar3 * 0x14);
          if (((*(int *)(iVar4 + iVar3 * 0x14) != 0) && (piVar10[1] != -1)) && (iVar3 != 0)) {
            iVar9 = 0;
            while( true ) {
              iVar8 = iVar4 + iVar9 * 0x14;
              if (*(int *)(iVar8 + 4) != -1) {
                iVar4 = *(int *)(iVar4 + iVar9 * 0x14);
                if (iVar4 == 0) {
                  if ((piVar10[1] != -1) &&
                     (iVar6 = FUN_00086290(unaff_r7,*(undefined4 *)
                                                     (*(int *)(unaff_r7 + 0x34) + piVar10[1] * 4)),
                     iVar6 == 0)) {
                    piVar10[4] = 1;
                    local_30 = piVar10;
                  }
                }
                else {
                  iVar1 = *piVar10;
                  if ((iVar4 == iVar1) ||
                     ((iVar1 != 0 && (iVar4 = FUN_00085e78(iVar1,iVar4,1), iVar4 != 0)))) {
                    iVar6 = 0;
                    piVar10[4] = 1;
                    *(undefined4 *)(iVar8 + 0x10) = 1;
                    local_30 = piVar10;
                  }
                }
              }
              if (iVar9 + 1 == iVar3) break;
              iVar9 = iVar9 + 1;
              iVar4 = *(int *)(iVar7 + 0x1c);
            }
            iVar9 = *(int *)(iVar7 + 0x18);
          }
          iVar3 = iVar3 + 1;
        } while (iVar3 < iVar9);
        iVar3 = *(int *)(unaff_r7 + 0x30);
        if (local_30 != (int *)0x0) {
          local_30[4] = 2;
        }
      }
      local_2c = local_2c + 1;
    } while (local_2c < iVar3);
    *(int *)(unaff_r7 + 0x44) = iVar6;
    return iVar6;
  }
  goto LAB_0008650a;
}
