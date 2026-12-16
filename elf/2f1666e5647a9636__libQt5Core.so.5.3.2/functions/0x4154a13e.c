// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4154a2fc、FUN_415492c2、FUN_4154a32c、FUN_415492fe，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4154a13e
// 地址：0x4154a13e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_4154a13e(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  undefined1 *puVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int local_24;
  undefined4 uStack_20;

  local_24 = param_2;
  uStack_20 = param_3;
  local_24 = FUN_4154a2fc(param_2,6,param_3,param_4,param_1);
  iVar2 = local_24;
  if (local_24 == 0) {
    piVar1 = (int *)FUN_415492c2(0xc,&local_24);
    iVar2 = local_24;
    *param_1 = (int)piVar1;
    if (local_24 == 0) {
      puVar3 = *(undefined1 **)(param_2 + 4);
      *(undefined1 **)(param_2 + 4) = puVar3 + 2;
      *(ushort *)(piVar1 + 1) = CONCAT11(*puVar3,puVar3[1]);
      *(undefined1 **)(param_2 + 4) = puVar3 + 4;
      *(ushort *)((int)piVar1 + 6) = CONCAT11(puVar3[2],puVar3[3]);
      *(undefined1 **)(param_2 + 4) = puVar3 + 6;
      *(undefined1 *)(piVar1 + 2) = puVar3[5];
      FUN_4154a32c(param_2);
      *piVar1 = 0;
      if (((uint)*(ushort *)(piVar1 + 1) <= (uint)*(ushort *)((int)piVar1 + 6)) &&
         (*(byte *)(piVar1 + 2) - 1 < 3)) {
        uVar6 = ((int)(((uint)*(ushort *)((int)piVar1 + 6) - (uint)*(ushort *)(piVar1 + 1)) + 1) >>
                (4 - *(byte *)(piVar1 + 2) & 0xff)) + 1U & 0xffff;
        iVar5 = uVar6 << 1;
        iVar2 = FUN_415492c2(iVar5,&local_24);
        *piVar1 = iVar2;
        if (local_24 == 0) {
          local_24 = FUN_4154a2fc(param_2,iVar5);
          iVar2 = *piVar1;
          if (local_24 == 0) {
            for (uVar4 = 0; (uVar4 & 0xffff) < uVar6; uVar4 = uVar4 + 1) {
              puVar3 = *(undefined1 **)(param_2 + 4);
              *(undefined1 **)(param_2 + 4) = puVar3 + 2;
              *(ushort *)(iVar2 + uVar4 * 2) = CONCAT11(*puVar3,puVar3[1]);
            }
            FUN_4154a32c(param_2);
            return 0;
          }
          if (iVar2 != 0) {
            FUN_415492fe();
            *piVar1 = 0;
          }
        }
        if (*param_1 != 0) {
          FUN_415492fe();
        }
        *param_1 = 0;
        iVar2 = local_24;
      }
    }
    else {
      *param_1 = 0;
    }
  }
  return iVar2;
}
