// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000204c8、free，使用字符串 "WPS: AP PIN authentication failure number %u"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00086bfc
// 地址：0x86bfc
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00086bfc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;

  if (*(int *)(param_1 + 0xa74) != 0) {
    piVar2 = *(int **)(*(int *)(param_1 + 0xa74) + 0x28);
    iVar3 = *piVar2;
    iVar1 = *(int *)(iVar3 + 0x5ac) + 1;
    *(int *)(iVar3 + 0x5ac) = iVar1;
    FUN_000204c8(2,"WPS: AP PIN authentication failure number %u",iVar1,piVar2,param_4);
    if (2 < *(uint *)(iVar3 + 0x5ac)) {
      FUN_000204c8(2,"WPS: Disable AP PIN");
      *(undefined4 *)(iVar3 + 0x5ac) = 0;
      free(*(void **)(*(int *)(iVar3 + 8) + 0x2f4));
      *(undefined4 *)(*(int *)(iVar3 + 8) + 0x2f4) = 0;
    }
  }
  return;
}
