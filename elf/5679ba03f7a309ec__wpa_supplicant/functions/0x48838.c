// 功能：内部函数：作为内部辅助例程执行数据处理；使用字符串 "s.tmp"，根据条件分支处理，返回处理结果。
// 名称：FUN_00048838
// 地址：0x48838
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00048838(int *param_1,int *param_2,int param_3)

{
  char *pcVar1;
  undefined4 uVar2;
  int iVar3;

  iVar3 = *param_1 - *param_2;
  pcVar1 = (char *)(param_1[1] - param_2[1]);
  if ((int)pcVar1 < 0) {
    iVar3 = iVar3 + -1;
    pcVar1 = "s.tmp" + (int)(pcVar1 + 1);
  }
  if (param_3 < iVar3) {
    uVar2 = 1;
  }
  else if (param_3 == iVar3) {
    if ((int)pcVar1 < 1) {
      uVar2 = 0;
    }
    else {
      uVar2 = 1;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
