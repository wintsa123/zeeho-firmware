// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00094018、FUN_000a8b30、FUN_00093ff0、FUN_00094068、FUN_00094110，操作全局量 LAB_00091f48，根据条件分支处理，包含循环遍历。
// 名称：FUN_00091e9c
// 地址：0x91e9c
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00091e9c(int *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int local_24;

  iVar3 = 0;
  local_24 = 0;
  if ((param_1 != (int *)0x0) && (local_24 = FUN_00094018(0), local_24 != 0)) {
    FUN_000a8b30(local_24,0x36c);
    iVar4 = local_24;
    iVar1 = FUN_00093ff0(0);
    *(int *)(iVar4 + 0x318) = iVar1;
    if (iVar1 != 0) {
      *(undefined4 *)(local_24 + 0x314) = *(undefined4 *)(local_24 + 0x318);
      if (0 < param_2) {
        do {
          iVar4 = local_24;
          uVar2 = FUN_00094068(iVar3);
          *(undefined4 *)(iVar4 + iVar3 * 4) = uVar2;
          iVar4 = *(int *)(local_24 + iVar3 * 4);
          if (iVar4 == 0) goto LAB_00091f48;
          FUN_000a8b30(iVar4,0x470);
          iVar4 = *(int *)(local_24 + iVar3 * 4);
          uVar2 = FUN_00094110(iVar3);
          *(undefined4 *)(iVar4 + 0x3c) = uVar2;
          iVar4 = *(int *)(local_24 + iVar3 * 4);
          uVar2 = FUN_00094134(iVar3);
          iVar1 = *(int *)(local_24 + iVar3 * 4);
          *(undefined4 *)(iVar4 + 0x40) = uVar2;
          uVar2 = thunk_FUN_00094134(iVar3);
          *(undefined4 *)(iVar1 + 0x44) = uVar2;
          iVar4 = *(int *)(local_24 + iVar3 * 4);
          iVar3 = iVar3 + 1;
          if (((*(int *)(iVar4 + 0x3c) == 0) || (*(int *)(iVar4 + 0x40) == 0)) ||
             (*(int *)(iVar4 + 0x44) == 0)) goto LAB_00091f48;
        } while (param_2 != iVar3);
      }
      if (0 < param_3) {
        iVar3 = 0;
        do {
          iVar4 = local_24;
          uVar2 = FUN_00094040(iVar3);
          *(undefined4 *)(iVar4 + (iVar3 + 8) * 4) = uVar2;
          iVar4 = *(int *)(local_24 + (iVar3 + 8) * 4);
          if (iVar4 == 0) goto LAB_00091f48;
          uVar2 = *(undefined4 *)(local_24 + 0x314);
          FUN_000a8b30(iVar4,0x1eb8);
          iVar1 = FUN_00094c44(iVar4 + 0xc28,iVar3);
          if (iVar1 != 0) goto LAB_00091f48;
          iVar1 = iVar3 + 1;
          iVar3 = FUN_0008a698(iVar4 + 0x8c4,iVar3,0,uVar2);
          if (iVar3 != 0) goto LAB_00091f48;
          iVar3 = iVar1;
        } while (param_3 != iVar1);
      }
      iVar3 = 0;
      if (param_4 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = 2;
      }
      if (param_3 < iVar4) {
        param_3 = iVar4;
      }
      do {
        iVar4 = local_24;
        if (iVar3 == param_3) {
          if (param_4 != 0) {
            iVar4 = FUN_00090bb0(local_24 + 0x31c);
            iVar3 = local_24;
            if (iVar4 != 0) break;
            uVar2 = FUN_000941bc();
            *(undefined4 *)(iVar3 + 0x324) = uVar2;
            if (*(int *)(local_24 + 0x324) == 0) break;
          }
          *param_1 = local_24;
          return 0;
        }
        uVar2 = FUN_00094090(iVar3);
        iVar3 = iVar3 + 1;
        *(undefined4 *)(iVar4 + iVar3 * 0x40 + 4) = uVar2;
      } while (*(int *)(iVar3 * 0x40 + local_24 + 4) != 0);
    }
  }
LAB_00091f48:
  FUN_00091828(&local_24);
  return 1;
}
