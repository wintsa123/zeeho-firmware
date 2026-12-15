// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4154a2fc、FUN_4154a32c、FUN_415492c2、FUN_415492fe，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41549308
// 地址：0x41549308
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41549308(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  int iVar2;
  undefined1 *puVar3;
  uint uVar4;
  int iVar5;
  int local_24;
  undefined4 uStack_20;

  local_24 = param_2;
  uStack_20 = param_3;
  local_24 = FUN_4154a2fc(param_2,6,param_3,param_4,param_1);
  iVar2 = local_24;
  if (local_24 == 0) {
    puVar3 = *(undefined1 **)(param_2 + 4);
    *(undefined1 **)(param_2 + 4) = puVar3 + 2;
    *(ushort *)(param_1 + 1) = CONCAT11(*puVar3,puVar3[1]);
    *(undefined1 **)(param_2 + 4) = puVar3 + 4;
    *(ushort *)((int)param_1 + 6) = CONCAT11(puVar3[2],puVar3[3]);
    *(undefined1 **)(param_2 + 4) = puVar3 + 6;
    uVar1 = CONCAT11(puVar3[4],puVar3[5]);
    *(ushort *)(param_1 + 2) = uVar1;
    FUN_4154a32c(param_2);
    *param_1 = 0;
    iVar5 = (uint)uVar1 << 1;
    iVar2 = FUN_415492c2(iVar5,&local_24);
    *param_1 = iVar2;
    iVar2 = local_24;
    if (local_24 == 0) {
      iVar2 = FUN_4154a2fc(param_2,iVar5);
      iVar5 = *param_1;
      local_24 = iVar2;
      if (iVar2 == 0) {
        for (uVar4 = 0; (uVar4 & 0xffff) < (uint)uVar1; uVar4 = uVar4 + 1) {
          puVar3 = *(undefined1 **)(param_2 + 4);
          *(undefined1 **)(param_2 + 4) = puVar3 + 2;
          *(ushort *)(iVar5 + uVar4 * 2) = CONCAT11(*puVar3,puVar3[1]);
        }
        FUN_4154a32c(param_2);
      }
      else {
        if (iVar5 != 0) {
          FUN_415492fe();
          *param_1 = 0;
        }
        iVar2 = local_24;
      }
    }
  }
  return iVar2;
}
