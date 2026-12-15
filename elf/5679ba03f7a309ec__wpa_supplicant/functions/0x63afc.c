// 功能：内部函数：作为内部辅助例程执行数据处理；调用 memcmp、FUN_000204c8、FUN_00042fc2、FUN_00083b80、FUN_000caca2，使用字符串 "Interworking: Remove duplicate network entry …"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00063afc
// 地址：0x63afc
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00063afc(int param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;

  piVar2 = (int *)**(int **)(param_1 + 0xcc);
  while( true ) {
    if (piVar2 == (int *)0x0) {
      return;
    }
    if (((piVar2[0xb8] == param_2) && (piVar2[5] == *(size_t *)(param_3 + 0x4c))) &&
       (iVar1 = memcmp((void *)piVar2[4],(void *)(param_3 + 0x2c),piVar2[5]), iVar1 == 0)) break;
    piVar2 = (int *)*piVar2;
  }
  FUN_000204c8(2,"Interworking: Remove duplicate network entry for the same credential");
  if ((int *)*(int *)(param_1 + 0xf4) == piVar2) {
    FUN_00042fc2(*(undefined4 *)(param_1 + 0x1b0),0);
    FUN_00083b80(*(undefined4 *)(param_1 + 0x1b8),0,0);
    *(byte *)(param_1 + 0xd82) = *(byte *)(param_1 + 0xd82) | 0x20;
    FUN_000caca2(param_1,3);
  }
  FUN_0001e05c(param_1,piVar2);
  FUN_0001c94a(*(undefined4 *)(param_1 + 0xcc),piVar2[2]);
  return;
}
