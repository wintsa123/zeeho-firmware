// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_418bf1c6、FUN_418c016c、FUN_418c0236、FUN_4186e0fe，操作全局量 LAB_418bfa6a，根据条件分支处理，包含循环遍历。
// 名称：FUN_418bf9fe
// 地址：0x418bf9fe
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_418bf9fe(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int local_24;
  undefined4 uStack_20;

  local_24 = param_2;
  uStack_20 = param_3;
  if (*(int *)(param_1 + 0x114) == 0) {
    iVar7 = *(int *)(param_1 + 4);
    FUN_418bf1c6(&local_24,param_1,param_3,param_4,param_1);
    bVar1 = *(byte *)(param_1 + 0x110);
    iVar2 = 0;
    if ((bVar1 & 8) != 0) {
      iVar6 = *(int *)(local_24 + 0xc) - *(int *)(local_24 + 8);
      if (iVar6 != 1) {
        for (iVar5 = 0; iVar5 < iVar6; iVar5 = iVar5 + 1) {
          piVar3 = (int *)FUN_418c016c(&local_24,iVar5);
          iVar4 = *piVar3;
          if (((int)((uint)*(byte *)(*(int *)(iVar4 + 4) + 0x110) << 0x1e) < 0) && (iVar7 != iVar4))
          {
            iVar2 = iVar4;
            goto LAB_418bfa6a;
          }
        }
        if ((bVar1 & 2) != 0) {
          iVar2 = iVar7;
        }
      }
    }
LAB_418bfa6a:
    FUN_418c0236(&local_24);
  }
  else {
    iVar2 = FUN_4186e0fe(*(int *)(*(int *)(param_1 + 0x114) + 4) + 0x44);
  }
  return iVar2;
}
