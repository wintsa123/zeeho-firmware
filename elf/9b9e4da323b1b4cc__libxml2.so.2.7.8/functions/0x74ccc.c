// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlExpFree、FUN_00074940，操作全局量 LAB_00074cf2、LAB_00074d7a，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_00074ccc
// 地址：0x74ccc
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int FUN_00074ccc(undefined4 param_1,undefined1 *param_2,int param_3,undefined4 param_4)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 *puVar7;

  uVar3 = param_1;
  puVar7 = param_2;
  iVar6 = param_3;
  do {
    uVar1 = *param_2;
    switch(uVar1) {
    case 2:
      if (*(int *)(param_2 + 0x14) == param_3) {
        iVar6 = 0x2a8;
        goto LAB_00074cf2;
      }
    case 0:
    case 1:
switchD_00074ce0_caseD_0:
      iVar6 = 0x298;
LAB_00074cf2:
      return **(int **)((int)&__DT_PLTGOT + iVar6);
    case 3:
      iVar2 = FUN_00074ccc(param_1,*(undefined4 *)(param_2 + 0xc),param_3,uVar1,uVar3,puVar7,iVar6,
                           param_4);
      if (iVar2 == 0) {
        return 0;
      }
      if (forbiddenExp != iVar2) {
        iVar6 = *(int *)(param_2 + 0x14);
        *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
        goto LAB_00074d7a;
      }
      if (-1 < (int)((uint)*(byte *)(*(int *)(param_2 + 0xc) + 1) << 0x1f)) {
        return iVar2;
      }
      param_2 = *(undefined1 **)(param_2 + 0x14);
      break;
    case 4:
      iVar2 = FUN_00074ccc(param_1,*(undefined4 *)(param_2 + 0xc),param_3,uVar1,uVar3,puVar7,iVar6,
                           param_4);
      if (iVar2 == 0) {
        return 0;
      }
      iVar6 = FUN_00074ccc(param_1,*(undefined4 *)(param_2 + 0x14),param_3);
      if (iVar6 == 0) {
        xmlExpFree(param_1,iVar2);
        return 0;
      }
      uVar3 = 4;
      goto LAB_00074d3a;
    case 5:
      if (*(int *)(param_2 + 0x18) != 0) {
        iVar2 = FUN_00074ccc(param_1,*(undefined4 *)(param_2 + 0xc),param_3,*(int *)(param_2 + 0x18)
                             ,uVar3,puVar7,iVar6,param_4);
        if (iVar2 == 0) {
          return 0;
        }
        if (forbiddenExp == iVar2) {
          return iVar2;
        }
        iVar6 = *(int *)(param_2 + 0x18);
        if (iVar6 == 1) {
          return iVar2;
        }
        iVar5 = *(int *)(param_2 + 0xc);
        if (iVar6 < 0) {
          iVar6 = -1;
        }
        else {
          iVar6 = iVar6 + -1;
        }
        if (*(int *)(param_2 + 0x14) < 1) {
          iVar4 = 0;
        }
        else {
          iVar4 = *(int *)(param_2 + 0x14) + -1;
        }
        *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
        iVar6 = FUN_00074940(param_1,5,iVar5,0,0,iVar4,iVar6);
        if (emptyExp == iVar2) {
          return iVar6;
        }
LAB_00074d7a:
        uVar3 = 3;
LAB_00074d3a:
        iVar6 = FUN_00074940(param_1,uVar3,iVar2,iVar6,0,0,0);
        return iVar6;
      }
      goto switchD_00074ce0_caseD_0;
    default:
      return 0;
    }
  } while( true );
}
