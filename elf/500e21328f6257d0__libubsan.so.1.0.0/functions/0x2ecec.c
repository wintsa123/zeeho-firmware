// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 sprintf、__asan_internal_strlen，使用字符串 "%d"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002ecec
// 地址：0x2ecec
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_0002ecec(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  char acStack_34 [28];

  sprintf(acStack_34,"%d",param_2);
  iVar2 = __asan_internal_strlen(acStack_34);
  if (iVar2 != 0) {
    iVar4 = *(int *)(param_1 + 0x100);
    pcVar5 = acStack_34;
    do {
      pcVar6 = pcVar5 + 1;
      cVar1 = *pcVar5;
      if (iVar4 == 0xff) {
        *(undefined1 *)(param_1 + 0xff) = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar4 = 0;
        iVar3 = 1;
        *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
      }
      else {
        iVar3 = iVar4 + 1;
      }
      *(int *)(param_1 + 0x100) = iVar3;
      *(char *)(param_1 + iVar4) = cVar1;
      *(char *)(param_1 + 0x104) = cVar1;
      iVar4 = iVar3;
      pcVar5 = pcVar6;
    } while (acStack_34 + iVar2 != pcVar6);
  }
  return;
}
