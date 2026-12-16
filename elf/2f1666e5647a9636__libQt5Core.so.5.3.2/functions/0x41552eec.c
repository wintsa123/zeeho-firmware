// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_415508b4、FUN_41552e9c、FUN_41552dd0、FUN_41552e18、FUN_415527ee，根据条件分支处理，包含循环遍历。
// 名称：FUN_41552eec
// 地址：0x41552eec
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41552eec(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 local_3c [2];
  undefined1 auStack_34 [16];

  if (param_1 != param_2) {
    iVar2 = param_1;
    local_3c[0] = param_3;
    while (iVar2 = iVar2 + 0xc, iVar2 != param_2) {
      iVar1 = FUN_415508b4(local_3c,iVar2,param_1);
      if (iVar1 == 0) {
        FUN_41552e9c(iVar2,local_3c[0]);
      }
      else {
        FUN_41552dd0(auStack_34,iVar2);
        iVar1 = iVar2;
        for (iVar3 = (iVar2 - param_1 >> 2) * -0x55555555; 0 < iVar3; iVar3 = iVar3 + -1) {
          FUN_41552e18(iVar1,iVar1 + -0xc);
          iVar1 = iVar1 + -0xc;
        }
        FUN_41552e18(param_1,auStack_34);
        FUN_415527ee(auStack_34);
      }
    }
  }
  return;
}
