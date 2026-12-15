// 功能：内部函数：作为内部辅助例程执行数据处理；调用 memcmp、FUN_000204c8，使用字符串 "DPP: Found matching own bootstrapping informa…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002fc18
// 地址：0x2fc18
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0002fc18(int param_1,void *param_2,void *param_3,int *param_4,int *param_5)

{
  int iVar1;
  undefined4 *puVar2;

  *param_4 = 0;
  *param_5 = 0;
  if (param_1 != 0) {
    for (puVar2 = *(undefined4 **)(param_1 + 4); puVar2 != (undefined4 *)(param_1 + 4);
        puVar2 = (undefined4 *)*puVar2) {
      if (((*param_4 == 0) && (puVar2[0x2a] != 0)) &&
         (iVar1 = memcmp(puVar2 + 0x2c,param_3,0x20), iVar1 == 0)) {
        FUN_000204c8(2,"DPP: Found matching own bootstrapping information");
        *param_4 = (int)puVar2;
      }
      if (((*param_5 == 0) && (puVar2[0x2a] == 0)) &&
         (iVar1 = memcmp(puVar2 + 0x2c,param_2,0x20), iVar1 == 0)) {
        FUN_000204c8(2,"DPP: Found matching peer bootstrapping information");
        *param_5 = (int)puVar2;
      }
      if ((*param_4 != 0) && (*param_5 != 0)) {
        return;
      }
    }
  }
  return;
}
