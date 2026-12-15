// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、FUN_0008b024、FUN_0008ad2c、FUN_00088814、FUN_00087840，使用字符串 "Enable interface %s"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00088b40
// 地址：0x88b40
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00088b40(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  code *pcVar3;
  uint uVar4;

  if (param_1 != (int *)0x0) {
    if ((code *)param_1[0x153] != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00088b56. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar1 = (*(code *)param_1[0x153])();
      return uVar1;
    }
    if (*(int *)(*(int *)param_1[10] + 0x520) == 0) {
      FUN_000204c8(2,"Enable interface %s",**(undefined4 **)param_1[3]);
      for (uVar4 = 0; uVar4 < (uint)param_1[9]; uVar4 = uVar4 + 1) {
        FUN_0008b024(*(undefined4 *)(*(int *)param_1[3] + uVar4 * 4),1);
      }
      iVar2 = FUN_0008ad2c((int *)param_1[3],1);
      if (iVar2 < 0) {
        FUN_000204c8(3,"Invalid configuration - cannot enable");
      }
      else if (((*param_1 != 0) && (pcVar3 = *(code **)(*param_1 + 0x14), pcVar3 != (code *)0x0)) &&
              (iVar2 = (*pcVar3)(param_1), iVar2 == 0)) {
        iVar2 = FUN_00088814(param_1);
        if (iVar2 == 0) {
          return 0;
        }
        FUN_00087840(*(undefined4 *)(*(int *)param_1[10] + 0x51c),
                     *(undefined4 *)(*(int *)param_1[10] + 0x520),param_1);
      }
    }
    else {
      FUN_000204c8(5,"Interface %s already enabled",**(undefined4 **)param_1[3]);
    }
  }
  return 0xffffffff;
}
