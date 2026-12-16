// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4202d4dc、FUN_4202c68c、FUN_4202db30、FUN_4202daec、thunk_FUN_4202d47c，操作全局量 LAB_42016ad4、DAT_42048c90，根据条件分支处理，包含循环遍历。
// 名称：FUN_420169f8
// 地址：0x420169f8
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

bool FUN_420169f8(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined *puVar3;
  uint uVar4;
  uint local_40;
  uint local_3c;
  undefined1 auStack_38 [20];

  uVar4 = *(byte *)(param_1 + 0x78) & 2;
  if ((*(byte *)(param_1 + 0x78) & 2) == 0) {
    iVar1 = *(int *)(param_2 + 4);
    local_40 = uVar4;
    if (0 < iVar1) {
      do {
        iVar2 = FUN_4202d4dc(auStack_38);
        if (iVar2 == 0) {
LAB_42016ad4:
          FUN_4202c68c(param_1 + 0x7c);
          return false;
        }
        FUN_4202db30(param_2,local_40,&local_40);
        FUN_4202daec(param_2,local_40,&local_3c);
        if ((int)local_40 < (int)local_3c) {
          iVar2 = thunk_FUN_4202d47c(param_2,local_40,local_3c - local_40,auStack_38,0);
          if (iVar2 == 0) {
            FUN_4202d520(auStack_38);
            goto LAB_42016ad4;
          }
          local_40 = local_3c;
        }
        puVar3 = (undefined *)FUN_42016598(auStack_38,*(undefined4 *)(param_1 + 0x74));
        if ((puVar3 != &DAT_42048c90 && puVar3 != (undefined *)0x0) &&
           (iVar2 = FUN_4202c560(param_1 + 0x7c,puVar3), iVar2 == 0)) {
          FUN_4202d520(auStack_38);
          goto LAB_42016ad4;
        }
        FUN_4202d520(auStack_38);
      } while ((int)local_40 < iVar1);
    }
    *(byte *)(param_1 + 0x78) = *(byte *)(param_1 + 0x78) | 2;
  }
  if (*(int *)(param_1 + 0x7c) == 0) {
    *(undefined **)(param_1 + 0x28) = &DAT_42048d38;
    return true;
  }
  iVar1 = FUN_420167a8(param_1,*(undefined4 *)(*(int *)(param_1 + 0x7c) + 8));
  if (iVar1 != 0) {
    FUN_4202c72c(param_1 + 0x7c);
  }
  return iVar1 != 0;
}
