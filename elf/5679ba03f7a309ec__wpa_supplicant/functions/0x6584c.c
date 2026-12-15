// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000cdecc、FUN_000cdf02、FUN_000204c8、FUN_00065082、FUN_00064f2a，使用字符串 "Interworking: Ignore disallowed BSS %02x:%02x…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0006584c
// 地址：0x6584c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_0006584c(undefined4 param_1,int param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int local_20;
  int local_1c;

  local_1c = 0;
  iVar1 = FUN_000cdecc(param_1,param_2 + 0x20);
  if ((iVar1 != 0) ||
     (iVar1 = FUN_000cdf02(param_1,param_2 + 0x2c,*(undefined4 *)(param_2 + 0x4c)), iVar1 != 0)) {
    FUN_000204c8(2,"Interworking: Ignore disallowed BSS %02x:%02x:%02x:%02x:%02x:%02x",
                 *(undefined1 *)(param_2 + 0x20),*(undefined1 *)(param_2 + 0x21),
                 *(undefined1 *)(param_2 + 0x22),*(undefined1 *)(param_2 + 0x23),
                 *(undefined1 *)(param_2 + 0x24),*(undefined1 *)(param_2 + 0x25));
    return 0;
  }
  iVar1 = FUN_00065082(param_1,param_2,param_3,&local_20);
  if (iVar1 == 0) {
    local_20 = local_1c;
  }
  iVar2 = FUN_00064f2a(param_1,param_2,param_3,&local_1c);
  if ((iVar1 == 0) ||
     ((iVar2 != 0 &&
      ((iVar3 = FUN_00064292(iVar2,iVar1), -1 < iVar3 || ((local_1c == 0 && (local_20 != 0)))))))) {
    iVar1 = iVar2;
    local_20 = local_1c;
  }
  if (param_4 != (int *)0x0) {
    *param_4 = local_20;
  }
  return iVar1;
}
