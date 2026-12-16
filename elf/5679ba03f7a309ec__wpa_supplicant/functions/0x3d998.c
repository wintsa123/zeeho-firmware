// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、FUN_000252ba、memcmp，使用字符串 "TDLS: Creating peer entry for %02x:%02x:%02x:…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0003d998
// 地址：0x3d998
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int * FUN_0003d998(int *param_1,int *param_2,undefined4 *param_3)

{
  int iVar1;
  int *piVar2;

  if (param_3 != (undefined4 *)0x0) {
    *param_3 = 0;
  }
  piVar2 = (int *)*param_1;
  while( true ) {
    if (piVar2 == (int *)0x0) {
      FUN_000204c8(3,"TDLS: Creating peer entry for %02x:%02x:%02x:%02x:%02x:%02x",(char)*param_2,
                   *(undefined1 *)((int)param_2 + 1),*(undefined1 *)((int)param_2 + 2),
                   *(undefined1 *)((int)param_2 + 3),(char)param_2[1],
                   *(undefined1 *)((int)param_2 + 5));
      piVar2 = (int *)FUN_000252ba(0x1b8);
      if (piVar2 != (int *)0x0) {
        piVar2[3] = *param_2;
        *(short *)(piVar2 + 4) = (short)param_2[1];
        *piVar2 = *param_1;
        *param_1 = (int)piVar2;
      }
      return piVar2;
    }
    iVar1 = memcmp(piVar2 + 3,param_2,6);
    if (iVar1 == 0) break;
    piVar2 = (int *)*piVar2;
  }
  if (param_3 == (undefined4 *)0x0) {
    return piVar2;
  }
  *param_3 = 1;
  return piVar2;
}
