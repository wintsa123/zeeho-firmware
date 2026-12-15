// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000aabfc、FUN_000204c8、FUN_00020888，使用字符串 "RSN: added PMKSA cache entry for %02x:%02x:%0…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_000aac3c
// 地址：0xaac3c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000aac3c(int param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;

  piVar1 = *(int **)(param_1 + 0x200);
  piVar3 = (int *)0x0;
  while ((piVar2 = piVar1, piVar2 != (int *)0x0 && (piVar2[0x17] <= param_2[0x17]))) {
    piVar3 = piVar2;
    piVar1 = (int *)*piVar2;
  }
  if (piVar3 == (int *)0x0) {
    *param_2 = (int)*(int **)(param_1 + 0x200);
    *(int **)(param_1 + 0x200) = param_2;
  }
  else {
    *param_2 = *piVar3;
    *piVar3 = (int)param_2;
  }
  param_2[1] = *(int *)(param_1 + (*(byte *)(param_2 + 2) & 0x7f) * 4);
  *(int **)(param_1 + (*(byte *)(param_2 + 2) & 0x7f) * 4) = param_2;
  *(int *)(param_1 + 0x204) = *(int *)(param_1 + 0x204) + 1;
  if (piVar3 == (int *)0x0) {
    FUN_000aabfc();
  }
  FUN_000204c8(2,"RSN: added PMKSA cache entry for %02x:%02x:%02x:%02x:%02x:%02x",
               (char)param_2[0x19],*(undefined1 *)((int)param_2 + 0x65),
               *(undefined1 *)((int)param_2 + 0x66),*(undefined1 *)((int)param_2 + 0x67),
               (char)param_2[0x1a],*(undefined1 *)((int)param_2 + 0x69));
  FUN_00020888(2,"RSN: added PMKID",param_2 + 2,0x10);
  return;
}
