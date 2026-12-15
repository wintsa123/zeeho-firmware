// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8，使用字符串 "KaY: %s params invalid"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000823f8
// 地址：0x823f8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000823f8(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;

  if ((param_1 == 0) || (param_2 == 0)) {
    FUN_000204c8(5,"KaY: %s params invalid","secy_create_receive_sc");
  }
  else {
    puVar2 = *(undefined4 **)(param_1 + 0x50);
    if ((puVar2 != (undefined4 *)0x0) && ((code *)puVar2[0xd] != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x0008242c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar1 = (*(code *)puVar2[0xd])
                        (*puVar2,param_2,*(undefined4 *)(param_1 + 0xa4),
                         *(undefined4 *)(param_1 + 0xa8));
      return uVar1;
    }
    FUN_000204c8(5,"KaY: secy create_receive_sc operation not supported");
  }
  return 0xffffffff;
}
