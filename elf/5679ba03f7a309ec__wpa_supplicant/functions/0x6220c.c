// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00024f92、FUN_000204c8，使用字符串 "s.tmp"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0006220c
// 地址：0x6220c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0006220c(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int local_30;
  int local_2c;

  FUN_00024f92(&local_30);
  local_30 = local_30 - *(int *)(param_1 + 0xd34);
  pcVar3 = (char *)(local_2c - *(int *)(param_1 + 0xd38));
  if ((int)pcVar3 < 0) {
    local_30 = local_30 + -1;
    pcVar3 = "s.tmp" + (int)(pcVar3 + 1);
  }
  FUN_000204c8(2,"HS 2.0: Icon fetch dur=%d ms res=%d",local_30 * 1000 + (int)pcVar3 / 1000,param_2)
  ;
  iVar1 = 0;
  do {
    if (*(int *)(param_1 + 0xd30) == iVar1) {
      return;
    }
    iVar6 = iVar1 * 0x2c10 + *(int *)(param_1 + 0xd2c);
    for (iVar5 = 0; *(int *)(iVar6 + 0x2c0c) != iVar5; iVar5 = iVar5 + 1) {
      if ((*(int *)(iVar6 + 0x1974 + iVar5 * 0x210) == 0) &&
         (iVar2 = iVar5 * 0x210 + iVar6, (*(byte *)(iVar2 + 0x1978) & 1) == 0)) {
        if (param_2 < 0) {
          uVar4 = *(byte *)(iVar2 + 0x1978) | 1;
          iVar2 = iVar2 + 0x1960;
        }
        else {
          uVar4 = *(uint *)(param_1 + 0xd20);
          *(uint *)(iVar2 + 0x1974) = uVar4;
        }
        if (param_2 < 0) {
          *(char *)(iVar2 + 0x18) = (char)uVar4;
          return;
        }
        return;
      }
    }
    iVar1 = iVar1 + 1;
  } while( true );
}
