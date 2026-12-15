// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00022510、FUN_000225fc、FUN_000225b4、FUN_000223c0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00022674
// 地址：0x22674
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_00022674(int param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined1 *unaff_r9;
  int local_84;
  int local_80;
  int iStack_7c;
  undefined1 auStack_50 [52];

  iVar3 = *param_2;
  if (iVar3 == 0) {
    return 0;
  }
  uVar2 = (uint)CONCAT11(*(undefined1 *)(param_2[6] + 2),*(undefined1 *)(param_2[6] + 3));
  FUN_00022510(param_1,param_2,0,&local_80);
  if (1 < uVar2) {
    unaff_r9 = auStack_50;
  }
  local_84 = 1;
  if (1 < uVar2) {
    do {
      FUN_00022510(param_1,param_2,local_84,unaff_r9);
      FUN_000225fc(*(undefined1 *)(param_1 + 0x14),*(undefined1 *)(param_1 + 0x15),&local_80,
                   unaff_r9);
      local_84 = local_84 + 1;
    } while (local_84 < (int)uVar2);
  }
  local_80 = param_2[2];
  iStack_7c = param_2[3];
  if (*param_2 == 0) {
    local_84 = -1;
  }
  else {
    iVar1 = FUN_000225b4(param_1,*(undefined4 *)(*param_2 + 0x18),local_80,iStack_7c,&local_84);
    if (iVar1 != 0) {
      return iVar1;
    }
  }
  FUN_000223c0(param_1 + 0x14,*(undefined1 *)(param_1 + 0x16),iVar3 + 0x14,
               *(undefined4 *)(iVar3 + 0x18),&local_80,local_84);
  iVar3 = FUN_00022674(param_1,iVar3);
  return iVar3;
}
