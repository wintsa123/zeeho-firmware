// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8，使用字符串 "KaY: %s params invalid"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000826b4
// 地址：0x826b4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000826b4(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  code *UNRECOVERED_JUMPTABLE;

  if ((param_1 == 0) || (param_2 == 0)) {
    FUN_000204c8(5,"KaY: %s params invalid","secy_disable_transmit_sa");
  }
  else {
    puVar2 = *(undefined4 **)(param_1 + 0x50);
    if ((puVar2 != (undefined4 *)0x0) &&
       (UNRECOVERED_JUMPTABLE = (code *)puVar2[0x18], UNRECOVERED_JUMPTABLE != (code *)0x0)) {
      *(undefined1 *)(param_2 + 0x10) = 0;
                    /* WARNING: Could not recover jumptable at 0x000826e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar1 = (*UNRECOVERED_JUMPTABLE)(*puVar2);
      return uVar1;
    }
    FUN_000204c8(5,"KaY: secy disable_transmit_sa operation not supported");
  }
  return 0xffffffff;
}
