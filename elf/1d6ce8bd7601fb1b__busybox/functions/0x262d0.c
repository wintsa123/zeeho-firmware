// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00097610、FUN_00091588，使用字符串 " n\tt\rr"，包含循环遍历，读写参数对象字段。
// 名称：FUN_000262d0
// 地址：0x262d0
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_000262d0(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  char *pcVar2;
  int iVar3;

  iVar3 = param_2;
  uVar1 = FUN_00097610(param_2 + 1);
  for (pcVar2 = "\nn\tt\rr"; *pcVar2 != '\0'; pcVar2 = pcVar2 + 2) {
    param_2 = FUN_00091588(uVar1,param_1,param_2,pcVar2[1],*pcVar2,iVar3,param_3);
    param_1 = uVar1;
  }
  return uVar1;
}
