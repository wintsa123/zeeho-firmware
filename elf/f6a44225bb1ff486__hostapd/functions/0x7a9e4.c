// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x4c4、0x4c8、0x4c9。
// 名称：FUN_0007a9e4
// 地址：0x7a9e4
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0007a9e4(int param_1,undefined1 *param_2,uint param_3)

{
  int iVar1;
  char *pcVar3;
  char *pcVar2;

  pcVar3 = (char *)(*(int *)(param_1 + 8) + 0x4c4);
  do {
    pcVar2 = pcVar3 + 1;
    if (*pcVar3 != '\0') {
      if (param_3 < 7) {
        return;
      }
      *param_2 = 0x46;
      param_2[1] = 5;
      iVar1 = *(int *)(param_1 + 8);
      *(undefined4 *)(param_2 + 2) = *(undefined4 *)(iVar1 + 0x4c4);
      param_2[6] = *(undefined1 *)(iVar1 + 0x4c8);
      return;
    }
    pcVar3 = pcVar2;
  } while ((char *)(*(int *)(param_1 + 8) + 0x4c9) != pcVar2);
  return;
}
