// 功能：内部函数：作为内部辅助例程执行数据处理；调用 avio_r8，操作全局量 LAB_0001ebd8，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001ebb0
// 地址：0x1ebb0
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void FUN_0001ebb0(undefined4 param_1,int param_2)

{
  char cVar1;
  int iVar2;

  iVar2 = 0;
  while( true ) {
    cVar1 = avio_r8(param_1);
    if (cVar1 == '\0') break;
    if (cVar1 == ' ') goto LAB_0001ebd8;
    if (iVar2 != 0x13) {
      *(char *)(param_2 + iVar2) = cVar1;
      iVar2 = iVar2 + 1;
    }
  }
  avio_r8(param_1);
LAB_0001ebd8:
  *(undefined1 *)(param_2 + iVar2) = 0;
  return;
}
