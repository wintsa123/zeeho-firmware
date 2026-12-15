// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4150c7ae、FUN_4150c1e0，操作全局量 LAB_4150c824，根据条件分支处理，包含循环遍历。
// 名称：FUN_4150c7c6
// 地址：0x4150c7c6
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_4150c7c6(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int local_28;
  int iStack_24;

  iVar4 = param_3;
  if ((param_1 == 0) || (iVar4 = param_4, param_2 == 0)) {
    uVar1 = (uint)(iVar4 == 0);
  }
  else if (param_2 < param_4) {
LAB_4150c824:
    uVar1 = 0;
  }
  else if (param_5 == 1) {
    local_28 = param_1;
    iStack_24 = param_2;
    uVar1 = FUN_4150c7ae(param_1,param_3,param_4);
  }
  else {
    local_28 = 0;
    iStack_24 = 0;
    for (iVar4 = 0; iVar4 < param_4; iVar4 = iVar4 + 1) {
      iVar2 = FUN_4150c1e0(*(undefined2 *)(param_1 + iVar4 * 2),&local_28);
      iVar3 = FUN_4150c1e0(*(undefined2 *)(param_3 + iVar4 * 2),&iStack_24);
      if (iVar2 != iVar3) goto LAB_4150c824;
    }
    uVar1 = 1;
  }
  return uVar1;
}
