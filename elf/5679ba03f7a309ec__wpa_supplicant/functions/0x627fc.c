// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、memcmp、strcmp、FUN_00062162，使用字符串 "HS20: Delete all stored icons"，根据条件分支处理，包含循环遍历。
// 名称：FUN_000627fc
// 地址：0x627fc
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000627fc(int param_1,undefined1 *param_2,char *param_3)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;

  if (param_2 == (undefined1 *)0x0) {
    FUN_000204c8(2,"HS20: Delete all stored icons");
  }
  else if (param_3 == (char *)0x0) {
    FUN_000204c8(2,"HS20: Delete all stored icons for %02x:%02x:%02x:%02x:%02x:%02x",*param_2,
                 param_2[1],param_2[2],param_2[3],param_2[4],param_2[5]);
  }
  else {
    FUN_000204c8(2,"HS20: Delete stored icons for %02x:%02x:%02x:%02x:%02x:%02x file name %s",
                 *param_2,param_2[1],param_2[2],param_2[3],param_2[4],param_2[5],param_3);
  }
  iVar4 = 0;
  piVar3 = *(int **)(param_1 + 0xd24);
  piVar5 = (int *)**(int **)(param_1 + 0xd24);
  while (piVar3 != (int *)(param_1 + 0xd24)) {
    if (((param_2 == (undefined1 *)0x0) || (iVar1 = memcmp(piVar3 + 2,param_2,6), iVar1 == 0)) &&
       ((param_3 == (char *)0x0 || (iVar1 = strcmp((char *)piVar3[4],param_3), iVar1 == 0)))) {
      iVar1 = *piVar3;
      piVar2 = (int *)piVar3[1];
      iVar4 = iVar4 + 1;
      *(int **)(iVar1 + 4) = piVar2;
      *piVar2 = iVar1;
      *piVar3 = 0;
      piVar3[1] = 0;
      FUN_00062162(piVar3);
    }
    piVar3 = piVar5;
    piVar5 = (int *)*piVar5;
  }
  return -(uint)(iVar4 == 0);
}
