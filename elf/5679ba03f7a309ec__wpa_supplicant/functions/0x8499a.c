// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008451a、FUN_000204c8、FUN_00083ec4、FUN_00020a34，使用字符串 "EAP: EAP entering state SUCCESS"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0008499a
// 地址：0x8499a
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0008499a(undefined4 *param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_0008451a();
  *(undefined1 *)(param_1 + 0x15) = 1;
  FUN_000204c8(2,"EAP: EAP entering state SUCCESS");
  *param_1 = 0xb;
  if (param_1[0x10] != 0) {
    *(undefined1 *)(param_1 + 0xf) = 1;
  }
  FUN_00083ec4(param_1,0,1);
  FUN_00083ec4(param_1,5,0);
  FUN_00083ec4(param_1,4,1);
  FUN_00020a34(param_1[0x28],3,"CTRL-EVENT-EAP-SUCCESS EAP authentication completed successfully");
  if ((iVar1 == 0) || (iVar2 = param_1[0x14], iVar2 == 0)) {
    FUN_000204c8(2,"EAP: State machine not configured - cannot initialize ERP");
    return;
  }
  if ((*(int *)(iVar1 + 0x168) == 0) ||
     (((*(int *)(iVar2 + 0x44) == 0 || (param_1[0x12] == 0)) ||
      (*(code **)(iVar2 + 0x18) == (code *)0x0)))) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00084a14. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(iVar2 + 0x18))(param_1,param_1[0x18]);
  return;
}
