// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000372d4、FUN_00029710、FUN_00036c98，操作全局量 DAT_0008a460，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00029a30
// 地址：0x29a30
// 组件：hostapd
// 反编译器：Ghidra 12.2

int FUN_00029a30(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;

  uVar3 = *(undefined4 *)(param_2 + 4);
  uVar1 = FUN_000372d4(*(undefined4 *)(param_1 + 0x4c));
  iVar2 = FUN_00029710(param_1,uVar3,uVar1,&DAT_0008a460,*(int *)(param_2 + 0x18),
                       param_2 + *(int *)(param_2 + 0x18) * 0x20 + 0x48,
                       *(undefined4 *)(param_2 + 0x14),0x1a);
  if (*(int *)(param_1 + 0x90) == 0) {
    iVar2 = iVar2 >> 0x1f;
  }
  else {
    uVar1 = FUN_000372d4(*(undefined4 *)(param_1 + 0x98));
    uVar3 = FUN_00036c98(*(undefined4 *)(param_1 + 0x98));
    if ((-1 < iVar2) &&
       (iVar2 = FUN_00029710(param_1,*(undefined4 *)(param_2 + 4),uVar1,&DAT_0008a460,
                             *(int *)(param_2 + 0x14c),
                             param_2 + *(int *)(param_2 + 0x14c) * 0x20 + 0x4b,uVar3,0x1a),
       -1 < iVar2)) {
      if (*(int *)(param_1 + 0x94) == 0) {
        return 0;
      }
      iVar2 = FUN_00029710(param_1,*(undefined4 *)(param_2 + 4),uVar1,&DAT_0008a460,
                           *(int *)(param_2 + 0x154),
                           param_2 + *(int *)(param_2 + 0x154) * 0x20 + 0x4b,uVar3,0x1a);
      return iVar2 >> 0x1f;
    }
    iVar2 = -1;
  }
  return iVar2;
}
