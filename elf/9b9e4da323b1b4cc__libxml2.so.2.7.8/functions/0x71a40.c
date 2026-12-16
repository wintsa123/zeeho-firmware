// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00071870、FUN_00070054，使用字符串 "charClassExpr: \']\' expected"，并访问全局量 LAB_00071a92，根据条件分支处理。
// 名称：FUN_00071a40
// 地址：0x71a40
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_00071a40(int param_1)

{
  char cVar1;
  char *pcVar2;
  undefined4 uVar3;
  int iVar4;

  uVar3 = *(undefined4 *)(param_1 + 0xc);
  while( true ) {
    while( true ) {
      pcVar2 = *(char **)(param_1 + 4);
      cVar1 = *pcVar2;
      if ((cVar1 == ']') || (*(int *)(param_1 + 8) != 0)) goto LAB_00071a92;
      if (cVar1 != '^') break;
      iVar4 = *(int *)(param_1 + 0xc);
      *(char **)(param_1 + 4) = pcVar2 + 1;
      *(uint *)(param_1 + 0xc) = (uint)(iVar4 == 0);
      FUN_00071870(param_1);
      *(int *)(param_1 + 0xc) = iVar4;
    }
    if ((cVar1 == '-') && (pcVar2[1] == '[')) break;
    FUN_00071870(param_1);
  }
  *(undefined4 *)(param_1 + 0xc) = 2;
  *(char **)(param_1 + 4) = pcVar2 + 2;
  FUN_00071a40(param_1);
  if (**(char **)(param_1 + 4) == ']') {
    *(char **)(param_1 + 4) = *(char **)(param_1 + 4) + 1;
  }
  else {
    *(undefined4 *)(param_1 + 8) = 0x5aa;
    FUN_00070054(param_1,"charClassExpr: \']\' expected");
  }
LAB_00071a92:
  *(undefined4 *)(param_1 + 0xc) = uVar3;
  return;
}
