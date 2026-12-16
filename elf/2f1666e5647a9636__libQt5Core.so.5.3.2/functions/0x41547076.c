// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41549306、FUN_415492c2、FUN_415492fe，操作全局量 LAB_41547082、LAB_41547086，根据条件分支处理，包含循环遍历。
// 名称：FUN_41547076
// 地址：0x41547076
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41547076(int param_1,uint param_2,uint param_3,int *param_4)

{
  ushort uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  uint local_24;
  uint uStack_20;

  local_24 = param_2;
  uStack_20 = param_3;
  if (((param_1 == 0) || (param_4 == (int *)0x0)) || (*(ushort *)(param_1 + 8) <= param_2)) {
LAB_41547082:
    uVar2 = 0x1a66;
LAB_41547086:
    FUN_41549306(uVar2);
  }
  else {
    iVar3 = param_2 * 0x18 + *(int *)(param_1 + 4);
    uVar4 = 0xffff;
    if (param_3 == 0xffff) {
      piVar6 = (int *)(iVar3 + 8);
    }
    else {
      uVar4 = (uint)*(ushort *)(iVar3 + 0x14);
      if (uVar4 <= param_3) goto LAB_41547082;
      piVar6 = (int *)(*(int *)(iVar3 + 4) + param_3 * 0x10);
    }
    iVar7 = *(int *)(param_1 + 0x10);
    iVar8 = *piVar6;
    iVar3 = FUN_415492c2((*(ushort *)(piVar6 + 2) + 1) * 4,&local_24,param_3,uVar4,param_1);
    if (local_24 == 0) {
      uVar1 = *(ushort *)(piVar6 + 2);
      for (uVar4 = 0; (uVar4 & 0xffff) < (uint)uVar1; uVar4 = uVar4 + 1) {
        uVar5 = (uint)*(ushort *)(iVar8 + uVar4 * 2);
        if (*(ushort *)(param_1 + 0x14) <= uVar5) {
          if (iVar3 != 0) {
            FUN_415492fe(iVar3);
          }
          uVar2 = 0x157f;
          goto LAB_41547086;
        }
        *(undefined4 *)(iVar3 + uVar4 * 4) = *(undefined4 *)(iVar7 + uVar5 * 0xc);
      }
      *(undefined4 *)(iVar3 + uVar4 * 4) = 0;
      *param_4 = iVar3;
    }
  }
  return;
}
