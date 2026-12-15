// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b934、FUN_00098a22、FUN_0009d046，使用字符串 "No error"，并访问全局量 LAB_0008a00c，根据条件分支处理。
// 名称：FUN_00089ffc
// 地址：0x89ffc
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_00089ffc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;

  pcVar3 = "No error";
  uVar4 = param_4;
  for (; param_1 != 0; param_1 = param_1 + -1) {
    if (*pcVar3 == '\0') goto LAB_0008a00c;
    iVar2 = FUN_0008b934(pcVar3);
    pcVar3 = pcVar3 + iVar2 + 1;
  }
  if (*pcVar3 == '\0') {
LAB_0008a00c:
    pcVar3 = pcVar3 + 1;
  }
  uVar1 = FUN_00098a22(pcVar3);
  iVar2 = FUN_0009d046(param_3,param_4,"%s",uVar1,uVar4);
  return iVar2 + 1;
}
