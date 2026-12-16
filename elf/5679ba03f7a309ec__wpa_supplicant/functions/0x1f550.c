// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00020e90、FUN_0001e408、FUN_00020f7a、memcpy、FUN_00020f40，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001f550
// 地址：0x1f550
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_0001f550(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  void *__dest;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  uint uVar6;
  int iVar7;

  iVar1 = FUN_00020e90(*(undefined4 *)(param_1 + 0x88));
  if (iVar1 != 0) {
    iVar7 = *(int *)(param_1 + 0x88);
    pcVar4 = (char *)(param_1 + 0x8c + *(int *)(param_1 + 0x84));
    for (pcVar5 = pcVar4; pcVar3 = pcVar4 + (iVar7 - (int)pcVar5), 1 < (int)pcVar3;
        pcVar5 = pcVar5 + (byte)pcVar5[1] + 2) {
      uVar6 = (uint)(byte)pcVar5[1];
      if ((int)pcVar3 <= (int)(uVar6 + 1)) break;
      if (((*pcVar5 == -0x23) && (3 < uVar6)) &&
         (iVar2 = FUN_0001e408(pcVar5 + 2), iVar2 == param_2)) {
        __dest = (void *)FUN_00020f7a(iVar1,uVar6 - 4);
        memcpy(__dest,pcVar5 + 6,uVar6 - 4);
      }
    }
    if (*(int *)(iVar1 + 4) == 0) {
      FUN_00020f40(iVar1);
      iVar1 = 0;
    }
  }
  return iVar1;
}
