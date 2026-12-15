// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020374、FUN_00018d00、FUN_00020584，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00020618
// 地址：0x20618
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_00020618(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;

  if (param_2 == 0) {
    return;
  }
  pcVar3 = (char *)(param_3 + -1);
  pcVar4 = pcVar3 + param_2;
  do {
    uVar1 = FUN_00020374(param_1,pcVar3 + (1 - param_3));
    pcVar3 = pcVar3 + 1;
    iVar2 = FUN_00018d00(uVar1,*pcVar3);
    if (((iVar2 == 0x41) || (*pcVar3 == 'A')) || (iVar2 = FUN_00020584(uVar1), iVar2 != 0)) {
      *pcVar3 = 'A';
    }
  } while (pcVar3 != pcVar4);
  return;
}
